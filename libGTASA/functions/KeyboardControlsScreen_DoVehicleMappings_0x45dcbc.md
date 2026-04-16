_Part 1 of 2_ | [Next part](KeyboardControlsScreen_DoVehicleMappings_0x45dcbc_2.md)

---

# Function: `DoVehicleMappings`

> **Qualified Name:** `KeyboardControlsScreen::DoVehicleMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45dcbc` |
| **Signature** | `void DoVehicleMappings(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1945 |
| **Body Range** | `0x45dcbc` .. `0x45fb1f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2479
DWARF DIE: 2d7321
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoVehicleMappings(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45dcbc
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void DoVehicleMappings(KeyboardControlsScreen * this)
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
 * TYPE: int * | int
 * TYPE: undefined8[32] | undefined8[32
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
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
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2479
   DWARF DIE: 2d7321
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoVehicleMappings(KeyboardControlsScreen * this) */

void __thiscall KeyboardControlsScreen::DoVehicleMappings(KeyboardControlsScreen *this)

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
  local_280[0] = 0x43414b5f424f4d;
  local_180 = 0x3136585f424f4d;
  local_80 = 8;
  local_7c = 0;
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
  local_280[0] = 0x4c534b5f424f4d;
  local_180 = 0x3935585f424f4d;
  local_80 = 0x18;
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
  local_280[0] = 0x52424b5f424f4d;
  local_180 = 0x3236585f424f4d;
  local_80 = 6;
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
  local_280[0] = 0x52534b5f424f4d;
  local_180 = 0x3036585f424f4d;
  local_80 = 0x18;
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
  local_180 = 0x3532585f424f4d;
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
  local_280[0] = 0x43434b5f424f4d;
  local_180 = 0x3632585f424f4d;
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
  local_180 = 0x3732585f424f4d;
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
  local_280[0] = 0x50524b5f424f4d;
  local_180 = 0x3832585f424f4d;
  local_80 = 0xc;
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
  local_280[0] = 0x4e524b5f424f4d;
  local_180 = 0x3932585f424f4d;
  local_80 = 0xd;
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
  local_180 = 0x3033585f424f4d;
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
  local_280[0] = 0x42484b5f424f4d;
  local_180 = 0x3133585f424f4d;
  local_80 = 7;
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
  local_280[0] = 0x4e484b5f424f4d;
  local_180 = 0x3233585f424f4d;
  local_80 = 0xb;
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
  local_280[0] = 0x4c4c4b5f424f4d;
  local_180 = 0x3333585f424f4d;
  local_80 = 0x13;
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
  local_280[0] = 0x524c4b5f424f4d;
  local_180 = 0x3433585f424f4d;
  local_80 = 0x14;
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
  local_280[0] = 0x42564b5f424f4d;
  local_180 = 0x3533585f424f4d;
  local_80 = 0x15;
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
  local_280[0] = 0x51454b5f424f4d;
  local_180 = 0x3633585f424f4d;
  local_80 = 0x20;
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
  local_280[0] = 0x4d564b5f424f4d;
  local_180 = 0x3733585f424f4d;
  local_80 = 0x17;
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
  local_280[0] = 0x41464b5f424f4d;
  local_180 = 0x3833585f424f4d;
  local_80 = 0x56;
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
  local_280[0] = 0x44464b5f424f4d;
  local_180 = 0x3933585f424f4d;
  local_80 = 0x57;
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
  local_280[0] = 0x50464b5f424f4d;
  local_180 = 0x3034585f424f4d;
  local_80 = 0x58;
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
  local_280[0] = 0x53464b5f424f4d;
  local_180 = 0x3134585f424f4d;
  local_80 = 0x59;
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
  local_280[0] = 0x494e4b5f424f4d;
  local_180 = 0x3434585f424f4d;
  local_80 = 0x35;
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
  local_280[0] = 0x484c4b5f424f4d;
  local_180 = 0x3534585f424f4d;
  local_80 = 0x55;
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
  local_280[0] = 0x55434b5f424f4d;
  local_180 = 0x3734585f424f4d;
  local_80 = 0x36;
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
  local_280[0] = 0x44434b5f424f4d;
  local_180 = 0x3834585f424f4d;
  local_80 = 0x37;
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
  local_280[0] = 0x43444b5f424f4d;
  local_180 = 0x3934585f424f4d;
  local_80 = 0x32;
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
  local_280[0] = 0x4c504b5f424f4d;
  local_180 = 0x3336585f424f4d;
  local_80 = 0x5a;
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
  local_280[0] = 0x52504b5f424f4d;
  local_180 = 0x3436585f424f4d;
  local_80 = 0x5b;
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
  local_280[0] = 0x55504b5f424f4d;
  local_180 = 0x3536585f424f4d;
  local_80 = 0x5c;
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
  local_280[0] = 0x44504b5f424f4d;
  local_180 = 0x3636585f424f4d;
  local_80 = 0x5d;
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
  WhitelistAdd(this,HID_MAPPING_HANDBRAKE,HID_MAPPING_FLIGHT_DESCEND);
  WhitelistAdd(this,HID_MAPPING_VEHICLE_LOOK_LEFT,HID_MAPPING_FLIGHT_SECONDARY_ATTACK);
  WhitelistAdd(this,HID_MAPPING_VEHICLE_LOOK_RIGHT,HID_MAPPING_FLIGHT_PRIMARY_ATTACK);
  WhitelistAdd(this,HID_MAPPING_VEHICLE_LOOK_RIGHT,HID_MAPPING_DROP_CRANE);
  WhitelistAdd(this,HID_MAPPING_AUTO_HYDRAULICS,HID_MAPPING_CRANE_UP);
  WhitelistAdd(this,HID_MAPPING_FLIGHT_PRIMARY_ATTACK,HID_MAPPING_DROP_CRANE);
                    /* Begin: lexical_block_92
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
| 0 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x45dcd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45dcdc` | **CALLOTHER** | `(unique, 0x100006a5, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x45dce0` | **INT_ADD** | `(unique, 0x10002b7d, 8)` | `(unique, 0x100006a5, 8), (const, 0x28, 8)` | Integer addition |
| 32 | `0x45dce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x45dce0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002b7d, 8)` | Type cast without changing bit representation |
| 34 | `0x45dcec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x45dcec` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45dcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45dcf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x45dcf0` | **CBRANCH** | `` | `(ram, 0x45dd3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x45dcf4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x45dcfc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x45dcfc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x45dcfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x45dcfc` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x45dcfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x45dd00` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x45dd04` | **INT_ZEXT** | `(unique, 0x10000fcd, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x45dd04` | **INT_ZEXT** | `(unique, 0x10000fd5, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x45dd04` | **INT_ZEXT** | `(unique, 0x10000fdd, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x45dd08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x45dd08` | **PTRADD** | `(unique, 0x10000fe5, 8)` | `(register, 0x40a8, 8), (unique, 0x10000fcd, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x45dd08` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000fe5, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45dd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x45dd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x45dd0c` | **PTRADD** | `(unique, 0x10000ffd, 8)` | `(register, 0x40a8, 8), (unique, 0x10000fd5, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x45dd0c` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x10000ffd, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45dd0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001005, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x45dd10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x45dd10` | **CBRANCH** | `` | `(ram, 0x45dd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x45dd14` | **PTRADD** | `(unique, 0x10001015, 8)` | `(register, 0x40a8, 8), (unique, 0x10000fdd, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x45dd14` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x10001015, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x45dd14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000101d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x45dd18` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x45dd18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x45dd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x45dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x45dd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001045, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x45dd28` | **PTRADD** | `(unique, 0x10001035, 8)` | `(register, 0x40a8, 8), (register, 0x40b0, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x45dd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001035, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45dd28` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x45dd2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x45dd2c` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x45dd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000104d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x45dd30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x45dd34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 75 | `0x45dd38` | **CBRANCH** | `` | `(ram, 0x45dcfc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x45dd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x45dd68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x45dd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x45dd6c` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x45dd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x45dd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x45dd70` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x45dd70` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(unique, 0x10001075, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x45dd70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x45dd74` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x45dd74` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 87 | `0x45dd74` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x45dd74` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x45dd78` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x43414b5f424f4d, 8)` | Direct copy/assignment of a value |
| 90 | `0x45dd7c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3136585f424f4d, 8)` | Direct copy/assignment of a value |
| 91 | `0x45dd80` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 92 | `0x45dd84` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x45dd88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000108d, 8)` | Load value from memory address |
| 94 | `0x45dd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x45dd88` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45dd8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x45dd8c` | **CBRANCH** | `` | `(ram, 0x45dd9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x45dd90` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x45dd90` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x45dd90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x45dd94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x45dd98` | **BRANCH** | `` | `(ram, 0x45ddc8, 1)` | Unconditional jump to target address |
| 103 | `0x45dda0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x860, 8)` | Direct function call |
| 104 | `0x45dda0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x45dda0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x45dda0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x45dda0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x45dda0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45dda0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x45dda0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45dda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x45dda4` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x45dda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x45ddac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x45ddac` | **CBRANCH** | `` | `(ram, 0x45ddbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x45ddac` | **COPY** | `(unique, 0x10000e75, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x45ddb4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4040, 8)` | Direct function call |
| 118 | `0x45ddb4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x45ddb4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x45ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x45ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45ddb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x45ddb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x45ddb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x45ddb8` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x45ddb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x45ddbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000e75, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x45ddbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x45ddc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010cd, 8), (const, 0x4, 4)` | Store value to memory address |
| 138 | `0x45ddc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x45ddc0` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x45ddc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x45ddc4` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x45ddc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x45ddc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x45ddc8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x45ddc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x45ddcc` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x45dde0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 154 | `0x45dde0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45dde0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x45dde0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45dde0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x45dde0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x45dde0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45dde0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45dde4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x45ddec` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 163 | `0x45ddec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x45ddec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x45ddec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x45ddec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x45ddec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x45ddec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x45ddec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x45ddf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x45ddf0` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x45ddf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x45ddf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x45ddf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 175 | `0x45ddf8` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x45ddf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001105, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x45de00` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 178 | `0x45de04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x45de04` | **CBRANCH** | `` | `(ram, 0x45de14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x45de08` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 181 | `0x45de08` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x45de08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x45de08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x45de08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x45de08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x45de08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x45de08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x45de10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x45de10` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x45de10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x45de14` | **MULTIEQUAL** | `(unique, 0x100007d5, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x45de14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x45de2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x45de44` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 195 | `0x45de44` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 196 | `0x45de44` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 197 | `0x45de44` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 198 | `0x45de48` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4c534b5f424f4d, 8)` | Direct copy/assignment of a value |
| 199 | `0x45de4c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3935585f424f4d, 8)` | Direct copy/assignment of a value |
| 200 | `0x45de50` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 201 | `0x45de54` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 202 | `0x45de58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001135, 8)` | Load value from memory address |
| 203 | `0x45de58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x45de58` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x45de5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100007d5, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x45de60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 207 | `0x45de64` | **CBRANCH** | `` | `(ram, 0x45dec0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 208 | `0x45de6c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 209 | `0x45de7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 210 | `0x45de7c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 211 | `0x45de84` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x45de84` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 213 | `0x45de88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x45de88` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x45de88` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x45de88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x45de88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x45de88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x45de88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x45de88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x45de8c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x45de8c` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x45de8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000113d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x45de94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x45de94` | **CBRANCH** | `` | `(ram, 0x45deb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x45de98` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100007d5, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x45de98` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 228 | `0x45dea4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 229 | `0x45dea4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45dea4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x45dea4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x45dea4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x45dea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x45dea4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x45dea4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x45deac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 237 | `0x45deac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x45deac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x45deac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x45deac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x45deac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x45deac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x45deac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x45deb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x45deb0` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x45deb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000114d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x45deb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001165, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 248 | `0x45deb4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100007d5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x45deb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x45deb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x45deb4` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x45deb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 259 | `0x45deb8` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x45deb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000116d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x45debc` | **BRANCH** | `` | `(ram, 0x45dec4, 1)` | Unconditional jump to target address |
| 262 | `0x45dec0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x45dec0` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x45dec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000117d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x45dec4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x45dec4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100007d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x45dec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x45dec8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x45dec8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x45dedc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 277 | `0x45dedc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x45dedc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x45dedc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45dedc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45dedc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45dedc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x45dedc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x45dee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x45dee8` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 286 | `0x45dee8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x45dee8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x45dee8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x45dee8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x45dee8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x45dee8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x45dee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x45deec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x45deec` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x45deec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000119d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x45def0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 297 | `0x45def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 298 | `0x45def4` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x45def4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x45defc` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 301 | `0x45df00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x45df00` | **CBRANCH** | `` | `(ram, 0x45df10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x45df04` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 304 | `0x45df04` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x45df04` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x45df04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x45df04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x45df04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x45df04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x45df04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x45df0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x45df0c` | **PTRSUB** | `(unique, 0x100011bd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x45df0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x45df10` | **MULTIEQUAL** | `(unique, 0x1000080d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x45df10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x45df28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x45df3c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 318 | `0x45df3c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 319 | `0x45df3c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x45df3c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x45df40` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x52424b5f424f4d, 8)` | Direct copy/assignment of a value |
| 322 | `0x45df44` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3236585f424f4d, 8)` | Direct copy/assignment of a value |
| 323 | `0x45df48` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 324 | `0x45df4c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x45df50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011dd, 8)` | Load value from memory address |
| 326 | `0x45df50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x45df50` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x45df54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000080d, 4), (const, 0x1, 4)` | Integer addition |
| 329 | `0x45df58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 330 | `0x45df5c` | **CBRANCH** | `` | `(ram, 0x45dfb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 331 | `0x45df64` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 332 | `0x45df74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 333 | `0x45df74` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 334 | `0x45df7c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x45df7c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 336 | `0x45df80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 337 | `0x45df80` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x45df80` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x45df80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x45df80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x45df80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x45df80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x45df80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x45df84` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x45df84` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x45df84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x45df8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 348 | `0x45df8c` | **CBRANCH** | `` | `(ram, 0x45dfac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 349 | `0x45df90` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000080d, 4)` | Zero-extend integer to a larger bit-width |
| 350 | `0x45df90` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 351 | `0x45df9c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 352 | `0x45df9c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x45df9c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x45df9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x45df9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x45df9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x45df9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45df9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45dfa4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 360 | `0x45dfa4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x45dfa4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x45dfa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x45dfa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x45dfa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x45dfa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x45dfa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x45dfa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x45dfa8` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x45dfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x45dfac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 371 | `0x45dfac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000080d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x45dfac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x45dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x45dfac` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x45dfb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 382 | `0x45dfb0` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x45dfb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x45dfb4` | **BRANCH** | `` | `(ram, 0x45dfbc, 1)` | Unconditional jump to target address |
| 385 | `0x45dfb8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x45dfb8` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x45dfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x45dfbc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x45dfbc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000080d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x45dfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x45dfc0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 398 | `0x45dfc0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x45dfd4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 400 | `0x45dfd4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x45dfd4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x45dfd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x45dfd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x45dfd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x45dfd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x45dfd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x45dfd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x45dfe0` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 409 | `0x45dfe0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x45dfe0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x45dfe0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x45dfe0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x45dfe0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x45dfe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x45dfe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x45dfe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x45dfe4` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x45dfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001245, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x45dfe8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 420 | `0x45dfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 421 | `0x45dfec` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x45dfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001255, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x45dff4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 424 | `0x45dff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 425 | `0x45dff8` | **CBRANCH** | `` | `(ram, 0x45e008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 426 | `0x45dffc` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 427 | `0x45dffc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x45dffc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x45dffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x45dffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x45dffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x45dffc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x45dffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x45e004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x45e004` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x45e004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001265, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x45e008` | **MULTIEQUAL** | `(unique, 0x10000845, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x45e008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x45e020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x45e034` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 441 | `0x45e034` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 442 | `0x45e034` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 443 | `0x45e034` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 444 | `0x45e038` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x52534b5f424f4d, 8)` | Direct copy/assignment of a value |
| 445 | `0x45e03c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3036585f424f4d, 8)` | Direct copy/assignment of a value |
| 446 | `0x45e040` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 447 | `0x45e044` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 448 | `0x45e048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001285, 8)` | Load value from memory address |
| 449 | `0x45e048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x45e048` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x45e04c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000845, 4), (const, 0x1, 4)` | Integer addition |
| 452 | `0x45e050` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 453 | `0x45e054` | **CBRANCH** | `` | `(ram, 0x45e0b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 454 | `0x45e05c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 455 | `0x45e06c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 456 | `0x45e06c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 457 | `0x45e074` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 458 | `0x45e074` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 459 | `0x45e078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 460 | `0x45e078` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x45e078` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x45e078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x45e078` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x45e078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x45e078` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x45e078` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x45e07c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x45e07c` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x45e07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000128d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x45e084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x45e084` | **CBRANCH** | `` | `(ram, 0x45e0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x45e088` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000845, 4)` | Zero-extend integer to a larger bit-width |
| 473 | `0x45e088` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 474 | `0x45e094` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 475 | `0x45e094` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x45e094` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x45e094` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x45e094` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x45e094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x45e094` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x45e094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x45e09c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 483 | `0x45e09c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x45e09c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x45e09c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x45e09c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x45e09c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x45e09c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x45e09c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x45e0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x45e0a0` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x45e0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000129d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x45e0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 494 | `0x45e0a4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000845, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x45e0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x45e0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x45e0a4` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x45e0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 505 | `0x45e0a8` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x45e0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x45e0ac` | **BRANCH** | `` | `(ram, 0x45e0b4, 1)` | Unconditional jump to target address |
| 508 | `0x45e0b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x45e0b0` | **PTRSUB** | `(unique, 0x100012cd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x45e0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x45e0b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x45e0b4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000845, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x45e0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x45e0b8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 521 | `0x45e0b8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x45e0cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 523 | `0x45e0cc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x45e0cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x45e0cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x45e0cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x45e0cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x45e0cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x45e0cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x45e0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x45e0d8` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 532 | `0x45e0d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x45e0d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x45e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x45e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x45e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x45e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x45e0d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x45e0dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x45e0dc` | **PTRSUB** | `(unique, 0x100012ed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x45e0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x45e0e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 543 | `0x45e0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 544 | `0x45e0e4` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x45e0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x45e0ec` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 547 | `0x45e0f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 548 | `0x45e0f0` | **CBRANCH** | `` | `(ram, 0x45e100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 549 | `0x45e0f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 550 | `0x45e0f4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x45e0f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x45e0f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x45e0f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x45e0f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x45e0f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x45e0f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x45e0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x45e0fc` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x45e0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000130d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x45e100` | **MULTIEQUAL** | `(unique, 0x1000087d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x45e100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x45e118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x45e12c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 564 | `0x45e12c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 565 | `0x45e12c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x45e12c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 567 | `0x45e130` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x43454b5f424f4d, 8)` | Direct copy/assignment of a value |
| 568 | `0x45e134` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3532585f424f4d, 8)` | Direct copy/assignment of a value |
| 569 | `0x45e138` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 570 | `0x45e13c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 571 | `0x45e140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000132d, 8)` | Load value from memory address |
| 572 | `0x45e140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x45e140` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x45e144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000087d, 4), (const, 0x1, 4)` | Integer addition |
| 575 | `0x45e148` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 576 | `0x45e14c` | **CBRANCH** | `` | `(ram, 0x45e1a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 577 | `0x45e154` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 578 | `0x45e164` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 579 | `0x45e164` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 580 | `0x45e16c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 581 | `0x45e16c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 582 | `0x45e170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 583 | `0x45e170` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x45e170` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x45e170` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x45e170` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x45e170` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x45e170` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x45e170` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x45e174` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x45e174` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x45e174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x45e17c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 594 | `0x45e17c` | **CBRANCH** | `` | `(ram, 0x45e19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 595 | `0x45e180` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000087d, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x45e180` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 597 | `0x45e18c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 598 | `0x45e18c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x45e18c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x45e18c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x45e18c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x45e18c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x45e18c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x45e18c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x45e194` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 606 | `0x45e194` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x45e194` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x45e194` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x45e194` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x45e194` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x45e194` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x45e194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x45e198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 614 | `0x45e198` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x45e198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x45e19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 617 | `0x45e19c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000087d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x45e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x45e19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x45e19c` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x45e1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 628 | `0x45e1a0` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x45e1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001365, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x45e1a4` | **BRANCH** | `` | `(ram, 0x45e1ac, 1)` | Unconditional jump to target address |
| 631 | `0x45e1a8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x45e1a8` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x45e1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001375, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x45e1ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x45e1ac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000087d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x45e1ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x45e1b0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 644 | `0x45e1b0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x45e1c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 646 | `0x45e1c4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x45e1c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x45e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x45e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x45e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x45e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x45e1c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x45e1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x45e1d0` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 655 | `0x45e1d0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x45e1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x45e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x45e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x45e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x45e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x45e1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x45e1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 663 | `0x45e1d4` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x45e1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001395, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x45e1d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 666 | `0x45e1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 667 | `0x45e1dc` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x45e1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x45e1e4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 670 | `0x45e1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x45e1e8` | **CBRANCH** | `` | `(ram, 0x45e1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 672 | `0x45e1ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 673 | `0x45e1ec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x45e1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x45e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x45e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x45e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x45e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x45e1ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x45e1f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 681 | `0x45e1f4` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x45e1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x45e1f8` | **MULTIEQUAL** | `(unique, 0x100008b5, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x45e1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x45e210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x45e224` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 687 | `0x45e224` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 688 | `0x45e224` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 689 | `0x45e224` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 690 | `0x45e228` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x43434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 691 | `0x45e22c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3632585f424f4d, 8)` | Direct copy/assignment of a value |
| 692 | `0x45e230` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 693 | `0x45e234` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 694 | `0x45e238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d5, 8)` | Load value from memory address |
| 695 | `0x45e238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x45e238` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x45e23c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100008b5, 4), (const, 0x1, 4)` | Integer addition |
| 698 | `0x45e240` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 699 | `0x45e244` | **CBRANCH** | `` | `(ram, 0x45e2a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 700 | `0x45e24c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 701 | `0x45e25c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 702 | `0x45e25c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 703 | `0x45e264` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 704 | `0x45e264` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 705 | `0x45e268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 706 | `0x45e268` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x45e268` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x45e268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x45e268` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x45e268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x45e268` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x45e268` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x45e26c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x45e26c` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x45e26c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x45e274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x45e274` | **CBRANCH** | `` | `(ram, 0x45e294, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x45e278` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100008b5, 4)` | Zero-extend integer to a larger bit-width |
| 719 | `0x45e278` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 720 | `0x45e284` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 721 | `0x45e284` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x45e284` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x45e284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x45e284` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x45e284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x45e284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x45e284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x45e28c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 729 | `0x45e28c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x45e28c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x45e28c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x45e28c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x45e28c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x45e28c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x45e28c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x45e290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x45e290` | **PTRSUB** | `(unique, 0x100013ed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x45e290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x45e294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001405, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 740 | `0x45e294` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100008b5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x45e294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x45e294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x45e294` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x45e298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 751 | `0x45e298` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x45e298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000140d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x45e29c` | **BRANCH** | `` | `(ram, 0x45e2a4, 1)` | Unconditional jump to target address |
| 754 | `0x45e2a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x45e2a0` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x45e2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000141d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x45e2a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x45e2a4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100008b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x45e2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x45e2a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 767 | `0x45e2a8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x45e2bc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 769 | `0x45e2bc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x45e2bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x45e2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x45e2bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x45e2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x45e2bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x45e2bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x45e2c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x45e2c8` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 778 | `0x45e2c8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x45e2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x45e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x45e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x45e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x45e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x45e2c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x45e2cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 786 | `0x45e2cc` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x45e2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000143d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x45e2d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 789 | `0x45e2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 790 | `0x45e2d4` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x45e2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000144d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x45e2dc` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 793 | `0x45e2e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 794 | `0x45e2e0` | **CBRANCH** | `` | `(ram, 0x45e2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 795 | `0x45e2e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 796 | `0x45e2e4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x45e2e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x45e2e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x45e2e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x45e2e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x45e2e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x45e2e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x45e2ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 804 | `0x45e2ec` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x45e2ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000145d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x45e2f0` | **MULTIEQUAL** | `(unique, 0x100008ed, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x45e2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x45e308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x45e31c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 810 | `0x45e31c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 811 | `0x45e31c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 812 | `0x45e31c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 813 | `0x45e320` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x46434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 814 | `0x45e324` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3732585f424f4d, 8)` | Direct copy/assignment of a value |
| 815 | `0x45e328` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 816 | `0x45e32c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 817 | `0x45e330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000147d, 8)` | Load value from memory address |
| 818 | `0x45e330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x45e330` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x45e334` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100008ed, 4), (const, 0x1, 4)` | Integer addition |
| 821 | `0x45e338` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 822 | `0x45e33c` | **CBRANCH** | `` | `(ram, 0x45e398, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 823 | `0x45e344` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 824 | `0x45e354` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 825 | `0x45e354` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 826 | `0x45e35c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 827 | `0x45e35c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 828 | `0x45e360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 829 | `0x45e360` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x45e360` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x45e360` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x45e360` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x45e360` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x45e360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x45e360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x45e364` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 837 | `0x45e364` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x45e364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x45e36c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 840 | `0x45e36c` | **CBRANCH** | `` | `(ram, 0x45e38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 841 | `0x45e370` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100008ed, 4)` | Zero-extend integer to a larger bit-width |
| 842 | `0x45e370` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 843 | `0x45e37c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 844 | `0x45e37c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x45e37c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x45e37c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x45e37c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x45e37c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x45e37c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x45e37c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x45e384` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 852 | `0x45e384` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x45e384` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x45e384` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x45e384` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x45e384` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x45e384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x45e384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x45e388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 860 | `0x45e388` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x45e388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x45e38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014ad, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 863 | `0x45e38c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100008ed, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x45e38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x45e38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x45e38c` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x45e390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 874 | `0x45e390` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x45e390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x45e394` | **BRANCH** | `` | `(ram, 0x45e39c, 1)` | Unconditional jump to target address |
| 877 | `0x45e398` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 878 | `0x45e398` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x45e398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x45e39c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x45e39c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100008ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x45e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x45e3a0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 890 | `0x45e3a0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x45e3b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 892 | `0x45e3b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x45e3b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x45e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x45e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x45e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x45e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x45e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x45e3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x45e3c0` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 901 | `0x45e3c0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x45e3c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x45e3c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x45e3c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x45e3c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x45e3c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x45e3c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x45e3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 909 | `0x45e3c4` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x45e3c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x45e3c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 912 | `0x45e3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 913 | `0x45e3cc` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x45e3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x45e3d4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 916 | `0x45e3d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 917 | `0x45e3d8` | **CBRANCH** | `` | `(ram, 0x45e3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 918 | `0x45e3dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 919 | `0x45e3dc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x45e3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x45e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x45e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x45e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x45e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x45e3dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x45e3e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 927 | `0x45e3e4` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x45e3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001505, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x45e3e8` | **MULTIEQUAL** | `(unique, 0x10000925, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x45e3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x45e400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x45e414` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 933 | `0x45e414` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 934 | `0x45e414` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 935 | `0x45e414` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 936 | `0x45e418` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x50524b5f424f4d, 8)` | Direct copy/assignment of a value |
| 937 | `0x45e41c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3832585f424f4d, 8)` | Direct copy/assignment of a value |
| 938 | `0x45e420` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 939 | `0x45e424` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 940 | `0x45e428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001525, 8)` | Load value from memory address |
| 941 | `0x45e428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x45e428` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x45e42c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000925, 4), (const, 0x1, 4)` | Integer addition |
| 944 | `0x45e430` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 945 | `0x45e434` | **CBRANCH** | `` | `(ram, 0x45e490, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 946 | `0x45e43c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 947 | `0x45e44c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 948 | `0x45e44c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 949 | `0x45e454` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 950 | `0x45e454` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 951 | `0x45e458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 952 | `0x45e458` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x45e458` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x45e458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x45e458` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x45e458` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x45e458` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x45e458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x45e45c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 960 | `0x45e45c` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x45e45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000152d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x45e464` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 963 | `0x45e464` | **CBRANCH** | `` | `(ram, 0x45e484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 964 | `0x45e468` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000925, 4)` | Zero-extend integer to a larger bit-width |
| 965 | `0x45e468` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 966 | `0x45e474` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 967 | `0x45e474` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x45e474` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x45e474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x45e474` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x45e474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x45e474` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x45e474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x45e47c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 975 | `0x45e47c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x45e47c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x45e47c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x45e47c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x45e47c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x45e47c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x45e47c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x45e480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 983 | `0x45e480` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x45e480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000153d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x45e484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001555, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 986 | `0x45e484` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000925, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x45e484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x45e484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x45e484` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x45e488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 997 | `0x45e488` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x45e488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000155d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x45e48c` | **BRANCH** | `` | `(ram, 0x45e494, 1)` | Unconditional jump to target address |
| 1000 | `0x45e490` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1001 | `0x45e490` | **PTRSUB** | `(unique, 0x1000156d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x45e490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000156d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x45e494` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x45e494` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000925, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x45e494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x45e498` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1013 | `0x45e498` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x45e4ac` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1015 | `0x45e4ac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x45e4ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x45e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x45e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x45e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x45e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x45e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x45e4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x45e4b8` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1024 | `0x45e4b8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x45e4b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x45e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x45e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x45e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x45e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x45e4b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x45e4bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1032 | `0x45e4bc` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x45e4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x45e4c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1035 | `0x45e4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1036 | `0x45e4c4` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x45e4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000159d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x45e4cc` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1039 | `0x45e4d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1040 | `0x45e4d0` | **CBRANCH** | `` | `(ram, 0x45e4e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x45e4d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1042 | `0x45e4d4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x45e4d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x45e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x45e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x45e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x45e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x45e4d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x45e4dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1050 | `0x45e4dc` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x45e4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x45e4e0` | **MULTIEQUAL** | `(unique, 0x1000095d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x45e4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x45e4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x45e50c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1056 | `0x45e50c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1057 | `0x45e50c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1058 | `0x45e50c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x45e510` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4e524b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1060 | `0x45e514` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3932585f424f4d, 8)` | Direct copy/assignment of a value |
| 1061 | `0x45e518` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 1062 | `0x45e51c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1063 | `0x45e520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015cd, 8)` | Load value from memory address |
| 1064 | `0x45e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x45e520` | **PTRSUB** | `(unique, 0x100015cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x45e524` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000095d, 4), (const, 0x1, 4)` | Integer addition |
| 1067 | `0x45e528` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1068 | `0x45e52c` | **CBRANCH** | `` | `(ram, 0x45e588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x45e534` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1070 | `0x45e544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1071 | `0x45e544` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1072 | `0x45e54c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1073 | `0x45e54c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1074 | `0x45e550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1075 | `0x45e550` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x45e550` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x45e550` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x45e550` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x45e550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x45e550` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x45e550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x45e554` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1083 | `0x45e554` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x45e554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x45e55c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1086 | `0x45e55c` | **CBRANCH** | `` | `(ram, 0x45e57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x45e560` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000095d, 4)` | Zero-extend integer to a larger bit-width |
| 1088 | `0x45e560` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1089 | `0x45e56c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1090 | `0x45e56c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x45e56c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x45e56c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x45e56c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x45e56c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x45e56c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x45e56c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x45e574` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1098 | `0x45e574` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x45e574` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x45e574` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x45e574` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x45e574` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x45e574` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x45e574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x45e578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1106 | `0x45e578` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x45e578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x45e57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015fd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1109 | `0x45e57c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000095d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x45e57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x45e57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x45e57c` | **PTRSUB** | `(unique, 0x100015fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x45e580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1120 | `0x45e580` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x45e580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x45e584` | **BRANCH** | `` | `(ram, 0x45e58c, 1)` | Unconditional jump to target address |
| 1123 | `0x45e588` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1124 | `0x45e588` | **PTRSUB** | `(unique, 0x10001615, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x45e588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x45e58c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x45e58c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000095d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x45e58c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x45e590` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1136 | `0x45e590` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x45e5a4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1138 | `0x45e5a4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x45e5a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x45e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x45e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x45e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x45e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x45e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x45e5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x45e5b0` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1147 | `0x45e5b0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x45e5b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x45e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x45e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x45e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x45e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x45e5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x45e5b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1155 | `0x45e5b4` | **PTRSUB** | `(unique, 0x10001635, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x45e5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001635, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x45e5b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1158 | `0x45e5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1159 | `0x45e5bc` | **PTRSUB** | `(unique, 0x10001645, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x45e5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001645, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x45e5c4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1162 | `0x45e5c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1163 | `0x45e5c8` | **CBRANCH** | `` | `(ram, 0x45e5d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x45e5cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1165 | `0x45e5cc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x45e5cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x45e5cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x45e5cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x45e5cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x45e5cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x45e5cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x45e5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1173 | `0x45e5d4` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x45e5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001655, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x45e5d8` | **MULTIEQUAL** | `(unique, 0x10000995, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x45e5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x45e5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x45e604` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1179 | `0x45e604` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1180 | `0x45e604` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1181 | `0x45e604` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1182 | `0x45e608` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x54534b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1183 | `0x45e60c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3033585f424f4d, 8)` | Direct copy/assignment of a value |
| 1184 | `0x45e610` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 1185 | `0x45e614` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1186 | `0x45e618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001675, 8)` | Load value from memory address |
| 1187 | `0x45e618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x45e618` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x45e61c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000995, 4), (const, 0x1, 4)` | Integer addition |
| 1190 | `0x45e620` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1191 | `0x45e624` | **CBRANCH** | `` | `(ram, 0x45e680, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x45e62c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1193 | `0x45e63c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1194 | `0x45e63c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1195 | `0x45e644` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1196 | `0x45e644` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1197 | `0x45e648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1198 | `0x45e648` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x45e648` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x45e648` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x45e648` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x45e648` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x45e648` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x45e648` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x45e64c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1206 | `0x45e64c` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x45e64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000167d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x45e654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1209 | `0x45e654` | **CBRANCH** | `` | `(ram, 0x45e674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x45e658` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000995, 4)` | Zero-extend integer to a larger bit-width |
| 1211 | `0x45e658` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1212 | `0x45e664` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1213 | `0x45e664` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x45e664` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x45e664` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x45e664` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x45e664` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x45e664` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x45e664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x45e66c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1221 | `0x45e66c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x45e66c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x45e66c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x45e66c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x45e66c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x45e66c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x45e66c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x45e670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1229 | `0x45e670` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x45e670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x45e674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1232 | `0x45e674` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000995, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x45e674` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x45e674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x45e674` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x45e678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1243 | `0x45e678` | **PTRSUB** | `(unique, 0x100016ad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x45e678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x45e67c` | **BRANCH** | `` | `(ram, 0x45e684, 1)` | Unconditional jump to target address |
| 1246 | `0x45e680` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1247 | `0x45e680` | **PTRSUB** | `(unique, 0x100016bd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x45e680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x45e684` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x45e684` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000995, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x45e684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x45e688` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1259 | `0x45e688` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x45e69c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1261 | `0x45e69c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x45e69c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x45e69c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x45e69c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x45e69c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x45e69c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x45e69c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x45e6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x45e6a8` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1270 | `0x45e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x45e6a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x45e6a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x45e6a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x45e6a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x45e6a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x45e6a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x45e6ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1278 | `0x45e6ac` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x45e6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x45e6b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1281 | `0x45e6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1282 | `0x45e6b4` | **PTRSUB** | `(unique, 0x100016ed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x45e6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x45e6bc` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1285 | `0x45e6c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1286 | `0x45e6c0` | **CBRANCH** | `` | `(ram, 0x45e6d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x45e6c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1288 | `0x45e6c4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x45e6c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x45e6c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x45e6c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x45e6c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x45e6c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x45e6c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x45e6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1296 | `0x45e6cc` | **PTRSUB** | `(unique, 0x100016fd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x45e6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x45e6d0` | **MULTIEQUAL** | `(unique, 0x100009cd, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x45e6d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x45e6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x45e6fc` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1302 | `0x45e6fc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1303 | `0x45e6fc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1304 | `0x45e6fc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1305 | `0x45e700` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x42484b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1306 | `0x45e704` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3133585f424f4d, 8)` | Direct copy/assignment of a value |
| 1307 | `0x45e708` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1308 | `0x45e70c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1309 | `0x45e710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000171d, 8)` | Load value from memory address |
| 1310 | `0x45e710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x45e710` | **PTRSUB** | `(unique, 0x1000171d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x45e714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100009cd, 4), (const, 0x1, 4)` | Integer addition |
| 1313 | `0x45e718` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1314 | `0x45e71c` | **CBRANCH** | `` | `(ram, 0x45e778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x45e724` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1316 | `0x45e734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1317 | `0x45e734` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1318 | `0x45e73c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1319 | `0x45e73c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1320 | `0x45e740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1321 | `0x45e740` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x45e740` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x45e740` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x45e740` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x45e740` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x45e740` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x45e740` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x45e744` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1329 | `0x45e744` | **PTRSUB** | `(unique, 0x10001725, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x45e744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001725, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x45e74c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1332 | `0x45e74c` | **CBRANCH** | `` | `(ram, 0x45e76c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x45e750` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x100009cd, 4)` | Zero-extend integer to a larger bit-width |
| 1334 | `0x45e750` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1335 | `0x45e75c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1336 | `0x45e75c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x45e75c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x45e75c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x45e75c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x45e75c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x45e75c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x45e75c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x45e764` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1344 | `0x45e764` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x45e764` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x45e764` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x45e764` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x45e764` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x45e764` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x45e764` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x45e768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1352 | `0x45e768` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x45e768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001735, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x45e76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000174d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1355 | `0x45e76c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100009cd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x45e76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x45e76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x45e76c` | **PTRSUB** | `(unique, 0x1000174d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x45e770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1366 | `0x45e770` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x45e770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001755, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x45e774` | **BRANCH** | `` | `(ram, 0x45e77c, 1)` | Unconditional jump to target address |
| 1369 | `0x45e778` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1370 | `0x45e778` | **PTRSUB** | `(unique, 0x10001765, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x45e778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001765, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x45e77c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x45e77c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100009cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x45e77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x45e780` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1382 | `0x45e780` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x45e794` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1384 | `0x45e794` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x45e794` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x45e794` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x45e794` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x45e794` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x45e794` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x45e794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x45e798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x45e7a0` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1393 | `0x45e7a0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x45e7a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x45e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x45e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x45e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x45e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x45e7a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x45e7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1401 | `0x45e7a4` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x45e7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001785, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x45e7a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1404 | `0x45e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1405 | `0x45e7ac` | **PTRSUB** | `(unique, 0x10001795, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x45e7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001795, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x45e7b4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1408 | `0x45e7b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1409 | `0x45e7b8` | **CBRANCH** | `` | `(ram, 0x45e7c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x45e7bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1411 | `0x45e7bc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x45e7bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x45e7bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x45e7bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x45e7bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x45e7bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x45e7bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x45e7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1419 | `0x45e7c4` | **PTRSUB** | `(unique, 0x100017a5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x45e7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x45e7c8` | **MULTIEQUAL** | `(unique, 0x10000a05, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x45e7c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x45e7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x45e7f4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1425 | `0x45e7f4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1426 | `0x45e7f4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1427 | `0x45e7f4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1428 | `0x45e7f8` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4e484b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1429 | `0x45e7fc` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3233585f424f4d, 8)` | Direct copy/assignment of a value |
| 1430 | `0x45e800` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 1431 | `0x45e804` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1432 | `0x45e808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017c5, 8)` | Load value from memory address |
| 1433 | `0x45e808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x45e808` | **PTRSUB** | `(unique, 0x100017c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x45e80c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000a05, 4), (const, 0x1, 4)` | Integer addition |
| 1436 | `0x45e810` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1437 | `0x45e814` | **CBRANCH** | `` | `(ram, 0x45e870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x45e81c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1439 | `0x45e82c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1440 | `0x45e82c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1441 | `0x45e834` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1442 | `0x45e834` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1443 | `0x45e838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1444 | `0x45e838` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x45e838` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x45e838` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x45e838` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x45e838` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x45e838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x45e838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x45e83c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1452 | `0x45e83c` | **PTRSUB** | `(unique, 0x100017cd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x45e83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x45e844` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1455 | `0x45e844` | **CBRANCH** | `` | `(ram, 0x45e864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1456 | `0x45e848` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000a05, 4)` | Zero-extend integer to a larger bit-width |
| 1457 | `0x45e848` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1458 | `0x45e854` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1459 | `0x45e854` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x45e854` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x45e854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x45e854` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x45e854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x45e854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x45e854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x45e85c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1467 | `0x45e85c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x45e85c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x45e85c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x45e85c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x45e85c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x45e85c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x45e85c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x45e860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1475 | `0x45e860` | **PTRSUB** | `(unique, 0x100017dd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x45e860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x45e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1478 | `0x45e864` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000a05, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x45e864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x45e864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x45e864` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x45e868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1489 | `0x45e868` | **PTRSUB** | `(unique, 0x100017fd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x45e868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100017fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x45e86c` | **BRANCH** | `` | `(ram, 0x45e874, 1)` | Unconditional jump to target address |
| 1492 | `0x45e870` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1493 | `0x45e870` | **PTRSUB** | `(unique, 0x1000180d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x45e870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000180d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x45e874` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x45e874` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000a05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x45e874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x45e878` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1505 | `0x45e878` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x45e88c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1507 | `0x45e88c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x45e88c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x45e88c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x45e88c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x45e88c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x45e88c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x45e88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x45e890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x45e898` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1516 | `0x45e898` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x45e898` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x45e898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x45e898` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x45e898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x45e898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x45e898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x45e89c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1524 | `0x45e89c` | **PTRSUB** | `(unique, 0x1000182d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x45e89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000182d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x45e8a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1527 | `0x45e8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1528 | `0x45e8a4` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x45e8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000183d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x45e8ac` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1531 | `0x45e8b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1532 | `0x45e8b0` | **CBRANCH** | `` | `(ram, 0x45e8c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x45e8b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1534 | `0x45e8b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x45e8b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x45e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x45e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x45e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x45e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x45e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x45e8bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1542 | `0x45e8bc` | **PTRSUB** | `(unique, 0x1000184d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x45e8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000184d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x45e8c0` | **MULTIEQUAL** | `(unique, 0x10000a3d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x45e8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x45e8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x45e8ec` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1548 | `0x45e8ec` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1549 | `0x45e8ec` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1550 | `0x45e8ec` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1551 | `0x45e8f0` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4c4c4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1552 | `0x45e8f4` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3333585f424f4d, 8)` | Direct copy/assignment of a value |
| 1553 | `0x45e8f8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 1554 | `0x45e8fc` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1555 | `0x45e900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000186d, 8)` | Load value from memory address |
| 1556 | `0x45e900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x45e900` | **PTRSUB** | `(unique, 0x1000186d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x45e904` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000a3d, 4), (const, 0x1, 4)` | Integer addition |
| 1559 | `0x45e908` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1560 | `0x45e90c` | **CBRANCH** | `` | `(ram, 0x45e968, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1561 | `0x45e914` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1562 | `0x45e924` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1563 | `0x45e924` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1564 | `0x45e92c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1565 | `0x45e92c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1566 | `0x45e930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1567 | `0x45e930` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x45e930` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x45e930` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x45e930` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x45e930` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x45e930` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x45e930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x45e934` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1575 | `0x45e934` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x45e934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001875, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x45e93c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1578 | `0x45e93c` | **CBRANCH** | `` | `(ram, 0x45e95c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x45e940` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000a3d, 4)` | Zero-extend integer to a larger bit-width |
| 1580 | `0x45e940` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1581 | `0x45e94c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1582 | `0x45e94c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x45e94c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x45e94c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x45e94c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x45e94c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x45e94c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x45e94c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x45e954` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1590 | `0x45e954` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x45e954` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x45e954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x45e954` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x45e954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x45e954` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x45e954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x45e958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1598 | `0x45e958` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x45e958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001885, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x45e95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000189d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1601 | `0x45e95c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000a3d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x45e95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x45e95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x45e95c` | **PTRSUB** | `(unique, 0x1000189d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x45e960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1612 | `0x45e960` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x45e960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x45e964` | **BRANCH** | `` | `(ram, 0x45e96c, 1)` | Unconditional jump to target address |
| 1615 | `0x45e968` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1616 | `0x45e968` | **PTRSUB** | `(unique, 0x100018b5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x45e968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x45e96c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x45e96c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000a3d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x45e96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x45e970` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1628 | `0x45e970` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x45e984` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1630 | `0x45e984` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x45e984` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x45e984` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x45e984` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x45e984` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x45e984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x45e984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x45e988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x45e990` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1639 | `0x45e990` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x45e990` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x45e990` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x45e990` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x45e990` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x45e990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x45e990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x45e994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1647 | `0x45e994` | **PTRSUB** | `(unique, 0x100018d5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x45e994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x45e998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1650 | `0x45e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1651 | `0x45e99c` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x45e99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x45e9a4` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1654 | `0x45e9a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1655 | `0x45e9a8` | **CBRANCH** | `` | `(ram, 0x45e9b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1656 | `0x45e9ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1657 | `0x45e9ac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x45e9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x45e9ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x45e9ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x45e9ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x45e9ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x45e9ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x45e9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1665 | `0x45e9b4` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x45e9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x45e9b8` | **MULTIEQUAL** | `(unique, 0x10000a75, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x45e9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x45e9d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x45e9e4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1671 | `0x45e9e4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1672 | `0x45e9e4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1673 | `0x45e9e4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1674 | `0x45e9e8` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x524c4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1675 | `0x45e9ec` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3433585f424f4d, 8)` | Direct copy/assignment of a value |
| 1676 | `0x45e9f0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 1677 | `0x45e9f4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1678 | `0x45e9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001915, 8)` | Load value from memory address |
| 1679 | `0x45e9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x45e9f8` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x45e9fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000a75, 4), (const, 0x1, 4)` | Integer addition |
| 1682 | `0x45ea00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1683 | `0x45ea04` | **CBRANCH** | `` | `(ram, 0x45ea60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x45ea0c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1685 | `0x45ea1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1686 | `0x45ea1c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1687 | `0x45ea24` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1688 | `0x45ea24` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1689 | `0x45ea28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1690 | `0x45ea28` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x45ea28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x45ea28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x45ea28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x45ea28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x45ea28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x45ea28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x45ea2c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1698 | `0x45ea2c` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x45ea2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000191d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x45ea34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1701 | `0x45ea34` | **CBRANCH** | `` | `(ram, 0x45ea54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x45ea38` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000a75, 4)` | Zero-extend integer to a larger bit-width |
| 1703 | `0x45ea38` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1704 | `0x45ea44` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1705 | `0x45ea44` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x45ea44` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x45ea44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x45ea44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x45ea44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x45ea44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x45ea44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x45ea4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1713 | `0x45ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x45ea4c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x45ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x45ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x45ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x45ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x45ea4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x45ea50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1721 | `0x45ea50` | **PTRSUB** | `(unique, 0x1000192d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x45ea50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000192d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x45ea54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001945, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1724 | `0x45ea54` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000a75, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x45ea54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x45ea54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x45ea54` | **PTRSUB** | `(unique, 0x10001945, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x45ea58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1735 | `0x45ea58` | **PTRSUB** | `(unique, 0x1000194d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x45ea58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000194d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x45ea5c` | **BRANCH** | `` | `(ram, 0x45ea64, 1)` | Unconditional jump to target address |
| 1738 | `0x45ea60` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1739 | `0x45ea60` | **PTRSUB** | `(unique, 0x1000195d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x45ea60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000195d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x45ea64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x45ea64` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000a75, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x45ea64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x45ea68` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1751 | `0x45ea68` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1752 | `0x45ea7c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1753 | `0x45ea7c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x45ea7c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x45ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x45ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x45ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x45ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x45ea7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x45ea80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x45ea88` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1762 | `0x45ea88` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x45ea88` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x45ea88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x45ea88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x45ea88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x45ea88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x45ea88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x45ea8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1770 | `0x45ea8c` | **PTRSUB** | `(unique, 0x1000197d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x45ea8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000197d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x45ea90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1773 | `0x45ea94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1774 | `0x45ea94` | **PTRSUB** | `(unique, 0x1000198d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x45ea94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000198d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x45ea9c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1777 | `0x45eaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1778 | `0x45eaa0` | **CBRANCH** | `` | `(ram, 0x45eab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1779 | `0x45eaa4` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1780 | `0x45eaa4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x45eaa4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x45eaa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x45eaa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x45eaa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x45eaa4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x45eaa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x45eaac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1788 | `0x45eaac` | **PTRSUB** | `(unique, 0x1000199d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x45eaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000199d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x45eab0` | **MULTIEQUAL** | `(unique, 0x10000aad, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x45eab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x45eac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x45eadc` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1794 | `0x45eadc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1795 | `0x45eadc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1796 | `0x45eadc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1797 | `0x45eae0` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x42564b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1798 | `0x45eae4` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3533585f424f4d, 8)` | Direct copy/assignment of a value |
| 1799 | `0x45eae8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 1800 | `0x45eaec` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1801 | `0x45eaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100019bd, 8)` | Load value from memory address |
| 1802 | `0x45eaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x45eaf0` | **PTRSUB** | `(unique, 0x100019bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x45eaf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000aad, 4), (const, 0x1, 4)` | Integer addition |
| 1805 | `0x45eaf8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1806 | `0x45eafc` | **CBRANCH** | `` | `(ram, 0x45eb58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x45eb04` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1808 | `0x45eb14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1809 | `0x45eb14` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1810 | `0x45eb1c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1811 | `0x45eb1c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1812 | `0x45eb20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1813 | `0x45eb20` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x45eb20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x45eb20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x45eb20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x45eb20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x45eb20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x45eb20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x45eb24` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1821 | `0x45eb24` | **PTRSUB** | `(unique, 0x100019c5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x45eb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x45eb2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1824 | `0x45eb2c` | **CBRANCH** | `` | `(ram, 0x45eb4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1825 | `0x45eb30` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000aad, 4)` | Zero-extend integer to a larger bit-width |
| 1826 | `0x45eb30` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1827 | `0x45eb3c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1828 | `0x45eb3c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x45eb3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x45eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x45eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x45eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x45eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x45eb3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x45eb44` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1836 | `0x45eb44` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x45eb44` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x45eb44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x45eb44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x45eb44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x45eb44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x45eb44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x45eb48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1844 | `0x45eb48` | **PTRSUB** | `(unique, 0x100019d5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x45eb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x45eb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019ed, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1847 | `0x45eb4c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000aad, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x45eb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x45eb4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x45eb4c` | **PTRSUB** | `(unique, 0x100019ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x45eb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1858 | `0x45eb50` | **PTRSUB** | `(unique, 0x100019f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x45eb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x45eb54` | **BRANCH** | `` | `(ram, 0x45eb5c, 1)` | Unconditional jump to target address |
| 1861 | `0x45eb58` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1862 | `0x45eb58` | **PTRSUB** | `(unique, 0x10001a05, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x45eb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x45eb5c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x45eb5c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000aad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x45eb5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x45eb60` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1874 | `0x45eb60` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1875 | `0x45eb74` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1876 | `0x45eb74` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x45eb74` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x45eb74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x45eb74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x45eb74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x45eb74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x45eb74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x918, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x45eb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x45eb80` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1885 | `0x45eb80` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x45eb80` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x45eb80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x45eb80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x45eb80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x45eb80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x45eb80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x45eb84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1893 | `0x45eb84` | **PTRSUB** | `(unique, 0x10001a25, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x45eb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x45eb88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 1896 | `0x45eb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1897 | `0x45eb8c` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x45eb8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x45eb94` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1900 | `0x45eb98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1901 | `0x45eb98` | **CBRANCH** | `` | `(ram, 0x45eba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1902 | `0x45eb9c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 1903 | `0x45eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x45eb9c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x45eb9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x45eb9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x45eb9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x45eb9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x45eb9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x937, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x45eba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1911 | `0x45eba4` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x45eba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x45eba8` | **MULTIEQUAL** | `(unique, 0x10000ae5, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x45eba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x45ebc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x45ebd4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1917 | `0x45ebd4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 1918 | `0x45ebd4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1919 | `0x45ebd4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1920 | `0x45ebd8` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x51454b5f424f4d, 8)` | Direct copy/assignment of a value |
| 1921 | `0x45ebdc` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3633585f424f4d, 8)` | Direct copy/assignment of a value |
| 1922 | `0x45ebe0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 1923 | `0x45ebe4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1924 | `0x45ebe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a65, 8)` | Load value from memory address |
| 1925 | `0x45ebe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x45ebe8` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x45ebec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000ae5, 4), (const, 0x1, 4)` | Integer addition |
| 1928 | `0x45ebf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1929 | `0x45ebf4` | **CBRANCH** | `` | `(ram, 0x45ec50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x45ebfc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1931 | `0x45ec0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1932 | `0x45ec0c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1933 | `0x45ec14` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1934 | `0x45ec14` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1935 | `0x45ec18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1936 | `0x45ec18` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x45ec18` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x45ec18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x45ec18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x45ec18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x45ec18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x45ec18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x45ec1c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1944 | `0x45ec1c` | **PTRSUB** | `(unique, 0x10001a6d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x45ec1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a6d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x45ec24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1947 | `0x45ec24` | **CBRANCH** | `` | `(ram, 0x45ec44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1948 | `0x45ec28` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000ae5, 4)` | Zero-extend integer to a larger bit-width |
| 1949 | `0x45ec28` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 1950 | `0x45ec34` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 1951 | `0x45ec34` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x45ec34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x45ec34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x45ec34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x45ec34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x45ec34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x45ec34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x45ec3c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 1959 | `0x45ec3c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x45ec3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x45ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x45ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x45ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x45ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x45ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x45ec40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1967 | `0x45ec40` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x45ec40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x45ec44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a95, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1970 | `0x45ec44` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000ae5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x45ec44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x45ec44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x45ec44` | **PTRSUB** | `(unique, 0x10001a95, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x45ec48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1981 | `0x45ec48` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x45ec48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x45ec4c` | **BRANCH** | `` | `(ram, 0x45ec54, 1)` | Unconditional jump to target address |
| 1984 | `0x45ec50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1985 | `0x45ec50` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x45ec50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001aad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x45ec54` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x45ec54` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000ae5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x45ec54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x45ec58` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1997 | `0x45ec58` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 1998 | `0x45ec6c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1999 | `0x45ec6c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x45ec6c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x45ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x45ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x45ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x45ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x45ec6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x45ec70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x45ec78` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2008 | `0x45ec78` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x45ec78` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x45ec78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x45ec78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x45ec78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x45ec78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x45ec78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x45ec7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2016 | `0x45ec7c` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x45ec7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001acd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x45ec80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2019 | `0x45ec84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2020 | `0x45ec84` | **PTRSUB** | `(unique, 0x10001add, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x45ec84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001add, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x45ec8c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2023 | `0x45ec90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2024 | `0x45ec90` | **CBRANCH** | `` | `(ram, 0x45eca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2025 | `0x45ec94` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2026 | `0x45ec94` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x45ec94` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x45ec94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x45ec94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x45ec94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x45ec94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x45ec94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x45ec9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2034 | `0x45ec9c` | **PTRSUB** | `(unique, 0x10001aed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x45ec9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x45eca0` | **MULTIEQUAL** | `(unique, 0x10000b1d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x45eca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x45ecb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x45eccc` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2040 | `0x45eccc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2041 | `0x45eccc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2042 | `0x45eccc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2043 | `0x45ecd0` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4d564b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2044 | `0x45ecd4` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3733585f424f4d, 8)` | Direct copy/assignment of a value |
| 2045 | `0x45ecd8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 2046 | `0x45ecdc` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2047 | `0x45ece0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b0d, 8)` | Load value from memory address |
| 2048 | `0x45ece0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x45ece0` | **PTRSUB** | `(unique, 0x10001b0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x45ece4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000b1d, 4), (const, 0x1, 4)` | Integer addition |
| 2051 | `0x45ece8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2052 | `0x45ecec` | **CBRANCH** | `` | `(ram, 0x45ed48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2053 | `0x45ecf4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2054 | `0x45ed04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2055 | `0x45ed04` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2056 | `0x45ed0c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2057 | `0x45ed0c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2058 | `0x45ed10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2059 | `0x45ed10` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x45ed10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x45ed10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x45ed10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x45ed10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x45ed10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x45ed10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x45ed14` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2067 | `0x45ed14` | **PTRSUB** | `(unique, 0x10001b15, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x45ed14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x45ed1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2070 | `0x45ed1c` | **CBRANCH** | `` | `(ram, 0x45ed3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2071 | `0x45ed20` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000b1d, 4)` | Zero-extend integer to a larger bit-width |
| 2072 | `0x45ed20` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2073 | `0x45ed2c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2074 | `0x45ed2c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x45ed2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x45ed2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x45ed2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x45ed2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x45ed2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x45ed2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x45ed34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2082 | `0x45ed34` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x45ed34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x45ed34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x45ed34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x45ed34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x45ed34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x45ed34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x45ed38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2090 | `0x45ed38` | **PTRSUB** | `(unique, 0x10001b25, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x45ed38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x45ed3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b3d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2093 | `0x45ed3c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000b1d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x45ed3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x45ed3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x45ed3c` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x45ed40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2104 | `0x45ed40` | **PTRSUB** | `(unique, 0x10001b45, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x45ed40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x45ed44` | **BRANCH** | `` | `(ram, 0x45ed4c, 1)` | Unconditional jump to target address |
| 2107 | `0x45ed48` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2108 | `0x45ed48` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x45ed48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x45ed4c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x45ed4c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000b1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x45ed4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x45ed50` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2120 | `0x45ed50` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2121 | `0x45ed64` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2122 | `0x45ed64` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x45ed64` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x45ed64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x45ed64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x45ed64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x45ed64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x45ed64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x45ed68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x45ed70` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2131 | `0x45ed70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x45ed70` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x45ed70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x45ed70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x45ed70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x45ed70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x45ed70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x45ed74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2139 | `0x45ed74` | **PTRSUB** | `(unique, 0x10001b75, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x45ed74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x45ed78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2142 | `0x45ed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2143 | `0x45ed7c` | **PTRSUB** | `(unique, 0x10001b85, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x45ed7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x45ed84` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2146 | `0x45ed88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2147 | `0x45ed88` | **CBRANCH** | `` | `(ram, 0x45ed98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2148 | `0x45ed8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2149 | `0x45ed8c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x45ed8c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x45ed8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x45ed8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x45ed8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x45ed8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x45ed8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x45ed94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2157 | `0x45ed94` | **PTRSUB** | `(unique, 0x10001b95, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x45ed94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x45ed98` | **MULTIEQUAL** | `(unique, 0x10000b55, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x45ed98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x45edb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x45edc4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2163 | `0x45edc4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2164 | `0x45edc4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2165 | `0x45edc4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2166 | `0x45edc8` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x41464b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2167 | `0x45edcc` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3833585f424f4d, 8)` | Direct copy/assignment of a value |
| 2168 | `0x45edd0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| 2169 | `0x45edd4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2170 | `0x45edd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb5, 8)` | Load value from memory address |
| 2171 | `0x45edd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x45edd8` | **PTRSUB** | `(unique, 0x10001bb5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x45eddc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000b55, 4), (const, 0x1, 4)` | Integer addition |
| 2174 | `0x45ede0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2175 | `0x45ede4` | **CBRANCH** | `` | `(ram, 0x45ee40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2176 | `0x45edec` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2177 | `0x45edfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2178 | `0x45edfc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2179 | `0x45ee04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2180 | `0x45ee04` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2181 | `0x45ee08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2182 | `0x45ee08` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x45ee08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x45ee08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x45ee08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x45ee08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x45ee08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x45ee08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x45ee0c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2190 | `0x45ee0c` | **PTRSUB** | `(unique, 0x10001bbd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x45ee0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x45ee14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2193 | `0x45ee14` | **CBRANCH** | `` | `(ram, 0x45ee34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2194 | `0x45ee18` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000b55, 4)` | Zero-extend integer to a larger bit-width |
| 2195 | `0x45ee18` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2196 | `0x45ee24` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2197 | `0x45ee24` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x45ee24` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x45ee24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x45ee24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x45ee24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x45ee24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x45ee24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x45ee2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2205 | `0x45ee2c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x45ee2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x45ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x45ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x45ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x45ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x45ee2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x45ee30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2213 | `0x45ee30` | **PTRSUB** | `(unique, 0x10001bcd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x45ee30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bcd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x45ee34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001be5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2216 | `0x45ee34` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000b55, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x45ee34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x45ee34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x45ee34` | **PTRSUB** | `(unique, 0x10001be5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x45ee38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2227 | `0x45ee38` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x45ee38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x45ee3c` | **BRANCH** | `` | `(ram, 0x45ee44, 1)` | Unconditional jump to target address |
| 2230 | `0x45ee40` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2231 | `0x45ee40` | **PTRSUB** | `(unique, 0x10001bfd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x45ee40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x45ee44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x45ee44` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000b55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x45ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x45ee48` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2243 | `0x45ee48` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2244 | `0x45ee5c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2245 | `0x45ee5c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x45ee5c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x45ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x45ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x45ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x45ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x45ee5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x45ee60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x45ee68` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2254 | `0x45ee68` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x45ee68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x45ee68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x45ee68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x45ee68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x45ee68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x45ee68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x45ee6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2262 | `0x45ee6c` | **PTRSUB** | `(unique, 0x10001c1d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x45ee6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x45ee70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2265 | `0x45ee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2266 | `0x45ee74` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x45ee74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x45ee7c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2269 | `0x45ee80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2270 | `0x45ee80` | **CBRANCH** | `` | `(ram, 0x45ee90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2271 | `0x45ee84` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2272 | `0x45ee84` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x45ee84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x45ee84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x45ee84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x45ee84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x45ee84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x45ee84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x45ee8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2280 | `0x45ee8c` | **PTRSUB** | `(unique, 0x10001c3d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x45ee8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x45ee90` | **MULTIEQUAL** | `(unique, 0x10000b8d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x45ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x45eea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x45eebc` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2286 | `0x45eebc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2287 | `0x45eebc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2288 | `0x45eebc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2289 | `0x45eec0` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x44464b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2290 | `0x45eec4` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3933585f424f4d, 8)` | Direct copy/assignment of a value |
| 2291 | `0x45eec8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 2292 | `0x45eecc` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2293 | `0x45eed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c5d, 8)` | Load value from memory address |
| 2294 | `0x45eed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x45eed0` | **PTRSUB** | `(unique, 0x10001c5d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x45eed4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000b8d, 4), (const, 0x1, 4)` | Integer addition |
| 2297 | `0x45eed8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2298 | `0x45eedc` | **CBRANCH** | `` | `(ram, 0x45ef38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2299 | `0x45eee4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2300 | `0x45eef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2301 | `0x45eef4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2302 | `0x45eefc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2303 | `0x45eefc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2304 | `0x45ef00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2305 | `0x45ef00` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x45ef00` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x45ef00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x45ef00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x45ef00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x45ef00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x45ef00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x45ef04` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2313 | `0x45ef04` | **PTRSUB** | `(unique, 0x10001c65, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2314 | `0x45ef04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x45ef0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2316 | `0x45ef0c` | **CBRANCH** | `` | `(ram, 0x45ef2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2317 | `0x45ef10` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000b8d, 4)` | Zero-extend integer to a larger bit-width |
| 2318 | `0x45ef10` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2319 | `0x45ef1c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2320 | `0x45ef1c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x45ef1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x45ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x45ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x45ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x45ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x45ef1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x45ef24` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2328 | `0x45ef24` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x45ef24` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x45ef24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x45ef24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x45ef24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x45ef24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x45ef24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x45ef28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2336 | `0x45ef28` | **PTRSUB** | `(unique, 0x10001c75, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x45ef28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x45ef2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c8d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2339 | `0x45ef2c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000b8d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x45ef2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x45ef2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x45ef2c` | **PTRSUB** | `(unique, 0x10001c8d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x45ef30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2350 | `0x45ef30` | **PTRSUB** | `(unique, 0x10001c95, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x45ef30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x45ef34` | **BRANCH** | `` | `(ram, 0x45ef3c, 1)` | Unconditional jump to target address |
| 2353 | `0x45ef38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2354 | `0x45ef38` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x45ef38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ca5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x45ef3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x45ef3c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000b8d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x45ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x45ef40` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2366 | `0x45ef40` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2367 | `0x45ef54` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2368 | `0x45ef54` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x45ef54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x45ef54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x45ef54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x45ef54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x45ef54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x45ef54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x45ef58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x45ef60` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2377 | `0x45ef60` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x45ef60` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x45ef60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x45ef60` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x45ef60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x45ef60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x45ef60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x45ef64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2385 | `0x45ef64` | **PTRSUB** | `(unique, 0x10001cc5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x45ef64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2387 | `0x45ef68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2388 | `0x45ef6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2389 | `0x45ef6c` | **PTRSUB** | `(unique, 0x10001cd5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2390 | `0x45ef6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cd5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2391 | `0x45ef74` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2392 | `0x45ef78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2393 | `0x45ef78` | **CBRANCH** | `` | `(ram, 0x45ef88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x45ef7c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2395 | `0x45ef7c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x45ef7c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x45ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x45ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x45ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x45ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x45ef7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x45ef84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2403 | `0x45ef84` | **PTRSUB** | `(unique, 0x10001ce5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x45ef84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ce5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x45ef88` | **MULTIEQUAL** | `(unique, 0x10000bc5, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x45ef88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x45efa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x45efb4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2409 | `0x45efb4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2410 | `0x45efb4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2411 | `0x45efb4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2412 | `0x45efb8` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x50464b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2413 | `0x45efbc` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3034585f424f4d, 8)` | Direct copy/assignment of a value |
| 2414 | `0x45efc0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 2415 | `0x45efc4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2416 | `0x45efc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d05, 8)` | Load value from memory address |
| 2417 | `0x45efc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x45efc8` | **PTRSUB** | `(unique, 0x10001d05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x45efcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000bc5, 4), (const, 0x1, 4)` | Integer addition |
| 2420 | `0x45efd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2421 | `0x45efd4` | **CBRANCH** | `` | `(ram, 0x45f030, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2422 | `0x45efdc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2423 | `0x45efec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2424 | `0x45efec` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2425 | `0x45eff4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2426 | `0x45eff4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2427 | `0x45eff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2428 | `0x45eff8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x45eff8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x45eff8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x45eff8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x45eff8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x45eff8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x45eff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x45effc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2436 | `0x45effc` | **PTRSUB** | `(unique, 0x10001d0d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2437 | `0x45effc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2438 | `0x45f004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2439 | `0x45f004` | **CBRANCH** | `` | `(ram, 0x45f024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2440 | `0x45f008` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000bc5, 4)` | Zero-extend integer to a larger bit-width |
| 2441 | `0x45f008` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2442 | `0x45f014` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2443 | `0x45f014` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x45f014` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x45f014` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x45f014` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x45f014` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x45f014` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x45f014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x45f01c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2451 | `0x45f01c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x45f01c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x45f01c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x45f01c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x45f01c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x45f01c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x45f01c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x45f020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2459 | `0x45f020` | **PTRSUB** | `(unique, 0x10001d1d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2460 | `0x45f020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2461 | `0x45f024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d35, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2462 | `0x45f024` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bc5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x45f024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x45f024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x45f024` | **PTRSUB** | `(unique, 0x10001d35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x45f028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2473 | `0x45f028` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x45f028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d3d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x45f02c` | **BRANCH** | `` | `(ram, 0x45f034, 1)` | Unconditional jump to target address |
| 2476 | `0x45f030` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2477 | `0x45f030` | **PTRSUB** | `(unique, 0x10001d4d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x45f030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x45f034` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x45f034` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000bc5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x45f034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x45f038` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2489 | `0x45f038` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2490 | `0x45f04c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2491 | `0x45f04c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x45f04c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x45f04c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x45f04c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x45f04c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x45f04c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x45f04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x45f050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x45f058` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2500 | `0x45f058` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x45f058` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x45f058` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x45f058` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x45f058` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x45f058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x45f058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x45f05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2508 | `0x45f05c` | **PTRSUB** | `(unique, 0x10001d6d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2509 | `0x45f05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x45f060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2511 | `0x45f064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2512 | `0x45f064` | **PTRSUB** | `(unique, 0x10001d7d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2513 | `0x45f064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2514 | `0x45f06c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2515 | `0x45f070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2516 | `0x45f070` | **CBRANCH** | `` | `(ram, 0x45f080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2517 | `0x45f074` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2518 | `0x45f074` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x45f074` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x45f074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x45f074` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x45f074` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x45f074` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x45f074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x45f07c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2526 | `0x45f07c` | **PTRSUB** | `(unique, 0x10001d8d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x45f07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x45f080` | **MULTIEQUAL** | `(unique, 0x10000bfd, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x45f080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x45f098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2531 | `0x45f0ac` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2532 | `0x45f0ac` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2533 | `0x45f0ac` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2534 | `0x45f0ac` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2535 | `0x45f0b0` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x53464b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2536 | `0x45f0b4` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3134585f424f4d, 8)` | Direct copy/assignment of a value |
| 2537 | `0x45f0b8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x59, 4)` | Direct copy/assignment of a value |
| 2538 | `0x45f0bc` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2539 | `0x45f0c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dad, 8)` | Load value from memory address |
| 2540 | `0x45f0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x45f0c0` | **PTRSUB** | `(unique, 0x10001dad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x45f0c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000bfd, 4), (const, 0x1, 4)` | Integer addition |
| 2543 | `0x45f0c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2544 | `0x45f0cc` | **CBRANCH** | `` | `(ram, 0x45f128, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2545 | `0x45f0d4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2546 | `0x45f0e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2547 | `0x45f0e4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2548 | `0x45f0ec` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2549 | `0x45f0ec` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2550 | `0x45f0f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2551 | `0x45f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x45f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x45f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x45f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x45f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x45f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x45f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x45f0f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2559 | `0x45f0f4` | **PTRSUB** | `(unique, 0x10001db5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x45f0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001db5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x45f0fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2562 | `0x45f0fc` | **CBRANCH** | `` | `(ram, 0x45f11c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2563 | `0x45f100` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000bfd, 4)` | Zero-extend integer to a larger bit-width |
| 2564 | `0x45f100` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2565 | `0x45f10c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2566 | `0x45f10c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x45f10c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x45f10c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x45f10c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x45f10c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x45f10c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x45f10c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x45f114` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2574 | `0x45f114` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x45f114` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x45f114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x45f114` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x45f114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x45f114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x45f114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x45f118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2582 | `0x45f118` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x45f118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x45f11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ddd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2585 | `0x45f11c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bfd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x45f11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x45f11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x45f11c` | **PTRSUB** | `(unique, 0x10001ddd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x45f120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2596 | `0x45f120` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x45f120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001de5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x45f124` | **BRANCH** | `` | `(ram, 0x45f12c, 1)` | Unconditional jump to target address |
| 2599 | `0x45f128` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2600 | `0x45f128` | **PTRSUB** | `(unique, 0x10001df5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x45f128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001df5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x45f12c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x45f12c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000bfd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x45f12c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x45f130` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2612 | `0x45f130` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2613 | `0x45f144` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2614 | `0x45f144` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x45f144` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x45f144` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x45f144` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x45f144` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x45f144` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x45f144` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x45f148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x45f150` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2623 | `0x45f150` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x45f150` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x45f150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x45f150` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x45f150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x45f150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x45f150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x45f154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2631 | `0x45f154` | **PTRSUB** | `(unique, 0x10001e15, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2632 | `0x45f154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2633 | `0x45f158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2634 | `0x45f15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2635 | `0x45f15c` | **PTRSUB** | `(unique, 0x10001e25, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x45f15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x45f164` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2638 | `0x45f168` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2639 | `0x45f168` | **CBRANCH** | `` | `(ram, 0x45f178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2640 | `0x45f16c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2641 | `0x45f16c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x45f16c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x45f16c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x45f16c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x45f16c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x45f16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x45f16c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xccd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x45f174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2649 | `0x45f174` | **PTRSUB** | `(unique, 0x10001e35, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x45f174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x45f178` | **MULTIEQUAL** | `(unique, 0x10000c35, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x45f178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x45f190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x45f1a4` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2655 | `0x45f1a4` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2656 | `0x45f1a4` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2657 | `0x45f1a4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2658 | `0x45f1a8` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x494e4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2659 | `0x45f1ac` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3434585f424f4d, 8)` | Direct copy/assignment of a value |
| 2660 | `0x45f1b0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 2661 | `0x45f1b4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2662 | `0x45f1b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e55, 8)` | Load value from memory address |
| 2663 | `0x45f1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2664 | `0x45f1b8` | **PTRSUB** | `(unique, 0x10001e55, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x45f1bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000c35, 4), (const, 0x1, 4)` | Integer addition |
| 2666 | `0x45f1c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2667 | `0x45f1c4` | **CBRANCH** | `` | `(ram, 0x45f220, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2668 | `0x45f1cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2669 | `0x45f1dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2670 | `0x45f1dc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2671 | `0x45f1e4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2672 | `0x45f1e4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2673 | `0x45f1e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2674 | `0x45f1e8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x45f1e8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x45f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x45f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x45f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x45f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x45f1e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x45f1ec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2682 | `0x45f1ec` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x45f1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2684 | `0x45f1f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2685 | `0x45f1f4` | **CBRANCH** | `` | `(ram, 0x45f214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2686 | `0x45f1f8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000c35, 4)` | Zero-extend integer to a larger bit-width |
| 2687 | `0x45f1f8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2688 | `0x45f204` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2689 | `0x45f204` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x45f204` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x45f204` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x45f204` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x45f204` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x45f204` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x45f204` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x45f20c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2697 | `0x45f20c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x45f20c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x45f20c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x45f20c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x45f20c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x45f20c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x45f20c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x45f210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2705 | `0x45f210` | **PTRSUB** | `(unique, 0x10001e6d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x45f210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x45f214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e85, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2708 | `0x45f214` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000c35, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x45f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x45f214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x45f214` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x45f218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2719 | `0x45f218` | **PTRSUB** | `(unique, 0x10001e8d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x45f218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x45f21c` | **BRANCH** | `` | `(ram, 0x45f224, 1)` | Unconditional jump to target address |
| 2722 | `0x45f220` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2723 | `0x45f220` | **PTRSUB** | `(unique, 0x10001e9d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2724 | `0x45f220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2725 | `0x45f224` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x45f224` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000c35, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x45f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x45f228` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2735 | `0x45f228` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2736 | `0x45f23c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2737 | `0x45f23c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x45f23c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x45f23c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x45f23c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x45f23c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x45f23c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x45f23c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x45f240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2745 | `0x45f248` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2746 | `0x45f248` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x45f248` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x45f248` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x45f248` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x45f248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x45f248` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x45f248` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x45f24c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2754 | `0x45f24c` | **PTRSUB** | `(unique, 0x10001ebd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2755 | `0x45f24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ebd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x45f250` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2757 | `0x45f254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2758 | `0x45f254` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x45f254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ecd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x45f25c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2761 | `0x45f260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2762 | `0x45f260` | **CBRANCH** | `` | `(ram, 0x45f270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2763 | `0x45f264` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2764 | `0x45f264` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x45f264` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x45f264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x45f264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x45f264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x45f264` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x45f264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x45f26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2772 | `0x45f26c` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x45f26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001edd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x45f270` | **MULTIEQUAL** | `(unique, 0x10000c6d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x45f270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x45f288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x45f29c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2778 | `0x45f29c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2779 | `0x45f29c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2780 | `0x45f29c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2781 | `0x45f2a0` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x484c4b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2782 | `0x45f2a4` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3534585f424f4d, 8)` | Direct copy/assignment of a value |
| 2783 | `0x45f2a8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x55, 4)` | Direct copy/assignment of a value |
| 2784 | `0x45f2ac` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2785 | `0x45f2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001efd, 8)` | Load value from memory address |
| 2786 | `0x45f2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2787 | `0x45f2b0` | **PTRSUB** | `(unique, 0x10001efd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2788 | `0x45f2b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000c6d, 4), (const, 0x1, 4)` | Integer addition |
| 2789 | `0x45f2b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2790 | `0x45f2bc` | **CBRANCH** | `` | `(ram, 0x45f318, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2791 | `0x45f2c4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2792 | `0x45f2d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2793 | `0x45f2d4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2794 | `0x45f2dc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2795 | `0x45f2dc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2796 | `0x45f2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2797 | `0x45f2e0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x45f2e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x45f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x45f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x45f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x45f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x45f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x45f2e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2805 | `0x45f2e4` | **PTRSUB** | `(unique, 0x10001f05, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x45f2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x45f2ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2808 | `0x45f2ec` | **CBRANCH** | `` | `(ram, 0x45f30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2809 | `0x45f2f0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000c6d, 4)` | Zero-extend integer to a larger bit-width |
| 2810 | `0x45f2f0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2811 | `0x45f2fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2812 | `0x45f2fc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x45f2fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x45f2fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x45f2fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x45f2fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x45f2fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x45f2fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x45f304` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2820 | `0x45f304` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x45f304` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x45f304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x45f304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x45f304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x45f304` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x45f304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x45f308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2828 | `0x45f308` | **PTRSUB** | `(unique, 0x10001f15, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x45f308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x45f30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f2d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2831 | `0x45f30c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000c6d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x45f30c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x45f30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x45f30c` | **PTRSUB** | `(unique, 0x10001f2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2841 | `0x45f310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2842 | `0x45f310` | **PTRSUB** | `(unique, 0x10001f35, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2843 | `0x45f310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x45f314` | **BRANCH** | `` | `(ram, 0x45f31c, 1)` | Unconditional jump to target address |
| 2845 | `0x45f318` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2846 | `0x45f318` | **PTRSUB** | `(unique, 0x10001f45, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x45f318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x45f31c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x45f31c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000c6d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2851 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x45f31c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x45f320` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2858 | `0x45f320` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2859 | `0x45f334` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2860 | `0x45f334` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x45f334` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x45f334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x45f334` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x45f334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x45f334` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x45f334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x45f338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2868 | `0x45f340` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2869 | `0x45f340` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x45f340` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x45f340` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x45f340` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x45f340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x45f340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x45f340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x45f344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2877 | `0x45f344` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x45f344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x45f348` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 2880 | `0x45f34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2881 | `0x45f34c` | **PTRSUB** | `(unique, 0x10001f75, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x45f34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x45f354` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2884 | `0x45f358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2885 | `0x45f358` | **CBRANCH** | `` | `(ram, 0x45f368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2886 | `0x45f35c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 2887 | `0x45f35c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x45f35c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x45f35c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x45f35c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x45f35c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x45f35c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x45f35c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x45f364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2895 | `0x45f364` | **PTRSUB** | `(unique, 0x10001f85, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x45f364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x45f368` | **MULTIEQUAL** | `(unique, 0x10000ca5, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x45f368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x45f380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x45f394` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2901 | `0x45f394` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 2902 | `0x45f394` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2903 | `0x45f394` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2904 | `0x45f398` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x55434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 2905 | `0x45f39c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3734585f424f4d, 8)` | Direct copy/assignment of a value |
| 2906 | `0x45f3a0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 2907 | `0x45f3a4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2908 | `0x45f3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fa5, 8)` | Load value from memory address |
| 2909 | `0x45f3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2910 | `0x45f3a8` | **PTRSUB** | `(unique, 0x10001fa5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x45f3ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000ca5, 4), (const, 0x1, 4)` | Integer addition |
| 2912 | `0x45f3b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 2913 | `0x45f3b4` | **CBRANCH** | `` | `(ram, 0x45f410, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2914 | `0x45f3bc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2915 | `0x45f3cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 2916 | `0x45f3cc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2917 | `0x45f3d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2918 | `0x45f3d4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2919 | `0x45f3d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 2920 | `0x45f3d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x45f3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x45f3d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x45f3d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x45f3d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x45f3d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x45f3d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x45f3dc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2928 | `0x45f3dc` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x45f3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x45f3e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2931 | `0x45f3e4` | **CBRANCH** | `` | `(ram, 0x45f404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2932 | `0x45f3e8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000ca5, 4)` | Zero-extend integer to a larger bit-width |
| 2933 | `0x45f3e8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 2934 | `0x45f3f4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 2935 | `0x45f3f4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x45f3f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x45f3f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x45f3f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x45f3f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x45f3f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x45f3f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x45f3fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 2943 | `0x45f3fc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x45f3fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x45f3fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x45f3fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x45f3fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x45f3fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x45f3fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x45f400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2951 | `0x45f400` | **PTRSUB** | `(unique, 0x10001fbd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x45f400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fbd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2953 | `0x45f404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fd5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2954 | `0x45f404` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000ca5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x45f404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x45f404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x45f404` | **PTRSUB** | `(unique, 0x10001fd5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2964 | `0x45f408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2965 | `0x45f408` | **PTRSUB** | `(unique, 0x10001fdd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x45f408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x45f40c` | **BRANCH** | `` | `(ram, 0x45f414, 1)` | Unconditional jump to target address |
| 2968 | `0x45f410` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2969 | `0x45f410` | **PTRSUB** | `(unique, 0x10001fed, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2970 | `0x45f410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x45f414` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x45f414` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000ca5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x45f414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x45f418` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 2981 | `0x45f418` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 2982 | `0x45f42c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 2983 | `0x45f42c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x45f42c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x45f42c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x45f42c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x45f42c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x45f42c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x45f42c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x45f430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 2991 | `0x45f438` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2992 | `0x45f438` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x45f438` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x45f438` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x45f438` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x45f438` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x45f438` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x45f438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x45f43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3000 | `0x45f43c` | **PTRSUB** | `(unique, 0x1000200d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3001 | `0x45f43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000200d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x45f440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3003 | `0x45f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3004 | `0x45f444` | **PTRSUB** | `(unique, 0x1000201d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3005 | `0x45f444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000201d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x45f44c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3007 | `0x45f450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3008 | `0x45f450` | **CBRANCH** | `` | `(ram, 0x45f460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3009 | `0x45f454` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3010 | `0x45f454` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x45f454` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x45f454` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x45f454` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x45f454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x45f454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x45f454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x45f45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3018 | `0x45f45c` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x45f45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000202d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3020 | `0x45f460` | **MULTIEQUAL** | `(unique, 0x10000cdd, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x45f460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x45f478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3023 | `0x45f48c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3024 | `0x45f48c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3025 | `0x45f48c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3026 | `0x45f48c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3027 | `0x45f490` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x44434b5f424f4d, 8)` | Direct copy/assignment of a value |
| 3028 | `0x45f494` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3834585f424f4d, 8)` | Direct copy/assignment of a value |
| 3029 | `0x45f498` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 3030 | `0x45f49c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3031 | `0x45f4a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000204d, 8)` | Load value from memory address |
| 3032 | `0x45f4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x45f4a0` | **PTRSUB** | `(unique, 0x1000204d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3034 | `0x45f4a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000cdd, 4), (const, 0x1, 4)` | Integer addition |
| 3035 | `0x45f4a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3036 | `0x45f4ac` | **CBRANCH** | `` | `(ram, 0x45f508, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x45f4b4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3038 | `0x45f4c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 3039 | `0x45f4c4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3040 | `0x45f4cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3041 | `0x45f4cc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3042 | `0x45f4d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3043 | `0x45f4d0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x45f4d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x45f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x45f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x45f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x45f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x45f4d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xef0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x45f4d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3051 | `0x45f4d4` | **PTRSUB** | `(unique, 0x10002055, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x45f4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x45f4dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3054 | `0x45f4dc` | **CBRANCH** | `` | `(ram, 0x45f4fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3055 | `0x45f4e0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000cdd, 4)` | Zero-extend integer to a larger bit-width |
| 3056 | `0x45f4e0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3057 | `0x45f4ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 3058 | `0x45f4ec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x45f4ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x45f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x45f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x45f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x45f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x45f4ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x45f4f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 3066 | `0x45f4f4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x45f4f4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x45f4f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x45f4f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x45f4f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x45f4f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x45f4f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x45f4f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3074 | `0x45f4f8` | **PTRSUB** | `(unique, 0x10002065, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x45f4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002065, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3076 | `0x45f4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000207d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3077 | `0x45f4fc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000cdd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x45f4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x45f4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x45f4fc` | **PTRSUB** | `(unique, 0x1000207d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3087 | `0x45f500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3088 | `0x45f500` | **PTRSUB** | `(unique, 0x10002085, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x45f500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x45f504` | **BRANCH** | `` | `(ram, 0x45f50c, 1)` | Unconditional jump to target address |
| 3091 | `0x45f508` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3092 | `0x45f508` | **PTRSUB** | `(unique, 0x10002095, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x45f508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x45f50c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x45f50c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000cdd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x45f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x45f510` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 3104 | `0x45f510` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 3105 | `0x45f524` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 3106 | `0x45f524` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x45f524` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x45f524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x45f524` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x45f524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x45f524` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x45f524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x45f528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x45f530` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3115 | `0x45f530` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x45f530` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x45f530` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x45f530` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x45f530` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x45f530` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x45f530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x45f534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3123 | `0x45f534` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x45f534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x45f538` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3126 | `0x45f53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3127 | `0x45f53c` | **PTRSUB** | `(unique, 0x100020c5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x45f53c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3129 | `0x45f544` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3130 | `0x45f548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3131 | `0x45f548` | **CBRANCH** | `` | `(ram, 0x45f558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3132 | `0x45f54c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3133 | `0x45f54c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x45f54c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x45f54c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x45f54c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x45f54c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x45f54c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x45f54c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x45f554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3141 | `0x45f554` | **PTRSUB** | `(unique, 0x100020d5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3142 | `0x45f554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x45f558` | **MULTIEQUAL** | `(unique, 0x10000d15, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x45f558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x45f570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x45f584` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3147 | `0x45f584` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3148 | `0x45f584` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3149 | `0x45f584` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3150 | `0x45f588` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x43444b5f424f4d, 8)` | Direct copy/assignment of a value |
| 3151 | `0x45f58c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3934585f424f4d, 8)` | Direct copy/assignment of a value |
| 3152 | `0x45f590` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 3153 | `0x45f594` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3154 | `0x45f598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100020f5, 8)` | Load value from memory address |
| 3155 | `0x45f598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x45f598` | **PTRSUB** | `(unique, 0x100020f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x45f59c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000d15, 4), (const, 0x1, 4)` | Integer addition |
| 3158 | `0x45f5a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3159 | `0x45f5a4` | **CBRANCH** | `` | `(ram, 0x45f600, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3160 | `0x45f5ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3161 | `0x45f5bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 3162 | `0x45f5bc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3163 | `0x45f5c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3164 | `0x45f5c4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3165 | `0x45f5c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3166 | `0x45f5c8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x45f5c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x45f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x45f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x45f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x45f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x45f5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x45f5cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3174 | `0x45f5cc` | **PTRSUB** | `(unique, 0x100020fd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3175 | `0x45f5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3176 | `0x45f5d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3177 | `0x45f5d4` | **CBRANCH** | `` | `(ram, 0x45f5f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3178 | `0x45f5d8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000d15, 4)` | Zero-extend integer to a larger bit-width |
| 3179 | `0x45f5d8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3180 | `0x45f5e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 3181 | `0x45f5e4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x45f5e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x45f5e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x45f5e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x45f5e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x45f5e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x45f5e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x45f5ec` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 3189 | `0x45f5ec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x45f5ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x45f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x45f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x45f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x45f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x45f5ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x45f5f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3197 | `0x45f5f0` | **PTRSUB** | `(unique, 0x1000210d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3198 | `0x45f5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000210d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x45f5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002125, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3200 | `0x45f5f4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000d15, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x45f5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x45f5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x45f5f4` | **PTRSUB** | `(unique, 0x10002125, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x45f5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3211 | `0x45f5f8` | **PTRSUB** | `(unique, 0x1000212d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3212 | `0x45f5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000212d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x45f5fc` | **BRANCH** | `` | `(ram, 0x45f604, 1)` | Unconditional jump to target address |
| 3214 | `0x45f600` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3215 | `0x45f600` | **PTRSUB** | `(unique, 0x1000213d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x45f600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000213d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3217 | `0x45f604` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x45f604` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000d15, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x45f604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x45f608` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 3227 | `0x45f608` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 3228 | `0x45f61c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 3229 | `0x45f61c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x45f61c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x45f61c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x45f61c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x45f61c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x45f61c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x45f61c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x45f620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x45f628` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3238 | `0x45f628` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x45f628` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x45f628` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x45f628` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x45f628` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x45f628` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x45f628` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x45f62c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3246 | `0x45f62c` | **PTRSUB** | `(unique, 0x1000215d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3247 | `0x45f62c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000215d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3248 | `0x45f630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3249 | `0x45f634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3250 | `0x45f634` | **PTRSUB** | `(unique, 0x1000216d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3251 | `0x45f634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000216d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3252 | `0x45f63c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3253 | `0x45f640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3254 | `0x45f640` | **CBRANCH** | `` | `(ram, 0x45f650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3255 | `0x45f644` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3256 | `0x45f644` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x45f644` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x45f644` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x45f644` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x45f644` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x45f644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x45f644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x45f64c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3264 | `0x45f64c` | **PTRSUB** | `(unique, 0x1000217d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x45f64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000217d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x45f650` | **MULTIEQUAL** | `(unique, 0x10000d4d, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x45f650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x45f668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x45f67c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3270 | `0x45f67c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3271 | `0x45f67c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3272 | `0x45f67c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3273 | `0x45f680` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x4c504b5f424f4d, 8)` | Direct copy/assignment of a value |
| 3274 | `0x45f684` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3336585f424f4d, 8)` | Direct copy/assignment of a value |
| 3275 | `0x45f688` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 3276 | `0x45f68c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3277 | `0x45f690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000219d, 8)` | Load value from memory address |
| 3278 | `0x45f690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x45f690` | **PTRSUB** | `(unique, 0x1000219d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x45f694` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000d4d, 4), (const, 0x1, 4)` | Integer addition |
| 3281 | `0x45f698` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3282 | `0x45f69c` | **CBRANCH** | `` | `(ram, 0x45f6f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3283 | `0x45f6a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3284 | `0x45f6b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 3285 | `0x45f6b4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3286 | `0x45f6bc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3287 | `0x45f6bc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3288 | `0x45f6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3289 | `0x45f6c0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x45f6c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x45f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x45f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x45f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x45f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x45f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x45f6c4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3297 | `0x45f6c4` | **PTRSUB** | `(unique, 0x100021a5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3298 | `0x45f6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x45f6cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3300 | `0x45f6cc` | **CBRANCH** | `` | `(ram, 0x45f6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3301 | `0x45f6d0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000d4d, 4)` | Zero-extend integer to a larger bit-width |
| 3302 | `0x45f6d0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3303 | `0x45f6dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 3304 | `0x45f6dc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x45f6dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x45f6dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x45f6dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x45f6dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x45f6dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x45f6dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x102e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x45f6e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 3312 | `0x45f6e4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x45f6e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x45f6e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x45f6e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x45f6e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x45f6e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x45f6e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1031, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x45f6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3320 | `0x45f6e8` | **PTRSUB** | `(unique, 0x100021b5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x45f6e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x45f6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021cd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3323 | `0x45f6ec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000d4d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x45f6ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x45f6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3332 | `0x45f6ec` | **PTRSUB** | `(unique, 0x100021cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x45f6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3334 | `0x45f6f0` | **PTRSUB** | `(unique, 0x100021d5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x45f6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x45f6f4` | **BRANCH** | `` | `(ram, 0x45f6fc, 1)` | Unconditional jump to target address |
| 3337 | `0x45f6f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3338 | `0x45f6f8` | **PTRSUB** | `(unique, 0x100021e5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3339 | `0x45f6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3340 | `0x45f6fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x45f6fc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000d4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x45f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x45f700` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 3350 | `0x45f700` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 3351 | `0x45f714` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 3352 | `0x45f714` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x45f714` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x45f714` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x45f714` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x45f714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x45f714` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x45f714` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1044, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x45f718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x45f720` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3361 | `0x45f720` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x45f720` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x45f720` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x45f720` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x45f720` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x45f720` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x45f720` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x104e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x45f724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3369 | `0x45f724` | **PTRSUB** | `(unique, 0x10002205, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x45f724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002205, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3371 | `0x45f728` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3372 | `0x45f72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3373 | `0x45f72c` | **PTRSUB** | `(unique, 0x10002215, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x45f72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002215, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x45f734` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3376 | `0x45f738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3377 | `0x45f738` | **CBRANCH** | `` | `(ram, 0x45f748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3378 | `0x45f73c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3379 | `0x45f73c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x45f73c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x45f73c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x45f73c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x45f73c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x45f73c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x45f73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x45f744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3387 | `0x45f744` | **PTRSUB** | `(unique, 0x10002225, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x45f744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002225, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x45f748` | **MULTIEQUAL** | `(unique, 0x10000d85, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x45f748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x45f760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x45f774` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3393 | `0x45f774` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3394 | `0x45f774` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3395 | `0x45f774` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3396 | `0x45f778` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x52504b5f424f4d, 8)` | Direct copy/assignment of a value |
| 3397 | `0x45f77c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3436585f424f4d, 8)` | Direct copy/assignment of a value |
| 3398 | `0x45f780` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5b, 4)` | Direct copy/assignment of a value |
| 3399 | `0x45f784` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3400 | `0x45f788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002245, 8)` | Load value from memory address |
| 3401 | `0x45f788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3402 | `0x45f788` | **PTRSUB** | `(unique, 0x10002245, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x45f78c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000d85, 4), (const, 0x1, 4)` | Integer addition |
| 3404 | `0x45f790` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3405 | `0x45f794` | **CBRANCH** | `` | `(ram, 0x45f7f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3406 | `0x45f79c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3407 | `0x45f7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 3408 | `0x45f7ac` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3409 | `0x45f7b4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3410 | `0x45f7b4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3411 | `0x45f7b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3412 | `0x45f7b8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x45f7b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x45f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x45f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x45f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x45f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x45f7b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x45f7bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3420 | `0x45f7bc` | **PTRSUB** | `(unique, 0x1000224d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3421 | `0x45f7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000224d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3422 | `0x45f7c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3423 | `0x45f7c4` | **CBRANCH** | `` | `(ram, 0x45f7e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3424 | `0x45f7c8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000d85, 4)` | Zero-extend integer to a larger bit-width |
| 3425 | `0x45f7c8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3426 | `0x45f7d4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 3427 | `0x45f7d4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x45f7d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x45f7d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x45f7d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x45f7d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x45f7d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x45f7d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x45f7dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 3435 | `0x45f7dc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x45f7dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x45f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x45f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x45f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x45f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x45f7dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x45f7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3443 | `0x45f7e0` | **PTRSUB** | `(unique, 0x1000225d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3444 | `0x45f7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000225d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3445 | `0x45f7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002275, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3446 | `0x45f7e4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000d85, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x45f7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x45f7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x45f7e4` | **PTRSUB** | `(unique, 0x10002275, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x45f7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3457 | `0x45f7e8` | **PTRSUB** | `(unique, 0x1000227d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x45f7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000227d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x45f7ec` | **BRANCH** | `` | `(ram, 0x45f7f4, 1)` | Unconditional jump to target address |
| 3460 | `0x45f7f0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3461 | `0x45f7f0` | **PTRSUB** | `(unique, 0x1000228d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3462 | `0x45f7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000228d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3463 | `0x45f7f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x45f7f4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000d85, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x45f7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x45f7f8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 3473 | `0x45f7f8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 3474 | `0x45f80c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 3475 | `0x45f80c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x45f80c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x45f80c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x45f80c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x45f80c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x45f80c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x45f80c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x45f810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x45f818` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3484 | `0x45f818` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x45f818` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x45f818` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x45f818` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x45f818` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x45f818` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x45f818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x45f81c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3492 | `0x45f81c` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3493 | `0x45f81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3494 | `0x45f820` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3495 | `0x45f824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3496 | `0x45f824` | **PTRSUB** | `(unique, 0x100022bd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3497 | `0x45f824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x45f82c` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3499 | `0x45f830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3500 | `0x45f830` | **CBRANCH** | `` | `(ram, 0x45f840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3501 | `0x45f834` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3502 | `0x45f834` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x45f834` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x45f834` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x45f834` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x45f834` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x45f834` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x45f834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x45f83c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3510 | `0x45f83c` | **PTRSUB** | `(unique, 0x100022cd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3511 | `0x45f83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3512 | `0x45f840` | **MULTIEQUAL** | `(unique, 0x10000dbd, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x45f840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x45f858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3515 | `0x45f86c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3516 | `0x45f86c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3517 | `0x45f86c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3518 | `0x45f86c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3519 | `0x45f870` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x55504b5f424f4d, 8)` | Direct copy/assignment of a value |
| 3520 | `0x45f874` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3536585f424f4d, 8)` | Direct copy/assignment of a value |
| 3521 | `0x45f878` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5c, 4)` | Direct copy/assignment of a value |
| 3522 | `0x45f87c` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3523 | `0x45f880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100022ed, 8)` | Load value from memory address |
| 3524 | `0x45f880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x45f880` | **PTRSUB** | `(unique, 0x100022ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x45f884` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000dbd, 4), (const, 0x1, 4)` | Integer addition |
| 3527 | `0x45f888` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3528 | `0x45f88c` | **CBRANCH** | `` | `(ram, 0x45f8e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3529 | `0x45f894` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3530 | `0x45f8a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 3531 | `0x45f8a4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3532 | `0x45f8ac` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3533 | `0x45f8ac` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3534 | `0x45f8b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3535 | `0x45f8b0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x45f8b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x45f8b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x45f8b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x45f8b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x45f8b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x45f8b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x45f8b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3543 | `0x45f8b4` | **PTRSUB** | `(unique, 0x100022f5, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3544 | `0x45f8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3545 | `0x45f8bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3546 | `0x45f8bc` | **CBRANCH** | `` | `(ram, 0x45f8dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3547 | `0x45f8c0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000dbd, 4)` | Zero-extend integer to a larger bit-width |
| 3548 | `0x45f8c0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3549 | `0x45f8cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 3550 | `0x45f8cc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x45f8cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x45f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x45f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x45f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x45f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x45f8cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x45f8d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 3558 | `0x45f8d4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x45f8d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x45f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x45f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x45f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x45f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x45f8d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x45f8d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3566 | `0x45f8d8` | **PTRSUB** | `(unique, 0x10002305, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3567 | `0x45f8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002305, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3568 | `0x45f8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000231d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3569 | `0x45f8dc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000dbd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3570 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3571 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3572 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3575 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x45f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x45f8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3578 | `0x45f8dc` | **PTRSUB** | `(unique, 0x1000231d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3579 | `0x45f8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3580 | `0x45f8e0` | **PTRSUB** | `(unique, 0x10002325, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3581 | `0x45f8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002325, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3582 | `0x45f8e4` | **BRANCH** | `` | `(ram, 0x45f8ec, 1)` | Unconditional jump to target address |
| 3583 | `0x45f8e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3584 | `0x45f8e8` | **PTRSUB** | `(unique, 0x10002335, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3585 | `0x45f8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x45f8ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3587 | `0x45f8ec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000dbd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3588 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3589 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x45f8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x45f8f0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 3596 | `0x45f8f0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 3597 | `0x45f904` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 3598 | `0x45f904` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x45f904` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x45f904` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x45f904` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x45f904` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x45f904` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x45f904` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x45f908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x45f910` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3607 | `0x45f910` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x45f910` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x45f910` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x45f910` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x45f910` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x45f910` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x45f910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x45f914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3615 | `0x45f914` | **PTRSUB** | `(unique, 0x10002355, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x45f914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002355, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x45f918` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3618 | `0x45f91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3619 | `0x45f91c` | **PTRSUB** | `(unique, 0x10002365, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x45f91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3621 | `0x45f924` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3622 | `0x45f928` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3623 | `0x45f928` | **CBRANCH** | `` | `(ram, 0x45f938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3624 | `0x45f92c` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3625 | `0x45f92c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x45f92c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x45f92c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x45f92c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x45f92c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x45f92c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x45f92c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x45f934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3633 | `0x45f934` | **PTRSUB** | `(unique, 0x10002375, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x45f934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x45f938` | **MULTIEQUAL** | `(unique, 0x10000df5, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x45f938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x45f950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 3638 | `0x45f964` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3639 | `0x45f964` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 3640 | `0x45f964` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3641 | `0x45f964` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3642 | `0x45f968` | **COPY** | `(stack, 0xfffffffffffffd80, 8)` | `(const, 0x44504b5f424f4d, 8)` | Direct copy/assignment of a value |
| 3643 | `0x45f96c` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(const, 0x3636585f424f4d, 8)` | Direct copy/assignment of a value |
| 3644 | `0x45f970` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x5d, 4)` | Direct copy/assignment of a value |
| 3645 | `0x45f974` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3646 | `0x45f978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002395, 8)` | Load value from memory address |
| 3647 | `0x45f978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3648 | `0x45f978` | **PTRSUB** | `(unique, 0x10002395, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x45f97c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000df5, 4), (const, 0x1, 4)` | Integer addition |
| 3650 | `0x45f980` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 3651 | `0x45f984` | **CBRANCH** | `` | `(ram, 0x45f9e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3652 | `0x45f98c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 3653 | `0x45f99c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 3654 | `0x45f99c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 3655 | `0x45f9a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3656 | `0x45f9a4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3657 | `0x45f9a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3658 | `0x45f9a8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x45f9a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x45f9a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x45f9a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x45f9a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x45f9a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x45f9a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x45f9ac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3666 | `0x45f9ac` | **PTRSUB** | `(unique, 0x1000239d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x45f9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000239d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3668 | `0x45f9b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3669 | `0x45f9b4` | **CBRANCH** | `` | `(ram, 0x45f9d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3670 | `0x45f9b8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x10000df5, 4)` | Zero-extend integer to a larger bit-width |
| 3671 | `0x45f9b8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x218, 8)` | Integer multiplication |
| 3672 | `0x45f9c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 3673 | `0x45f9c4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x45f9c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x45f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x45f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x45f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x45f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x45f9c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x45f9cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 3681 | `0x45f9cc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x45f9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x45f9cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x45f9cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x45f9cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x45f9cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x45f9cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x45f9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3689 | `0x45f9d0` | **PTRSUB** | `(unique, 0x100023ad, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3690 | `0x45f9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x45f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023c5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3692 | `0x45f9d4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000df5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x45f9d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x45f9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3701 | `0x45f9d4` | **PTRSUB** | `(unique, 0x100023c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3702 | `0x45f9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3703 | `0x45f9d8` | **PTRSUB** | `(unique, 0x100023cd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x45f9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3705 | `0x45f9dc` | **BRANCH** | `` | `(ram, 0x45f9e4, 1)` | Unconditional jump to target address |
| 3706 | `0x45f9e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3707 | `0x45f9e0` | **PTRSUB** | `(unique, 0x100023dd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3708 | `0x45f9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3709 | `0x45f9e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x45f9e4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000df5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x45f9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x45f9e8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 3719 | `0x45f9e8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x83300, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 3720 | `0x45f9f8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 3721 | `0x45f9f8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x45f9f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x45f9f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x45f9f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x45f9f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x45f9f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x45f9f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x120e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x45f9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x45fa04` | **CALL** | `` | `(ram, 0x326d60, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3730 | `0x45fa04` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x45fa04` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x45fa04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x45fa04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x45fa04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x45fa04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x45fa04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x45fa08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3738 | `0x45fa08` | **PTRSUB** | `(unique, 0x100023fd, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3739 | `0x45fa08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3740 | `0x45fa0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3741 | `0x45fa10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3742 | `0x45fa10` | **PTRSUB** | `(unique, 0x1000240d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3743 | `0x45fa10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000240d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x45fa18` | **INT_AND** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 3745 | `0x45fa1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3746 | `0x45fa1c` | **CBRANCH** | `` | `(ram, 0x45fa28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3747 | `0x45fa20` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff90, 8)` | Direct function call |
| 3748 | `0x45fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x45fa20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x45fa20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x45fa20` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x45fa20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x45fa20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x45fa20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x122d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x45fa24` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3756 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x45fa28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x45fa34` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x7, 4), (const, 0...` | Direct function call |
| 3764 | `0x45fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x45fa34` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x45fa34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x45fa34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x45fa34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x45fa34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x45fa34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x45fa44` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x13, 4), (const, ...` | Direct function call |
| 3772 | `0x45fa44` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x45fa44` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x45fa44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x45fa44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x45fa44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x45fa44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x45fa44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x45fa54` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x14, 4), (const, ...` | Direct function call |
| 3780 | `0x45fa54` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x45fa54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x45fa54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x45fa54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x45fa54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x45fa54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x45fa54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x45fa64` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x14, 4), (const, ...` | Direct function call |
| 3788 | `0x45fa64` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x45fa64` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x45fa64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x45fa64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x45fa64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x45fa64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x45fa64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x45fa74` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x20, 4), (const, ...` | Direct function call |
| 3796 | `0x45fa74` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x45fa74` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x45fa74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x45fa74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x45fa74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x45fa74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x45fa74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x124b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x45fa84` | **CALL** | `` | `(ram, 0x32e180, 8), (register, 0x4000, 8), (const, 0x58, 4), (const, ...` | Direct function call |
| 3804 | `0x45fa84` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x45fa84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x45fa84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x45fa84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x45fa84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x45fa84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x45fa84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x45fa88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3812 | `0x45fa88` | **PTRSUB** | `(unique, 0x1000241d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3813 | `0x45fa88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000241d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3814 | `0x45fa8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3815 | `0x45fa8c` | **CBRANCH** | `` | `(ram, 0x45faec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3816 | `0x45fa9c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3817 | `0x45faa0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3818 | `0x45faac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x45faac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x45faac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x45fab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 3828 | `0x45fab0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x45fab0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x45fab0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x45fab0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x45fab0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x45fab0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x45fab0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x126c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x45fab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3836 | `0x45fab4` | **PTRSUB** | `(unique, 0x1000242d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x45fab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000242d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3838 | `0x45fac4` | **PTRSUB** | `(unique, 0x1000243d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3839 | `0x45fac4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000243d, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3840 | `0x45fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000244d, 8), (unique, 0x10002b85, 8)` | Store value to memory address |
| 3841 | `0x45fac8` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(const, 0x0, 8), (const, 0x925ee0, 8)` | Pointer subtraction or struct field offset access |
| 3842 | `0x45fac8` | **PTRSUB** | `(unique, 0x1000244d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3843 | `0x45fac8` | **CAST** | `(unique, 0x10002b85, 8)` | `(unique, 0x10000e85, 8)` | Type cast without changing bit representation |
| 3844 | `0x45facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 3845 | `0x45facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002465, 8), (unique, 0x10002b8d, 8)` | Store value to memory address |
| 3846 | `0x45facc` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(const, 0x0, 8), (const, 0x457c50, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x45facc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3848 | `0x45facc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3849 | `0x45facc` | **PTRSUB** | `(unique, 0x10002465, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3850 | `0x45facc` | **CAST** | `(unique, 0x10002b8d, 8)` | `(unique, 0x10000e7d, 8)` | Type cast without changing bit representation |
| 3851 | `0x45fad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b95, 8), (const, 0x0, 4)` | Store value to memory address |
| 3852 | `0x45fad0` | **PTRADD** | `(unique, 0x1000246d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3853 | `0x45fad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000246d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x45fad0` | **CAST** | `(unique, 0x10002b95, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3855 | `0x45fad4` | **CALL** | `` | `(ram, 0x32c750, 8), (unique, 0x10002b9d, 8), (register, 0x4000, 8)` | Direct function call |
| 3856 | `0x45fad4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x45fad4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x45fad4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x45fad4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x45fad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x45fad4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x45fad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x45fad4` | **PTRSUB** | `(unique, 0x10002b9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3864 | `0x45fad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3865 | `0x45fad8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3866 | `0x45fad8` | **PTRSUB** | `(unique, 0x1000247d, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3867 | `0x45fad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000247d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3868 | `0x45fadc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 3869 | `0x45fae0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x218, 8)` | Integer addition |
| 3870 | `0x45fae4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 3871 | `0x45fae8` | **CBRANCH** | `` | `(ram, 0x45faac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3872 | `0x45faec` | **INT_ADD** | `(unique, 0x10002ba5, 8)` | `(unique, 0x100006a5, 8), (const, 0x28, 8)` | Integer addition |
| 3873 | `0x45faec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3874 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (stack, 0xfffffffffffffd80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x45faec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x45faec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002ba5, 8)` | Type cast without changing bit representation |
| 3882 | `0x45faf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 3883 | `0x45faf8` | **CBRANCH** | `` | `(ram, 0x45fb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3884 | `0x45fb18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3885 | `0x45fb1c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 3886 | `0x45fb1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3887 | `0x45fb1c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 8)` | `(stack, 0xfffffffffffffd80, 8), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x45fb1c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x45fb1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x45fb1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x45fb1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x45fb1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x45fb1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12dc, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| __ptr | (register, 0x4000, 8) | ? | — | 64 | 78 | 14 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 145 | 13645 | 13500 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13366 | 13644 | 278 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13367 | 13644 | 277 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13644 | 13645 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13368 | 13645 | 277 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13368 | 13369 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13369 | 13370 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13370 | 13370 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 245 | 13642 | 13397 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13371 | 13641 | 270 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13372 | 13373 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13373 | 13641 | 268 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13641 | 13642 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13374 | 13642 | 268 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13374 | 13375 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13375 | 13376 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13376 | 13376 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 399 | 13639 | 13240 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13377 | 13638 | 261 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13378 | 13379 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13379 | 13638 | 259 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13638 | 13639 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13380 | 13639 | 259 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13380 | 13381 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13381 | 13382 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13382 | 13382 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 554 | 13636 | 13082 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13383 | 13635 | 252 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13384 | 13385 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13385 | 13635 | 250 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13635 | 13636 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13386 | 13636 | 250 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13386 | 13387 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13387 | 13388 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13388 | 13388 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 707 | 13633 | 12926 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13389 | 13632 | 243 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13390 | 13391 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13391 | 13632 | 241 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13632 | 13633 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13392 | 13633 | 241 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13392 | 13393 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13393 | 13394 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13394 | 13394 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 860 | 13630 | 12770 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13395 | 13629 | 234 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13396 | 13397 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13397 | 13629 | 232 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13629 | 13630 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13398 | 13630 | 232 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13398 | 13399 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13399 | 13400 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13400 | 13400 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1013 | 13627 | 12614 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13401 | 13626 | 225 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13402 | 13403 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13403 | 13626 | 223 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13626 | 13627 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13404 | 13627 | 223 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13404 | 13405 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13405 | 13406 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13406 | 13406 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1168 | 13624 | 12456 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13407 | 13623 | 216 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13408 | 13409 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13409 | 13623 | 214 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13623 | 13624 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13410 | 13624 | 214 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13410 | 13411 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13411 | 13412 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13412 | 13412 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1321 | 13621 | 12300 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13413 | 13620 | 207 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13414 | 13415 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13415 | 13620 | 205 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13620 | 13621 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13416 | 13621 | 205 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13416 | 13417 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13417 | 13418 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13418 | 13418 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1476 | 13618 | 12142 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13419 | 13617 | 198 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13420 | 13421 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13421 | 13617 | 196 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13617 | 13618 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13422 | 13618 | 196 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13422 | 13423 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13423 | 13424 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13424 | 13424 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1631 | 13615 | 11984 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13425 | 13614 | 189 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13426 | 13427 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13427 | 13614 | 187 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13614 | 13615 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13428 | 13615 | 187 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13428 | 13429 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13429 | 13430 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13430 | 13430 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1784 | 13612 | 11828 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13431 | 13611 | 180 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13432 | 13433 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13433 | 13611 | 178 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13611 | 13612 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13434 | 13612 | 178 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13434 | 13435 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13435 | 13436 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13436 | 13436 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 1937 | 13609 | 11672 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13437 | 13608 | 171 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13438 | 13439 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13439 | 13608 | 169 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13608 | 13609 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13440 | 13609 | 169 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13440 | 13441 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13441 | 13442 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13442 | 13442 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 2090 | 13606 | 11516 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13443 | 13605 | 162 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13444 | 13445 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13445 | 13605 | 160 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13605 | 13606 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13446 | 13606 | 160 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13446 | 13447 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13447 | 13448 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13448 | 13448 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 2243 | 13603 | 11360 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13449 | 13602 | 153 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13450 | 13451 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13451 | 13602 | 151 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13602 | 13603 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13452 | 13603 | 151 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13452 | 13453 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13453 | 13454 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13454 | 13454 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 2396 | 13600 | 11204 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13455 | 13599 | 144 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13456 | 13457 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13457 | 13599 | 142 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13599 | 13600 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13458 | 13600 | 142 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13458 | 13459 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13459 | 13460 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13460 | 13460 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 2549 | 13597 | 11048 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13461 | 13596 | 135 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13462 | 13463 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13463 | 13596 | 133 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13596 | 13597 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13464 | 13597 | 133 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13464 | 13465 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13465 | 13466 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13466 | 13466 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 2702 | 13594 | 10892 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13467 | 13593 | 126 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13468 | 13469 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13469 | 13593 | 124 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13593 | 13594 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13470 | 13594 | 124 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13470 | 13471 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13471 | 13472 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13472 | 13472 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 2855 | 13591 | 10736 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13473 | 13590 | 117 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13474 | 13475 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13475 | 13590 | 115 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13590 | 13591 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13476 | 13591 | 115 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13476 | 13477 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13477 | 13478 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13478 | 13478 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3008 | 13588 | 10580 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13479 | 13587 | 108 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13480 | 13481 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13481 | 13587 | 106 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13587 | 13588 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13482 | 13588 | 106 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13482 | 13483 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13483 | 13484 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13484 | 13484 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3161 | 13585 | 10424 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13485 | 13584 | 99 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13486 | 13487 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13487 | 13584 | 97 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13584 | 13585 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13488 | 13585 | 97 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13488 | 13489 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13489 | 13490 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13490 | 13490 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3314 | 13582 | 10268 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13491 | 13581 | 90 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13492 | 13493 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13493 | 13581 | 88 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13581 | 13582 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13494 | 13582 | 88 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13494 | 13495 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13495 | 13496 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13496 | 13496 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3467 | 13579 | 10112 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13497 | 13578 | 81 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13498 | 13499 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13499 | 13578 | 79 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13578 | 13579 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13500 | 13579 | 79 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13500 | 13501 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13501 | 13502 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13502 | 13502 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3620 | 13576 | 9956 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13503 | 13575 | 72 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13504 | 13505 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13505 | 13575 | 70 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13575 | 13576 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13506 | 13576 | 70 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13506 | 13507 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13507 | 13508 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13508 | 13508 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3773 | 13573 | 9800 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13509 | 13572 | 63 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13510 | 13511 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13511 | 13572 | 61 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13572 | 13573 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13512 | 13573 | 61 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13512 | 13513 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13513 | 13514 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13514 | 13514 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 3926 | 13570 | 9644 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13515 | 13569 | 54 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13516 | 13517 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13517 | 13569 | 52 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13569 | 13570 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13518 | 13570 | 52 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13518 | 13519 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13519 | 13520 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13520 | 13520 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 4079 | 13567 | 9488 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13521 | 13566 | 45 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13522 | 13523 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13523 | 13566 | 43 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13566 | 13567 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13524 | 13567 | 43 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13524 | 13525 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13525 | 13526 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13526 | 13526 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 4232 | 13564 | 9332 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13527 | 13563 | 36 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13528 | 13529 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13529 | 13563 | 34 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13563 | 13564 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13530 | 13564 | 34 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13530 | 13531 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13531 | 13532 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13532 | 13532 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 4385 | 13561 | 9176 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13533 | 13560 | 27 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13534 | 13535 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13535 | 13560 | 25 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13560 | 13561 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13536 | 13561 | 25 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13536 | 13537 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13537 | 13538 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13538 | 13538 | 0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 4538 | 13558 | 9020 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13539 | 13557 | 18 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13540 | 13541 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13541 | 13557 | 16 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13557 | 13558 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13542 | 13558 | 16 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13542 | 13543 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13543 | 13556 | 13 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13544 | 13556 | 12 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13545 | 13556 | 11 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13545 | 13546 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13546 | 13547 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13547 | 13548 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13548 | 13549 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13549 | 13550 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13550 | 13555 | 5 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13551 | 13555 | 4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13551 | 13552 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13552 | 13555 | 3 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13553 | 13554 | 1 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | ? | — | 13553 | 13553 | 0 |
| toAdd | (register, 0x4000, 8) | ? | — | 4716 | 19334 | 14618 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 286 | 315 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 441 | 470 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 596 | 625 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 749 | 778 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 902 | 931 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1055 | 1084 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1210 | 1239 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1363 | 1392 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1518 | 1547 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1673 | 1702 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1826 | 1855 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1979 | 2008 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2132 | 2161 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2285 | 2314 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2438 | 2467 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2591 | 2620 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2744 | 2773 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2897 | 2926 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3050 | 3079 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3203 | 3232 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3356 | 3385 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3509 | 3538 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3662 | 3691 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3815 | 3844 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 3968 | 3997 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 4121 | 4150 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 4274 | 4303 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 4427 | 4456 | 29 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 4580 | 4609 | 29 |
| lVar2 | (unique, 0x100006a5, 8) | ? | — | 42 | 5286 | 5244 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 4755 | 11017 | 6262 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 4755 | 19329 | 14574 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 4698 | 11017 | 6319 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 153 | 14497 | 14344 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14218 | 14496 | 278 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14219 | 14496 | 277 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14496 | 14497 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14220 | 14497 | 277 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14220 | 14221 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14221 | 14222 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14222 | 14222 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 252 | 14494 | 14242 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14223 | 14493 | 270 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14224 | 14225 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14225 | 14493 | 268 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14493 | 14494 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14226 | 14494 | 268 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14226 | 14227 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14227 | 14228 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14228 | 14228 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 407 | 14491 | 14084 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14229 | 14490 | 261 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14230 | 14231 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14231 | 14490 | 259 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14490 | 14491 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14232 | 14491 | 259 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14232 | 14233 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14233 | 14234 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14234 | 14234 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 562 | 14488 | 13926 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14235 | 14487 | 252 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14236 | 14237 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14237 | 14487 | 250 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14487 | 14488 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14238 | 14488 | 250 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14238 | 14239 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14239 | 14240 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14240 | 14240 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 715 | 14485 | 13770 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14241 | 14484 | 243 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14242 | 14243 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14243 | 14484 | 241 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14484 | 14485 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14244 | 14485 | 241 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14244 | 14245 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14245 | 14246 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14246 | 14246 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 868 | 14482 | 13614 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14247 | 14481 | 234 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14248 | 14249 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14249 | 14481 | 232 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14481 | 14482 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14250 | 14482 | 232 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14250 | 14251 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14251 | 14252 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14252 | 14252 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1021 | 14479 | 13458 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14253 | 14478 | 225 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14254 | 14255 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14255 | 14478 | 223 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14478 | 14479 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14256 | 14479 | 223 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14256 | 14257 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14257 | 14258 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14258 | 14258 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1176 | 14476 | 13300 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14259 | 14475 | 216 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14260 | 14261 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14261 | 14475 | 214 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14475 | 14476 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14262 | 14476 | 214 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14262 | 14263 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14263 | 14264 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14264 | 14264 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1329 | 14473 | 13144 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14265 | 14472 | 207 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14266 | 14267 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14267 | 14472 | 205 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14472 | 14473 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14268 | 14473 | 205 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14268 | 14269 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14269 | 14270 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14270 | 14270 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1484 | 14470 | 12986 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14271 | 14469 | 198 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14272 | 14273 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14273 | 14469 | 196 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14469 | 14470 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14274 | 14470 | 196 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14274 | 14275 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14275 | 14276 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14276 | 14276 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1639 | 14467 | 12828 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14277 | 14466 | 189 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14278 | 14279 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14279 | 14466 | 187 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14466 | 14467 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14280 | 14467 | 187 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14280 | 14281 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14281 | 14282 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14282 | 14282 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1792 | 14464 | 12672 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14283 | 14463 | 180 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14284 | 14285 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14285 | 14463 | 178 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14463 | 14464 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14286 | 14464 | 178 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14286 | 14287 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14287 | 14288 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14288 | 14288 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 1945 | 14461 | 12516 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14289 | 14460 | 171 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14290 | 14291 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14291 | 14460 | 169 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14460 | 14461 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14292 | 14461 | 169 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14292 | 14293 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14293 | 14294 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14294 | 14294 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2098 | 14458 | 12360 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14295 | 14457 | 162 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14296 | 14297 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14297 | 14457 | 160 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14457 | 14458 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14298 | 14458 | 160 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14298 | 14299 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14299 | 14300 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14300 | 14300 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2251 | 14455 | 12204 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14301 | 14454 | 153 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14302 | 14303 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14303 | 14454 | 151 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14454 | 14455 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14304 | 14455 | 151 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14304 | 14305 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14305 | 14306 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14306 | 14306 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2404 | 14452 | 12048 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14307 | 14451 | 144 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14308 | 14309 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14309 | 14451 | 142 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14451 | 14452 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14310 | 14452 | 142 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14310 | 14311 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14311 | 14312 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14312 | 14312 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2557 | 14449 | 11892 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14313 | 14448 | 135 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14314 | 14315 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14315 | 14448 | 133 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14448 | 14449 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14316 | 14449 | 133 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14316 | 14317 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14317 | 14318 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14318 | 14318 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2710 | 14446 | 11736 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14319 | 14445 | 126 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14320 | 14321 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14321 | 14445 | 124 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14445 | 14446 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14322 | 14446 | 124 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14322 | 14323 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14323 | 14324 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14324 | 14324 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 2863 | 14443 | 11580 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14325 | 14442 | 117 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14326 | 14327 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14327 | 14442 | 115 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14442 | 14443 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14328 | 14443 | 115 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14328 | 14329 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14329 | 14330 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14330 | 14330 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 3016 | 14440 | 11424 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14331 | 14439 | 108 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14332 | 14333 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14333 | 14439 | 106 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14439 | 14440 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14334 | 14440 | 106 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14334 | 14335 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14335 | 14336 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14336 | 14336 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 3169 | 14437 | 11268 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14337 | 14436 | 99 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14338 | 14339 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14339 | 14436 | 97 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 14436 | 14437 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ddbc | MULTIEQUAL@0x45ddc8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ddc8 | INDIRECT@0x45dde0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45deb4 | MULTIEQUAL@0x45dec4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dec4 | INDIRECT@0x45dedc |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dfac | MULTIEQUAL@0x45dfbc |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45dfbc | INDIRECT@0x45dfd4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e0a4 | MULTIEQUAL@0x45e0b4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e0b4 | INDIRECT@0x45e0cc |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e19c | MULTIEQUAL@0x45e1ac |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e1ac | INDIRECT@0x45e1c4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e294 | MULTIEQUAL@0x45e2a4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e2a4 | INDIRECT@0x45e2bc |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e38c | MULTIEQUAL@0x45e39c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e39c | INDIRECT@0x45e3b4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e484 | MULTIEQUAL@0x45e494 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e494 | INDIRECT@0x45e4ac |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e57c | MULTIEQUAL@0x45e58c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e58c | INDIRECT@0x45e5a4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e674 | MULTIEQUAL@0x45e684 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e684 | INDIRECT@0x45e69c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e76c | MULTIEQUAL@0x45e77c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e77c | INDIRECT@0x45e794 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e864 | MULTIEQUAL@0x45e874 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e874 | INDIRECT@0x45e88c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e95c | MULTIEQUAL@0x45e96c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45e96c | INDIRECT@0x45e984 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ea54 | MULTIEQUAL@0x45ea64 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ea64 | INDIRECT@0x45ea7c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45eb4c | MULTIEQUAL@0x45eb5c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45eb5c | INDIRECT@0x45eb74 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ec44 | MULTIEQUAL@0x45ec54 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ec54 | INDIRECT@0x45ec6c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ed3c | MULTIEQUAL@0x45ed4c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ed4c | INDIRECT@0x45ed64 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ee34 | MULTIEQUAL@0x45ee44 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ee44 | INDIRECT@0x45ee5c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ef2c | MULTIEQUAL@0x45ef3c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45ef3c | INDIRECT@0x45ef54 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f024 | MULTIEQUAL@0x45f034 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f034 | INDIRECT@0x45f04c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f11c | MULTIEQUAL@0x45f12c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f12c | INDIRECT@0x45f144 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f214 | MULTIEQUAL@0x45f224 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f224 | INDIRECT@0x45f23c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f30c | MULTIEQUAL@0x45f31c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f31c | INDIRECT@0x45f334 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f404 | MULTIEQUAL@0x45f414 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f414 | INDIRECT@0x45f42c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f4fc | MULTIEQUAL@0x45f50c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f50c | INDIRECT@0x45f524 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f5f4 | MULTIEQUAL@0x45f604 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f604 | INDIRECT@0x45f61c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f6ec | MULTIEQUAL@0x45f6fc |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f6fc | INDIRECT@0x45f714 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f7e4 | MULTIEQUAL@0x45f7f4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f7f4 | INDIRECT@0x45f80c |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f8dc | MULTIEQUAL@0x45f8ec |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f8ec | INDIRECT@0x45f904 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f9d4 | MULTIEQUAL@0x45f9e4 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45f9e4 | INDIRECT@0x45f9f8 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45fa28 | INDIRECT@0x45fa34 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45faac | INDIRECT@0x45fab0 |
| local_280 | (stack, 0xfffffffffffffd80, 8) | 0x45faec | INDIRECT@0x45fb1c |
| lVar5 | (register, 0x40a0, 8) | 0x45faac | PTRADD@0x45fac4, INT_ADD@0x45fae0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ddbc | MULTIEQUAL@0x45ddc8 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ddc8 | INDIRECT@0x45dde0 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45deb4 | MULTIEQUAL@0x45dec4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dec4 | INDIRECT@0x45dedc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dfac | MULTIEQUAL@0x45dfbc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45dfbc | INDIRECT@0x45dfd4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e0a4 | MULTIEQUAL@0x45e0b4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e0b4 | INDIRECT@0x45e0cc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e19c | MULTIEQUAL@0x45e1ac |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e1ac | INDIRECT@0x45e1c4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e294 | MULTIEQUAL@0x45e2a4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e2a4 | INDIRECT@0x45e2bc |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e38c | MULTIEQUAL@0x45e39c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e39c | INDIRECT@0x45e3b4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e484 | MULTIEQUAL@0x45e494 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e494 | INDIRECT@0x45e4ac |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e57c | MULTIEQUAL@0x45e58c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e58c | INDIRECT@0x45e5a4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e674 | MULTIEQUAL@0x45e684 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e684 | INDIRECT@0x45e69c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e76c | MULTIEQUAL@0x45e77c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e77c | INDIRECT@0x45e794 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e864 | MULTIEQUAL@0x45e874 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e874 | INDIRECT@0x45e88c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e95c | MULTIEQUAL@0x45e96c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45e96c | INDIRECT@0x45e984 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ea54 | MULTIEQUAL@0x45ea64 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ea64 | INDIRECT@0x45ea7c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45eb4c | MULTIEQUAL@0x45eb5c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45eb5c | INDIRECT@0x45eb74 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ec44 | MULTIEQUAL@0x45ec54 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ec54 | INDIRECT@0x45ec6c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ed3c | MULTIEQUAL@0x45ed4c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ed4c | INDIRECT@0x45ed64 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ee34 | MULTIEQUAL@0x45ee44 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ee44 | INDIRECT@0x45ee5c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ef2c | MULTIEQUAL@0x45ef3c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45ef3c | INDIRECT@0x45ef54 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f024 | MULTIEQUAL@0x45f034 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f034 | INDIRECT@0x45f04c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f11c | MULTIEQUAL@0x45f12c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f12c | INDIRECT@0x45f144 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f214 | MULTIEQUAL@0x45f224 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f224 | INDIRECT@0x45f23c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f30c | MULTIEQUAL@0x45f31c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f31c | INDIRECT@0x45f334 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x45f404 | MULTIEQUAL@0x45f414 |

---

[Next part →](KeyboardControlsScreen_DoVehicleMappings_0x45dcbc_2.md)