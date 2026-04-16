_Part 1 of 6_ | [Next part](CHID_CHID_0x442384_2.md)

---

# Function: `CHID`

> **Qualified Name:** `CHID::CHID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442384` |
| **Signature** | `void CHID(CHID * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4289 |
| **Body Range** | `0x442384` .. `0x446687` |

## Function Metadata

**Comment:**

HID.cpp:45
DWARF DIE: 28558b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHID(CHID * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x442384
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void CHID(CHID * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: char[97] | char[97
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: undefined5 | undefined5
 * TYPE: CHID * | CHID
 * TYPE: MappingPair * | MappingPair
 */

/* HID.cpp:45
   DWARF DIE: 28558b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHID(CHID * this) */

void __thiscall CHID::CHID(CHID *this)

{
  uint uVar1;
  long lVar2;
  MappingPair *pMVar3;
  MappingPair *pMVar4;
  MappingPair *pMVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_f0;
  undefined1[31] local_ec;
  undefined1 uStack_e7;
  undefined1 uStack_e6;
  undefined1 uStack_e5;
  undefined1 uStack_e4;
  undefined1 uStack_e3;
  undefined1 uStack_e2;
  undefined1 uStack_e1;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  byte local_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  char acStack_c9 [97];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline void Clear(OSArray<MappingPair> * this) */
  this->_vptr_CHID = (_func_int **)&PTR___cxa_pure_virtual_00925040;
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item)
                       Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  m_nDeadFrames = 0;
  m_MappingPairs.numEntries = 0;
  local_f0 = 0;
  uStack_e4 = 0x55;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x4b;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x4f;
  uStack_df = 0x57;
  uStack_de = 0x4e;
  uStack_dd = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  if (m_MappingPairs.numAlloced == 0) {
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc(0x210);
    if (m_MappingPairs.dataPtr == (MappingPair *)0x0) {
      uVar6 = 0;
    }
    else {
      free(m_MappingPairs.dataPtr);
      uVar6 = m_MappingPairs.numEntries;
    }
    m_MappingPairs.numAlloced = 4;
    m_MappingPairs.dataPtr = pMVar5;
  }
  else {
    uVar6 = 0;
  }
  pMVar5 = m_MappingPairs.dataPtr;
  uVar7 = m_MappingPairs.numAlloced;
  memcpy(m_MappingPairs.dataPtr + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 1;
  uStack_e4 = 0x41;
  uStack_e3 = 0x54;
  uStack_e2 = 0x54;
  uStack_e1 = 0x41;
  uStack_e0 = 0x43;
  uStack_df = 0x4b;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 2;
  uStack_e4 = 0x53;
  uStack_e3 = 0x50;
  uStack_e2 = 0x52;
  uStack_e1 = 0x49;
  uStack_e0 = 0x4e;
  uStack_df = 0x54;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 3;
  uStack_e4 = 0x4a;
  uStack_e3 = 0x55;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x50;
  uStack_e0 = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 4;
  uStack_e4 = 0x43;
  uStack_e3 = 0x52;
  uStack_e2 = 0x4f;
  uStack_e1 = 0x55;
  uStack_e0 = 0x43;
  uStack_df = 0x48;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 5;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x52;
  uStack_db = 0;
  uStack_e4 = 0x45;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x54;
  uStack_e1 = 0x45;
  uStack_e0 = 0x52;
  uStack_df = 0x5f;
  uStack_de = 0x43;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 6;
  uStack_e4 = 0x42;
  uStack_e3 = 0x52;
  uStack_e2 = 0x41;
  uStack_e1 = 0x4b;
  uStack_e0 = 0x45;
  uStack_df = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 7;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x45;
  uStack_db = 0;
  uStack_e4 = 0x48;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x44;
  uStack_e0 = 0x42;
  uStack_df = 0x52;
  uStack_de = 0x41;
  uStack_dd = 0x4b;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 8;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x54;
  uStack_db = 0x45;
  uStack_e4 = 0x41;
  uStack_e3 = 0x43;
  uStack_e2 = 0x43;
  uStack_e1 = 0x45;
  uStack_e0 = 0x4c;
  uStack_df = 0x45;
  uStack_de = 0x52;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 9;
  uStack_dc = 0x4c;
  uStack_db = 0x4f;
  uStack_da = 0x53;
  uStack_d9 = 0x45;
  uStack_d8 = 0x52;
  uStack_d7 = 0;
  uStack_e4 = 0x43;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x45;
  uStack_e0 = 0x52;
  uStack_df = 0x41;
  uStack_de = 0x5f;
  uStack_dd = 0x43;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 10;
  uStack_dc = 0x41;
  uStack_db = 0x52;
  uStack_da = 0x54;
  uStack_d9 = 0x48;
  uStack_d8 = 0x45;
  uStack_d7 = 0x52;
  uStack_d6 = 0;
  uStack_e4 = 0x43;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x45;
  uStack_e0 = 0x52;
  uStack_df = 0x41;
  uStack_de = 0x5f;
  uStack_dd = 0x46;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0xb;
  uStack_e4 = 0x48;
  uStack_e3 = 0x4f;
  uStack_e2 = 0x52;
  uStack_e1 = 0x4e;
  uStack_e0 = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0xc;
  uStack_d9 = 0x53;
  uStack_d8 = 0x54;
  uStack_d7 = 0x41;
  uStack_d6 = 0x54;
  uStack_d5 = 0x49;
  uStack_d4 = 0x4f;
  uStack_d3 = 0x4e;
  uStack_d2 = 0;
  uStack_dc = 0x45;
  uStack_db = 0x56;
  uStack_da = 0x5f;
  uStack_e4 = 0x52;
  uStack_e3 = 0x41;
  uStack_e2 = 0x44;
  uStack_e1 = 0x49;
  uStack_e0 = 0x4f;
  uStack_df = 0x5f;
  uStack_de = 0x50;
  uStack_dd = 0x52;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0xd;
  uStack_d9 = 0x53;
  uStack_d8 = 0x54;
  uStack_d7 = 0x41;
  uStack_d6 = 0x54;
  uStack_d5 = 0x49;
  uStack_d4 = 0x4f;
  uStack_d3 = 0x4e;
  uStack_d2 = 0;
  uStack_dc = 0x58;
  uStack_db = 0x54;
  uStack_da = 0x5f;
  uStack_e4 = 0x52;
  uStack_e3 = 0x41;
  uStack_e2 = 0x44;
  uStack_e1 = 0x49;
  uStack_e0 = 0x4f;
  uStack_df = 0x5f;
  uStack_de = 0x4e;
  uStack_dd = 0x45;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0xe;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x41;
  uStack_db = 0x54;
  uStack_da = 0x53;
  uStack_d9 = 0;
  uStack_e4 = 0x56;
  uStack_e3 = 0x49;
  uStack_e2 = 0x54;
  uStack_e1 = 0x41;
  uStack_e0 = 0x4c;
  uStack_df = 0x5f;
  uStack_de = 0x53;
  uStack_dd = 0x54;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0xf;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x50;
  uStack_db = 0x4f;
  uStack_da = 0x4e;
  uStack_d9 = 0;
  uStack_e4 = 0x4e;
  uStack_e3 = 0x45;
  uStack_e2 = 0x58;
  uStack_e1 = 0x54;
  uStack_e0 = 0x5f;
  uStack_df = 0x57;
  uStack_de = 0x45;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x10;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x50;
  uStack_db = 0x4f;
  uStack_da = 0x4e;
  uStack_d9 = 0;
  uStack_e4 = 0x50;
  uStack_e3 = 0x52;
  uStack_e2 = 0x45;
  uStack_e1 = 0x56;
  uStack_e0 = 0x5f;
  uStack_df = 0x57;
  uStack_de = 0x45;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x11;
  uStack_e4 = 0x52;
  uStack_e3 = 0x41;
  uStack_e2 = 0x44;
  uStack_e1 = 0x41;
  uStack_e0 = 0x52;
  uStack_df = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x12;
  uStack_dc = 0x5f;
  uStack_db = 0x42;
  uStack_da = 0x41;
  uStack_d9 = 0x43;
  uStack_d8 = 0x4b;
  uStack_d7 = 0;
  uStack_e4 = 0x50;
  uStack_e3 = 0x45;
  uStack_e2 = 0x44;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x4c;
  uStack_df = 0x4f;
  uStack_de = 0x4f;
  uStack_dd = 0x4b;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x13;
  uStack_da = 0x4f;
  uStack_d9 = 0x4b;
  uStack_d8 = 0x5f;
  uStack_d7 = 0x4c;
  uStack_d6 = 0x45;
  uStack_d5 = 0x46;
  uStack_d4 = 0x54;
  uStack_d3 = 0;
  uStack_dc = 0x4c;
  uStack_db = 0x4f;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x14;
  uStack_d9 = 0x4b;
  uStack_d8 = 0x5f;
  uStack_d7 = 0x52;
  uStack_d6 = 0x49;
  uStack_d5 = 0x47;
  uStack_d4 = 0x48;
  uStack_d3 = 0x54;
  uStack_d2 = 0;
  uStack_dc = 0x4c;
  uStack_db = 0x4f;
  uStack_da = 0x4f;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x15;
  uStack_da = 0x4f;
  uStack_d9 = 0x4b;
  uStack_d8 = 0x5f;
  uStack_d7 = 0x42;
  uStack_d6 = 0x41;
  uStack_d5 = 0x43;
  uStack_d4 = 0x4b;
  uStack_d3 = 0;
  uStack_dc = 0x4c;
  uStack_db = 0x4f;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x16;
  local_cc = 0;
  uStack_d4 = 0x44;
  uStack_d3 = 0x5f;
  uStack_d2 = 0x43;
  uStack_d1 = 0x41;
  uStack_d0 = 0x4e;
  uStack_cf = 0x43;
  uStack_ce = 0x45;
  uStack_cd = 0x4c;
  uStack_dc = 0x53;
  uStack_db = 0x54;
  uStack_da = 0x41;
  uStack_d9 = 0x52;
  uStack_d8 = 0x54;
  uStack_d7 = 0x5f;
  uStack_d6 = 0x41;
  uStack_d5 = 0x4e;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x49;
  uStack_e2 = 0x53;
  uStack_e1 = 0x53;
  uStack_e0 = 0x49;
  uStack_df = 0x4f;
  uStack_de = 0x4e;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x17;
  builtin_strncpy(acStack_c9,"GILANTE",8);
  local_cc = 0x5f;
  uStack_cb = 0x56;
  uStack_ca = 0x49;
  uStack_d4 = 0x44;
  uStack_d3 = 0x5f;
  uStack_d2 = 0x43;
  uStack_d1 = 0x41;
  uStack_d0 = 0x4e;
  uStack_cf = 0x43;
  uStack_ce = 0x45;
  uStack_cd = 0x4c;
  uStack_dc = 0x53;
  uStack_db = 0x54;
  uStack_da = 0x41;
  uStack_d9 = 0x52;
  uStack_d8 = 0x54;
  uStack_d7 = 0x5f;
  uStack_d6 = 0x41;
  uStack_d5 = 0x4e;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x49;
  uStack_e2 = 0x53;
  uStack_e1 = 0x53;
  uStack_e0 = 0x49;
  uStack_df = 0x4f;
  uStack_de = 0x4e;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x18;
  uStack_dc = 0x53;
  uStack_db = 0x54;
  uStack_da = 0x45;
  uStack_d9 = 0x45;
  uStack_d8 = 0x52;
  uStack_d7 = 0x5f;
  uStack_d6 = 0x58;
  uStack_d5 = 0;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x19;
  uStack_dc = 0x53;
  uStack_db = 0x54;
  uStack_da = 0x45;
  uStack_d9 = 0x45;
  uStack_d8 = 0x52;
  uStack_d7 = 0x5f;
  uStack_d6 = 0x59;
  uStack_d5 = 0;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x1a;
  uStack_d9 = 0x45;
  uStack_d8 = 0x52;
  uStack_d7 = 0x5f;
  uStack_d6 = 0x4c;
  uStack_d5 = 0x45;
  uStack_d4 = 0x46;
  uStack_d3 = 0x54;
  uStack_d2 = 0;
  uStack_dc = 0x53;
  uStack_db = 0x54;
  uStack_da = 0x45;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x1b;
  uStack_d8 = 0x52;
  uStack_d7 = 0x5f;
  uStack_d6 = 0x52;
  uStack_d5 = 0x49;
  uStack_d4 = 0x47;
  uStack_d3 = 0x48;
  uStack_d2 = 0x54;
  uStack_d1 = 0;
  uStack_dc = 0x53;
  uStack_db = 0x54;
  uStack_da = 0x45;
  uStack_d9 = 0x45;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x1c;
  uStack_e4 = 0x4c;
  uStack_e3 = 0x4f;
  uStack_e2 = 0x4f;
  uStack_e1 = 0x4b;
  uStack_e0 = 0x5f;
  uStack_df = 0x58;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x1d;
  uStack_e4 = 0x4c;
  uStack_e3 = 0x4f;
  uStack_e2 = 0x4f;
  uStack_e1 = 0x4b;
  uStack_e0 = 0x5f;
  uStack_df = 0x59;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x1e;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x5f;
  uStack_db = 0x58;
  uStack_e4 = 0x50;
  uStack_e3 = 0x45;
  uStack_e2 = 0x44;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x4d;
  uStack_df = 0x4f;
  uStack_de = 0x56;
  uStack_dd = 0x45;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x1f;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x5f;
  uStack_db = 0x59;
  uStack_e4 = 0x50;
  uStack_e3 = 0x45;
  uStack_e2 = 0x44;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x4d;
  uStack_df = 0x4f;
  uStack_de = 0x56;
  uStack_dd = 0x45;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x20;
  uStack_dc = 0x52;
  uStack_db = 0x41;
  uStack_da = 0x55;
  uStack_d9 = 0x4c;
  uStack_d8 = 0x49;
  uStack_d7 = 0x43;
  uStack_d6 = 0x53;
  uStack_d5 = 0;
  uStack_e4 = 0x41;
  uStack_e3 = 0x55;
  uStack_e2 = 0x54;
  uStack_e1 = 0x4f;
  uStack_e0 = 0x5f;
  uStack_df = 0x48;
  uStack_de = 0x59;
  uStack_dd = 0x44;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x21;
  local_cc = 0x45;
  uStack_cb = 0;
  uStack_d4 = 0x5f;
  uStack_d3 = 0x50;
  uStack_d2 = 0x55;
  uStack_d1 = 0x52;
  uStack_d0 = 0x43;
  uStack_cf = 0x48;
  uStack_ce = 0x41;
  uStack_cd = 0x53;
  uStack_dc = 0x50;
  uStack_db = 0x4f;
  uStack_da = 0x4e;
  uStack_d9 = 0x53;
  uStack_d8 = 0x5f;
  uStack_d7 = 0x41;
  uStack_d6 = 0x4e;
  uStack_d5 = 0x44;
  uStack_e4 = 0x53;
  uStack_e3 = 0x57;
  uStack_e2 = 0x41;
  uStack_e1 = 0x50;
  uStack_e0 = 0x5f;
  uStack_df = 0x57;
  uStack_de = 0x45;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x22;
  uStack_dc = 0x4f;
  uStack_db = 0x4f;
  uStack_da = 0x4d;
  uStack_d9 = 0x5f;
  uStack_d8 = 0x49;
  uStack_d7 = 0x4e;
  uStack_d6 = 0;
  uStack_e4 = 0x57;
  uStack_e3 = 0x45;
  uStack_e2 = 0x41;
  uStack_e1 = 0x50;
  uStack_e0 = 0x4f;
  uStack_df = 0x4e;
  uStack_de = 0x5f;
  uStack_dd = 0x5a;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x23;
  uStack_dc = 0x4f;
  uStack_db = 0x4f;
  uStack_da = 0x4d;
  uStack_d9 = 0x5f;
  uStack_d8 = 0x4f;
  uStack_d7 = 0x55;
  uStack_d6 = 0x54;
  uStack_d5 = 0;
  uStack_e4 = 0x57;
  uStack_e3 = 0x45;
  uStack_e2 = 0x41;
  uStack_e1 = 0x50;
  uStack_e0 = 0x4f;
  uStack_df = 0x4e;
  uStack_de = 0x5f;
  uStack_dd = 0x5a;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x24;
  local_cc = 0;
  uStack_d4 = 0x41;
  uStack_d3 = 0x52;
  uStack_d2 = 0x47;
  uStack_d1 = 0x45;
  uStack_d0 = 0x54;
  uStack_cf = 0x49;
  uStack_ce = 0x4e;
  uStack_cd = 0x47;
  uStack_dc = 0x44;
  uStack_db = 0x5f;
  uStack_da = 0x45;
  uStack_d9 = 0x58;
  uStack_d8 = 0x49;
  uStack_d7 = 0x54;
  uStack_d6 = 0x5f;
  uStack_d5 = 0x54;
  uStack_e4 = 0x45;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x54;
  uStack_e1 = 0x45;
  uStack_e0 = 0x52;
  uStack_df = 0x5f;
  uStack_de = 0x41;
  uStack_dd = 0x4e;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x25;
  uStack_dc = 0x42;
  uStack_db = 0x4f;
  uStack_da = 0x4d;
  uStack_d9 = 0x42;
  uStack_d8 = 0;
  uStack_e4 = 0x56;
  uStack_e3 = 0x45;
  uStack_e2 = 0x48;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x26;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x45;
  uStack_db = 0x46;
  uStack_da = 0x54;
  uStack_d9 = 0;
  uStack_e4 = 0x54;
  uStack_e3 = 0x55;
  uStack_e2 = 0x52;
  uStack_e1 = 0x52;
  uStack_e0 = 0x45;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x4c;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x27;
  uStack_dc = 0x49;
  uStack_db = 0x47;
  uStack_da = 0x48;
  uStack_d9 = 0x54;
  uStack_d8 = 0;
  uStack_e4 = 0x54;
  uStack_e3 = 0x55;
  uStack_e2 = 0x52;
  uStack_e1 = 0x52;
  uStack_e0 = 0x45;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x52;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x28;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x41;
  uStack_e2 = 0x47;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x45;
  uStack_df = 0x54;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x29;
  uStack_dc = 0x53;
  uStack_db = 0x43;
  uStack_da = 0x45;
  uStack_d9 = 0x4e;
  uStack_d8 = 0x45;
  uStack_d7 = 0;
  uStack_e4 = 0x53;
  uStack_e3 = 0x4b;
  uStack_e2 = 0x49;
  uStack_e1 = 0x50;
  uStack_e0 = 0x5f;
  uStack_df = 0x43;
  uStack_de = 0x55;
  uStack_dd = 0x54;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x2a;
  uStack_dc = 0x52;
  uStack_db = 0x55;
  uStack_da = 0x49;
  uStack_d9 = 0x54;
  uStack_d8 = 0;
  uStack_e4 = 0x47;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x47;
  uStack_e0 = 0x5f;
  uStack_df = 0x52;
  uStack_de = 0x45;
  uStack_dd = 0x43;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x2b;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4f;
  uStack_db = 0x52;
  uStack_da = 0x45;
  uStack_d9 = 0;
  uStack_e4 = 0x47;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x47;
  uStack_e0 = 0x5f;
  uStack_df = 0x49;
  uStack_de = 0x47;
  uStack_dd = 0x4e;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x2c;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4c;
  uStack_db = 0x4f;
  uStack_da = 0x57;
  uStack_d9 = 0;
  uStack_e4 = 0x47;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x47;
  uStack_e0 = 0x5f;
  uStack_df = 0x46;
  uStack_de = 0x4f;
  uStack_dd = 0x4c;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x2d;
  uStack_d9 = 0x4f;
  uStack_d8 = 0x53;
  uStack_d7 = 0x49;
  uStack_d6 = 0x54;
  uStack_d5 = 0x49;
  uStack_d4 = 0x4f;
  uStack_d3 = 0x4e;
  uStack_d2 = 0;
  uStack_dc = 0x44;
  uStack_db = 0x5f;
  uStack_da = 0x50;
  uStack_e4 = 0x47;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x47;
  uStack_e0 = 0x5f;
  uStack_df = 0x48;
  uStack_de = 0x4f;
  uStack_dd = 0x4c;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x2e;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x50;
  uStack_db = 0;
  uStack_e4 = 0x52;
  uStack_e3 = 0x48;
  uStack_e2 = 0x59;
  uStack_e1 = 0x54;
  uStack_e0 = 0x48;
  uStack_df = 0x4d;
  uStack_de = 0x5f;
  uStack_dd = 0x55;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x2f;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4f;
  uStack_db = 0x57;
  uStack_da = 0x4e;
  uStack_d9 = 0;
  uStack_e4 = 0x52;
  uStack_e3 = 0x48;
  uStack_e2 = 0x59;
  uStack_e1 = 0x54;
  uStack_e0 = 0x48;
  uStack_df = 0x4d;
  uStack_de = 0x5f;
  uStack_dd = 0x44;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x30;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x45;
  uStack_db = 0x46;
  uStack_da = 0x54;
  uStack_d9 = 0;
  uStack_e4 = 0x52;
  uStack_e3 = 0x48;
  uStack_e2 = 0x59;
  uStack_e1 = 0x54;
  uStack_e0 = 0x48;
  uStack_df = 0x4d;
  uStack_de = 0x5f;
  uStack_dd = 0x4c;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x31;
  uStack_dc = 0x49;
  uStack_db = 0x47;
  uStack_da = 0x48;
  uStack_d9 = 0x54;
  uStack_d8 = 0;
  uStack_e4 = 0x52;
  uStack_e3 = 0x48;
  uStack_e2 = 0x59;
  uStack_e1 = 0x54;
  uStack_e0 = 0x48;
  uStack_df = 0x4d;
  uStack_de = 0x5f;
  uStack_dd = 0x52;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x32;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x4e;
  uStack_db = 0x45;
  uStack_e4 = 0x44;
  uStack_e3 = 0x52;
  uStack_e2 = 0x4f;
  uStack_e1 = 0x50;
  uStack_e0 = 0x5f;
  uStack_df = 0x43;
  uStack_de = 0x52;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x33;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4d;
  uStack_db = 0;
  uStack_e4 = 0x44;
  uStack_e3 = 0x52;
  uStack_e2 = 0x4f;
  uStack_e1 = 0x50;
  uStack_e0 = 0x5f;
  uStack_df = 0x49;
  uStack_de = 0x54;
  uStack_dd = 0x45;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x34;
  uStack_e4 = 0x50;
  uStack_e3 = 0x48;
  uStack_e2 = 0x4f;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x45;
  uStack_df = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x35;
  uStack_e4 = 0x4e;
  uStack_e3 = 0x49;
  uStack_e2 = 0x54;
  uStack_e1 = 0x52;
  uStack_e0 = 0x4f;
  uStack_df = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x36;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0;
  uStack_e4 = 0x43;
  uStack_e3 = 0x52;
  uStack_e2 = 0x41;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x45;
  uStack_df = 0x5f;
  uStack_de = 0x55;
  uStack_dd = 0x50;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x37;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x57;
  uStack_db = 0x4e;
  uStack_e4 = 0x43;
  uStack_e3 = 0x52;
  uStack_e2 = 0x41;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x45;
  uStack_df = 0x5f;
  uStack_de = 0x44;
  uStack_dd = 0x4f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x38;
  uStack_e4 = 0x41;
  uStack_e3 = 0x43;
  uStack_e2 = 0x43;
  uStack_e1 = 0x45;
  uStack_e0 = 0x50;
  uStack_df = 0x54;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x39;
  uStack_e4 = 0x43;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x43;
  uStack_e0 = 0x45;
  uStack_df = 0x4c;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x3a;
  uStack_e4 = 0x47;
  uStack_e3 = 0x52;
  uStack_e2 = 0x41;
  uStack_e1 = 0x42;
  uStack_e0 = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x3b;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_e4 = 0x53;
  uStack_e3 = 0x54;
  uStack_e2 = 0x49;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x47;
  uStack_df = 0x45;
  uStack_de = 0x52;
  uStack_dd = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x3c;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4e;
  uStack_db = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x44;
  uStack_de = 0x4f;
  uStack_dd = 0x57;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x3d;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x55;
  uStack_de = 0x50;
  uStack_dd = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x3e;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x54;
  uStack_db = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x4c;
  uStack_de = 0x45;
  uStack_dd = 0x46;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x3f;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x48;
  uStack_db = 0x54;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x52;
  uStack_de = 0x49;
  uStack_dd = 0x47;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x40;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x45;
  uStack_db = 0x50;
  uStack_da = 0x54;
  uStack_d9 = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x41;
  uStack_de = 0x43;
  uStack_dd = 0x43;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x41;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4b;
  uStack_db = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x42;
  uStack_de = 0x41;
  uStack_dd = 0x43;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x42;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x55;
  uStack_e0 = 0x5f;
  uStack_df = 0x4d;
  uStack_de = 0x41;
  uStack_dd = 0x50;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x43;
  uStack_dc = 0x55;
  uStack_db = 0x54;
  uStack_da = 0x54;
  uStack_d9 = 0x4f;
  uStack_d8 = 0x4e;
  uStack_d7 = 0;
  uStack_e4 = 0x41;
  uStack_e3 = 0x52;
  uStack_e2 = 0x43;
  uStack_e1 = 0x41;
  uStack_e0 = 0x44;
  uStack_df = 0x45;
  uStack_de = 0x5f;
  uStack_dd = 0x42;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x44;
  uStack_db = 0x57;
  uStack_da = 0x45;
  uStack_d9 = 0x52;
  uStack_d8 = 0x5f;
  uStack_d7 = 0x4f;
  uStack_d6 = 0x46;
  uStack_d5 = 0x46;
  uStack_d4 = 0;
  uStack_dc = 0x4f;
  uStack_e4 = 0x41;
  uStack_e3 = 0x52;
  uStack_e2 = 0x43;
  uStack_e1 = 0x41;
  uStack_e0 = 0x44;
  uStack_df = 0x45;
  uStack_de = 0x5f;
  uStack_dd = 0x50;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x45;
  uStack_dc = 0x45;
  uStack_db = 0x53;
  uStack_da = 0x45;
  uStack_d9 = 0x54;
  uStack_d8 = 0;
  uStack_e4 = 0x41;
  uStack_e3 = 0x52;
  uStack_e2 = 0x43;
  uStack_e1 = 0x41;
  uStack_e0 = 0x44;
  uStack_df = 0x45;
  uStack_de = 0x5f;
  uStack_dd = 0x52;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x46;
  uStack_dc = 0x4f;
  uStack_db = 0x59;
  uStack_da = 0x53;
  uStack_d9 = 0x54;
  uStack_d8 = 0x49;
  uStack_d7 = 0x43;
  uStack_d6 = 0x4b;
  uStack_d5 = 0;
  uStack_e4 = 0x41;
  uStack_e3 = 0x52;
  uStack_e2 = 0x43;
  uStack_e1 = 0x41;
  uStack_e0 = 0x44;
  uStack_df = 0x45;
  uStack_de = 0x5f;
  uStack_dd = 0x4a;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x47;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x4f;
  uStack_db = 0x4e;
  uStack_e4 = 0x47;
  uStack_e3 = 0x59;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x41;
  uStack_df = 0x43;
  uStack_de = 0x54;
  uStack_dd = 0x49;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x48;
  uStack_db = 0x52;
  uStack_da = 0x5f;
  uStack_d9 = 0x4c;
  uStack_d8 = 0x45;
  uStack_d7 = 0x56;
  uStack_d6 = 0x45;
  uStack_d5 = 0x4c;
  uStack_d4 = 0;
  uStack_dc = 0x45;
  uStack_e4 = 0x47;
  uStack_e3 = 0x59;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x45;
  uStack_df = 0x41;
  uStack_de = 0x53;
  uStack_dd = 0x49;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x49;
  uStack_db = 0x52;
  uStack_da = 0x5f;
  uStack_d9 = 0x4c;
  uStack_d8 = 0x45;
  uStack_d7 = 0x56;
  uStack_d6 = 0x45;
  uStack_d5 = 0x4c;
  uStack_d4 = 0;
  uStack_dc = 0x45;
  uStack_e4 = 0x47;
  uStack_e3 = 0x59;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x48;
  uStack_df = 0x41;
  uStack_de = 0x52;
  uStack_dd = 0x44;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x4a;
  uStack_db = 0x4b;
  uStack_da = 0x5f;
  uStack_d9 = 0x53;
  uStack_d8 = 0x50;
  uStack_d7 = 0x4c;
  uStack_d6 = 0x49;
  uStack_d5 = 0x54;
  uStack_d4 = 0;
  uStack_dc = 0x43;
  uStack_e4 = 0x42;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x41;
  uStack_e1 = 0x43;
  uStack_e0 = 0x4b;
  uStack_df = 0x5f;
  uStack_de = 0x4a;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x4b;
  uStack_da = 0x5f;
  uStack_d9 = 0x44;
  uStack_d8 = 0x4f;
  uStack_d7 = 0x55;
  uStack_d6 = 0x42;
  uStack_d5 = 0x4c;
  uStack_d4 = 0x45;
  uStack_d3 = 0;
  uStack_dc = 0x43;
  uStack_db = 0x4b;
  uStack_e4 = 0x42;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x41;
  uStack_e1 = 0x43;
  uStack_e0 = 0x4b;
  uStack_df = 0x5f;
  uStack_de = 0x4a;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x4c;
  uStack_dc = 0x43;
  uStack_db = 0x4b;
  uStack_da = 0x5f;
  uStack_d9 = 0x48;
  uStack_d8 = 0x49;
  uStack_d7 = 0x54;
  uStack_d6 = 0;
  uStack_e4 = 0x42;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x41;
  uStack_e1 = 0x43;
  uStack_e0 = 0x4b;
  uStack_df = 0x5f;
  uStack_de = 0x4a;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x4d;
  uStack_db = 0x4b;
  uStack_da = 0x5f;
  uStack_d9 = 0x53;
  uStack_d8 = 0x54;
  uStack_d7 = 0x41;
  uStack_d6 = 0x4e;
  uStack_d5 = 0x44;
  uStack_d4 = 0;
  uStack_dc = 0x43;
  uStack_e4 = 0x42;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x41;
  uStack_e1 = 0x43;
  uStack_e0 = 0x4b;
  uStack_df = 0x5f;
  uStack_de = 0x4a;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x4e;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x54;
  uStack_db = 0;
  uStack_e4 = 0x50;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x41;
  uStack_e1 = 0x43;
  uStack_e0 = 0x45;
  uStack_df = 0x5f;
  uStack_de = 0x42;
  uStack_dd = 0x45;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x4f;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x45;
  uStack_db = 0x54;
  uStack_e4 = 0x52;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4d;
  uStack_e1 = 0x4f;
  uStack_e0 = 0x56;
  uStack_df = 0x45;
  uStack_de = 0x5f;
  uStack_dd = 0x42;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x50;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x47;
  uStack_db = 0x45;
  uStack_da = 0x54;
  uStack_d9 = 0;
  uStack_e4 = 0x4e;
  uStack_e3 = 0x45;
  uStack_e2 = 0x58;
  uStack_e1 = 0x54;
  uStack_e0 = 0x5f;
  uStack_df = 0x54;
  uStack_de = 0x41;
  uStack_dd = 0x52;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x51;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x47;
  uStack_db = 0x45;
  uStack_da = 0x54;
  uStack_d9 = 0;
  uStack_e4 = 0x50;
  uStack_e3 = 0x52;
  uStack_e2 = 0x45;
  uStack_e1 = 0x56;
  uStack_e0 = 0x5f;
  uStack_df = 0x54;
  uStack_de = 0x41;
  uStack_dd = 0x52;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x52;
  uStack_dc = 0x5f;
  uStack_db = 0x42;
  uStack_da = 0x4c;
  uStack_d9 = 0x49;
  uStack_d8 = 0x50;
  uStack_d7 = 0;
  uStack_e4 = 0x57;
  uStack_e3 = 0x41;
  uStack_e2 = 0x59;
  uStack_e1 = 0x50;
  uStack_e0 = 0x4f;
  uStack_df = 0x49;
  uStack_de = 0x4e;
  uStack_dd = 0x54;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x53;
  uStack_d7 = 0x47;
  uStack_d6 = 0x4e;
  uStack_d5 = 0x45;
  uStack_d4 = 0x54;
  uStack_d3 = 0x5f;
  uStack_d2 = 0x55;
  uStack_d1 = 0x50;
  uStack_d0 = 0;
  uStack_dc = 0x45;
  uStack_db = 0x52;
  uStack_da = 0x5f;
  uStack_d9 = 0x4d;
  uStack_d8 = 0x41;
  uStack_e4 = 0x48;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4c;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4f;
  uStack_de = 0x50;
  uStack_dd = 0x54;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x54;
  uStack_d5 = 0x45;
  uStack_d4 = 0x54;
  uStack_d3 = 0x5f;
  uStack_d2 = 0x44;
  uStack_d1 = 0x4f;
  uStack_d0 = 0x57;
  uStack_cf = 0x4e;
  uStack_ce = 0;
  uStack_dc = 0x45;
  uStack_db = 0x52;
  uStack_da = 0x5f;
  uStack_d9 = 0x4d;
  uStack_d8 = 0x41;
  uStack_d7 = 0x47;
  uStack_d6 = 0x4e;
  uStack_e4 = 0x48;
  uStack_e3 = 0x45;
  uStack_e2 = 0x4c;
  uStack_e1 = 0x49;
  uStack_e0 = 0x43;
  uStack_df = 0x4f;
  uStack_de = 0x50;
  uStack_dd = 0x54;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x55;
  uStack_dc = 0x52;
  uStack_db = 0x41;
  uStack_da = 0x55;
  uStack_d9 = 0x4c;
  uStack_d8 = 0x49;
  uStack_d7 = 0x43;
  uStack_d6 = 0x53;
  uStack_d5 = 0;
  uStack_e4 = 0x4c;
  uStack_e3 = 0x4f;
  uStack_e2 = 0x43;
  uStack_e1 = 0x4b;
  uStack_e0 = 0x5f;
  uStack_df = 0x48;
  uStack_de = 0x59;
  uStack_dd = 0x44;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x56;
  uStack_dc = 0x53;
  uStack_db = 0x43;
  uStack_da = 0x45;
  uStack_d9 = 0x4e;
  uStack_d8 = 0x44;
  uStack_d7 = 0;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x57;
  uStack_dc = 0x45;
  uStack_db = 0x53;
  uStack_da = 0x43;
  uStack_d9 = 0x45;
  uStack_d8 = 0x4e;
  uStack_d7 = 0x44;
  uStack_d6 = 0;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x44;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x58;
  uStack_d6 = 0x5f;
  uStack_d5 = 0x41;
  uStack_d4 = 0x54;
  uStack_d3 = 0x54;
  uStack_d2 = 0x41;
  uStack_d1 = 0x43;
  uStack_d0 = 0x4b;
  uStack_cf = 0;
  uStack_dc = 0x52;
  uStack_db = 0x49;
  uStack_da = 0x4d;
  uStack_d9 = 0x41;
  uStack_d8 = 0x52;
  uStack_d7 = 0x59;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x50;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x59;
  uStack_d4 = 0x5f;
  uStack_d3 = 0x41;
  uStack_d2 = 0x54;
  uStack_d1 = 0x54;
  uStack_d0 = 0x41;
  uStack_cf = 0x43;
  uStack_ce = 0x4b;
  uStack_cd = 0;
  uStack_dc = 0x45;
  uStack_db = 0x43;
  uStack_da = 0x4f;
  uStack_d9 = 0x4e;
  uStack_d8 = 0x44;
  uStack_d7 = 0x41;
  uStack_d6 = 0x52;
  uStack_d5 = 0x59;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x53;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x5a;
  uStack_dc = 0x4c;
  uStack_db = 0x54;
  uStack_da = 0x5f;
  uStack_d9 = 0x4c;
  uStack_d8 = 0x45;
  uStack_d7 = 0x46;
  uStack_d6 = 0x54;
  uStack_d5 = 0;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x5b;
  uStack_db = 0x54;
  uStack_da = 0x5f;
  uStack_d9 = 0x52;
  uStack_d8 = 0x49;
  uStack_d7 = 0x47;
  uStack_d6 = 0x48;
  uStack_d5 = 0x54;
  uStack_d4 = 0;
  uStack_dc = 0x4c;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x5c;
  uStack_dc = 0x4c;
  uStack_db = 0x54;
  uStack_da = 0x5f;
  uStack_d9 = 0x55;
  uStack_d8 = 0x50;
  uStack_d7 = 0;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x5d;
  uStack_dc = 0x4c;
  uStack_db = 0x54;
  uStack_da = 0x5f;
  uStack_d9 = 0x44;
  uStack_d8 = 0x4f;
  uStack_d7 = 0x57;
  uStack_d6 = 0x4e;
  uStack_d5 = 0;
  uStack_e4 = 0x46;
  uStack_e3 = 0x4c;
  uStack_e2 = 0x49;
  uStack_e1 = 0x47;
  uStack_e0 = 0x48;
  uStack_df = 0x54;
  uStack_de = 0x5f;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x5e;
  uStack_db = 0x4c;
  uStack_da = 0x5f;
  uStack_d9 = 0x53;
  uStack_d8 = 0x48;
  uStack_d7 = 0x4f;
  uStack_d6 = 0x4f;
  uStack_d5 = 0x54;
  uStack_d4 = 0;
  uStack_dc = 0x4c;
  uStack_e4 = 0x42;
  uStack_e3 = 0x41;
  uStack_e2 = 0x53;
  uStack_e1 = 0x4b;
  uStack_e0 = 0x45;
  uStack_df = 0x54;
  uStack_de = 0x42;
  uStack_dd = 0x41;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x5f;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x50;
  uStack_db = 0;
  uStack_e4 = 0x42;
  uStack_e3 = 0x55;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x4e;
  uStack_e0 = 0x59;
  uStack_df = 0x5f;
  uStack_de = 0x48;
  uStack_dd = 0x4f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x60;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x5f;
  uStack_db = 0x49;
  uStack_da = 0x4e;
  uStack_d9 = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x41;
  uStack_e2 = 0x50;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x5a;
  uStack_df = 0x4f;
  uStack_de = 0x4f;
  uStack_dd = 0x4d;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x61;
  uStack_dc = 0x5f;
  uStack_db = 0x4f;
  uStack_da = 0x55;
  uStack_d9 = 0x54;
  uStack_d8 = 0;
  uStack_e4 = 0x4d;
  uStack_e3 = 0x41;
  uStack_e2 = 0x50;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x5a;
  uStack_df = 0x4f;
  uStack_de = 0x4f;
  uStack_dd = 0x4d;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x62;
  uStack_dc = 0x41;
  uStack_db = 0x54;
  uStack_da = 0x54;
  uStack_d9 = 0x41;
  uStack_d8 = 0x43;
  uStack_d7 = 0x4b;
  uStack_d6 = 0;
  uStack_e4 = 0x49;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x47;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x41;
  uStack_df = 0x4c;
  uStack_de = 0x54;
  uStack_dd = 0x5f;
  local_ec = 0x4d5f444948;
  uStack_e7 = 0x41;
  uStack_e6 = 0x50;
  uStack_e5 = 0x50;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 99;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0x4b;
  uStack_db = 0;
  uStack_e4 = 0x49;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x47;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x42;
  uStack_df = 0x4c;
  uStack_de = 0x4f;
  uStack_dd = 0x43;
  local_ec = 0x4d5f444948;
  uStack_e7 = 0x41;
  uStack_e6 = 0x50;
  uStack_e5 = 0x50;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar1 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar1 * 0x84);
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item)
                       Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uVar6 = uVar8 + 1;
  local_f0 = 100;
  uStack_d8 = 0x45;
  uStack_d7 = 0x52;
  uStack_d6 = 0x5f;
  uStack_d5 = 0x4c;
  uStack_d4 = 0x45;
  uStack_d3 = 0x46;
  uStack_d2 = 0x54;
  uStack_d1 = 0;
  uStack_dc = 0x5f;
  uStack_db = 0x43;
  uStack_da = 0x4f;
  uStack_d9 = 0x56;
  uStack_e4 = 0x49;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x47;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x54;
  uStack_df = 0x41;
  uStack_de = 0x4b;
  uStack_dd = 0x45;
  local_ec = 0x4d5f444948;
  uStack_e7 = 0x41;
  uStack_e6 = 0x50;
  uStack_e5 = 0x50;
  uVar7 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar5 = m_MappingPairs.dataPtr;
  if (m_MappingPairs.numAlloced < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    pMVar4 = m_MappingPairs.dataPtr;
    if (m_MappingPairs.dataPtr != (MappingPair *)0x0) {
      memcpy(pMVar5,m_MappingPairs.dataPtr,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar5;
  m_MappingPairs.numAlloced = uVar7;
  pMVar5 = m_MappingPairs.dataPtr;
  uVar7 = m_MappingPairs.numAlloced;
  memcpy(m_MappingPairs.dataPtr + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x65;
  uStack_d7 = 0x52;
  uStack_d6 = 0x5f;
  uStack_d5 = 0x52;
  uStack_d4 = 0x49;
  uStack_d3 = 0x47;
  uStack_d2 = 0x48;
  uStack_d1 = 0x54;
  uStack_d0 = 0;
  uStack_dc = 0x5f;
  uStack_db = 0x43;
  uStack_da = 0x4f;
  uStack_d9 = 0x56;
  uStack_d8 = 0x45;
  uStack_e4 = 0x49;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x47;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x54;
  uStack_df = 0x41;
  uStack_de = 0x4b;
  uStack_dd = 0x45;
  local_ec = 0x4d5f444948;
  uStack_e7 = 0x41;
  uStack_e6 = 0x50;
  uStack_e5 = 0x50;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x66;
  uStack_d4 = 0x4e;
  uStack_d3 = 0x47;
  uStack_d2 = 0x5f;
  uStack_d1 = 0x47;
  uStack_d0 = 0x45;
  uStack_cf = 0x41;
  uStack_ce = 0x52;
  uStack_cd = 0;
  uStack_dc = 0x4c;
  uStack_db = 0x45;
  uStack_da = 0x5f;
  uStack_d9 = 0x4c;
  uStack_d8 = 0x41;
  uStack_d7 = 0x4e;
  uStack_d6 = 0x44;
  uStack_d5 = 0x49;
  uStack_e4 = 0x49;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x47;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x54;
  uStack_df = 0x4f;
  uStack_de = 0x47;
  uStack_dd = 0x47;
  local_ec = 0x4d5f444948;
  uStack_e7 = 0x41;
  uStack_e6 = 0x50;
  uStack_e5 = 0x50;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x67;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_dc = 0;
  uStack_e4 = 0x49;
  uStack_e3 = 0x4e;
  uStack_e2 = 0x47;
  uStack_e1 = 0x5f;
  uStack_e0 = 0x4b;
  uStack_df = 0x49;
  uStack_de = 0x53;
  uStack_dd = 0x53;
  local_ec = 0x4d5f444948;
  uStack_e7 = 0x41;
  uStack_e6 = 0x50;
  uStack_e5 = 0x50;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
  local_f0 = 0x68;
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  uStack_da = 0;
  uStack_dc = 0x55;
  uStack_db = 0x50;
  uStack_e4 = 0x44;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x43;
  uStack_e0 = 0x49;
  uStack_df = 0x4e;
  uStack_de = 0x47;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x69;
  uStack_dc = 0x44;
  uStack_db = 0x4f;
  uStack_da = 0x57;
  uStack_d9 = 0x4e;
  uStack_d8 = 0;
  uStack_e4 = 0x44;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x43;
  uStack_e0 = 0x49;
  uStack_df = 0x4e;
  uStack_de = 0x47;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x6a;
  uStack_dc = 0x4c;
  uStack_db = 0x45;
  uStack_da = 0x46;
  uStack_d9 = 0x54;
  uStack_d8 = 0;
  uStack_e4 = 0x44;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x43;
  uStack_e0 = 0x49;
  uStack_df = 0x4e;
  uStack_de = 0x47;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar7 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar8 = uVar6 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x6b;
  uStack_dc = 0x52;
  uStack_db = 0x49;
  uStack_da = 0x47;
  uStack_d9 = 0x48;
  uStack_d8 = 0x54;
  uStack_d7 = 0;
  uStack_e4 = 0x44;
  uStack_e3 = 0x41;
  uStack_e2 = 0x4e;
  uStack_e1 = 0x43;
  uStack_e0 = 0x49;
  uStack_df = 0x4e;
  uStack_de = 0x47;
  uStack_dd = 0x5f;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar4 = pMVar5;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar8;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar6 + 2) {
    uVar7 = ((uVar6 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar7 * 0x84);
    uVar1 = uVar7;
    pMVar3 = pMVar4;
    if (pMVar5 != (MappingPair *)0x0) {
      memcpy(pMVar4,pMVar5,(ulong)uVar8 * 0x84);
      free(pMVar5);
      uVar8 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar4 + uVar8,&local_f0,0x84);
                    /* Begin: inline void MappingPair(MappingPair * this, HIDMapping Mapping, char *
                       pszMapping) */
                    /* Begin: inline uint Add(OSArray<MappingPair> * this, MappingPair * Item) */
  uVar6 = uVar8 + 1;
                    /* Begin: inline void CheckSize(OSArray<MappingPair> * this, uint neededSize) */
  local_f0 = 0x6c;
  uStack_e4 = 0x52;
  uStack_e3 = 0x45;
  uStack_e2 = 0x50;
  uStack_e1 = 0x4c;
  uStack_e0 = 0x41;
  uStack_df = 0x59;
  uStack_de = 0;
  local_ec = 0x495050414d;
  uStack_e7 = 0x4e;
  uStack_e6 = 0x47;
  uStack_e5 = 0x5f;
  pMVar5 = pMVar4;
  uVar1 = m_MappingPairs.numAlloced;
  m_MappingPairs.numEntries = uVar6;
  pMVar3 = m_MappingPairs.dataPtr;
  if (uVar7 < uVar8 + 2) {
    uVar1 = ((uVar8 + 2) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<MappingPair> * this, uint newSize)
                       Unresolved local var: MappingPair * newPtr@[???] */
    pMVar5 = malloc((ulong)uVar1 * 0x84);
    pMVar3 = pMVar5;
    if (pMVar4 != (MappingPair *)0x0) {
      memcpy(pMVar5,pMVar4,(ulong)uVar6 * 0x84);
      free(pMVar4);
      uVar6 = m_MappingPairs.numEntries;
    }
  }
  m_MappingPairs.dataPtr = pMVar3;
  m_MappingPairs.numAlloced = uVar1;
  memcpy(pMVar5 + uVar6,&local_f0,0x84);
  m_MappingPairs.numEntries = uVar6 + 1;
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
| 0 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x442384` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4423a4` | **CALLOTHER** | `(unique, 0x10000f54, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x4423ac` | **INT_ADD** | `(unique, 0x10004a96, 8)` | `(unique, 0x10000f54, 8), (const, 0x28, 8)` | Integer addition |
| 111 | `0x4423ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x4423ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10004a96, 8)` | Type cast without changing bit representation |
| 113 | `0x4423c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026d8, 8), (unique, 0x10004a9e, 8)` | Store value to memory address |
| 114 | `0x4423c8` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4423c8` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4423c8` | **PTRSUB** | `(unique, 0x10002368, 8)` | `(const, 0x0, 8), (const, 0x925040, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4423c8` | **PTRSUB** | `(unique, 0x100026d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4423c8` | **CAST** | `(unique, 0x10004a9e, 8)` | `(unique, 0x10002368, 8)` | Type cast without changing bit representation |
| 119 | `0x4423e0` | **COPY** | `(ram, 0x9be710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x4423e4` | **COPY** | `(ram, 0x9be71c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4423e8` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 123 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 124 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 125 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 126 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 127 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 128 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 129 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 130 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 131 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x57, 1)` | Direct copy/assignment of a value |
| 132 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 133 | `0x4423ec` | **COPY** | `(stack, 0xffffffffffffff23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x4423f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be718, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x4423f0` | **CBRANCH** | `` | `(ram, 0x442400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4423f8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x4423fc` | **BRANCH** | `` | `(ram, 0x442434, 1)` | Unconditional jump to target address |
| 138 | `0x4423fc` | **COPY** | `(unique, 0x10004a86, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 139 | `0x442404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x210, 8)` | Direct function call |
| 140 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x442404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x442404` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x442404` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x442404` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x442404` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2b63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x442410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be720, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x442410` | **CBRANCH** | `` | `(ram, 0x442424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x442418` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9be720, 8)` | Direct function call |
| 161 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x442418` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x442418` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x442418` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x442418` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x442418` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2b6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x442420` | **BRANCH** | `` | `(ram, 0x442428, 1)` | Unconditional jump to target address |
| 180 | `0x442420` | **COPY** | `(unique, 0x10002dd2, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 181 | `0x442424` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x442428` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10002dd2, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x442428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x442428` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x442428` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x44242c` | **COPY** | `(ram, 0x9be718, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 200 | `0x442430` | **COPY** | `(unique, 0x10004a8e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 201 | `0x442434` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x442434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x442434` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x442434` | **MULTIEQUAL** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (ram, 0x9be718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x442434` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x442434` | **MULTIEQUAL** | `(ram, 0x9be720, 8)` | `(unique, 0x10004a86, 8), (unique, 0x10004a8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x442434` | **COPY** | `(unique, 0x10002a5a, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 221 | `0x442434` | **COPY** | `(unique, 0x10002a62, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 222 | `0x442438` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x442438` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0x9be720, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x442444` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 225 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x442444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x442444` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x442444` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x442444` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x442444` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x442458` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer addition |
| 244 | `0x44245c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 245 | `0x442464` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10002a5a, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 246 | `0x44246c` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 247 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 248 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 249 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 250 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 251 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 252 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 253 | `0x442470` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x442474` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 255 | `0x442474` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 256 | `0x442474` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 257 | `0x442474` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 258 | `0x442478` | **CBRANCH** | `` | `(ram, 0x4424d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 259 | `0x442478` | **COPY** | `(unique, 0x10002dca, 8)` | `(unique, 0x10002a62, 8)` | Direct copy/assignment of a value |
| 260 | `0x442478` | **COPY** | `(unique, 0x10002dd6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 261 | `0x442478` | **COPY** | `(unique, 0x10003996, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 262 | `0x442478` | **COPY** | `(unique, 0x10003d02, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 263 | `0x442478` | **COPY** | `(unique, 0x10004a66, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 264 | `0x442480` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 265 | `0x442490` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 266 | `0x442490` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 267 | `0x442494` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x442494` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 269 | `0x442498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 270 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x442498` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x442498` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x442498` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x442498` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003d02, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x442498` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4424a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10002a62, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x4424a0` | **CBRANCH** | `` | `(ram, 0x4424c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x4424a0` | **COPY** | `(unique, 0x10002dda, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 291 | `0x4424a0` | **COPY** | `(unique, 0x1000399a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 292 | `0x4424a0` | **COPY** | `(unique, 0x10004a6e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 293 | `0x4424a8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 294 | `0x4424a8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 295 | `0x4424b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10002a62, 8), (...` | Direct function call |
| 296 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4424b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4424b4` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4424b4` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4424b4` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4424b4` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4424bc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10002a62, 8)` | Direct function call |
| 315 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4424bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4424bc` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4424bc` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4424bc` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4424bc` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4424c0` | **COPY** | `(unique, 0x10002dde, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 334 | `0x4424d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x4424d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10002dca, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4424d4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10002a5a, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4424d4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10002dd6, 4), (unique, 0x10002dda, 4), (unique, 0x10002dde...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4424d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4424d4` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4424d4` | **MULTIEQUAL** | `(unique, 0x100039a2, 4)` | `(unique, 0x10003996, 4), (unique, 0x1000399a, 4), (unique, 0x1000399a...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4424d4` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003d02, 4), (ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4424d4` | **MULTIEQUAL** | `(unique, 0x10004a7e, 8)` | `(unique, 0x10004a66, 8), (unique, 0x10004a6e, 8), (unique, 0x10004a6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4424d4` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x4424d4` | **COPY** | `(ram, 0x9be718, 4)` | `(unique, 0x100039a2, 4)` | Direct copy/assignment of a value |
| 358 | `0x4424d4` | **COPY** | `(ram, 0x9be720, 8)` | `(unique, 0x10004a7e, 8)` | Direct copy/assignment of a value |
| 359 | `0x4424e0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 360 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4424e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4424e0` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4424e0` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4424e0` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4424e0` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4424f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 379 | `0x4424f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 380 | `0x442500` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 381 | `0x442508` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 382 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| 383 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 384 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 385 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| 386 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 387 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 388 | `0x44250c` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x442510` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 390 | `0x442510` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 391 | `0x442510` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 392 | `0x442510` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 393 | `0x442514` | **CBRANCH** | `` | `(ram, 0x44256c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 394 | `0x442514` | **COPY** | `(unique, 0x10002dc2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 395 | `0x442514` | **COPY** | `(unique, 0x10002de2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 396 | `0x442514` | **COPY** | `(unique, 0x10003986, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 397 | `0x442514` | **COPY** | `(unique, 0x10003cfe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 398 | `0x442514` | **COPY** | `(unique, 0x10004a46, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 399 | `0x44251c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 400 | `0x44252c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 401 | `0x44252c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 402 | `0x442534` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x442534` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 404 | `0x442538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 405 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x442538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x442538` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x442538` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x442538` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cfe, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x442538` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x442540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 424 | `0x442540` | **CBRANCH** | `` | `(ram, 0x442560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x442540` | **COPY** | `(unique, 0x10002de6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 426 | `0x442540` | **COPY** | `(unique, 0x1000398a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 427 | `0x442540` | **COPY** | `(unique, 0x10004a4e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 428 | `0x442544` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 429 | `0x442544` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 430 | `0x442550` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 431 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x442550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x442550` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x442550` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x442550` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x442550` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x442558` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 450 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x442558` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x442558` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x442558` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x442558` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x442558` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x44255c` | **COPY** | `(unique, 0x10002dea, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 469 | `0x44256c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10002dc2, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x44256c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x44256c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10002de2, 4), (unique, 0x10002de6, 4), (unique, 0x10002dea...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x44256c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x44256c` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x44256c` | **MULTIEQUAL** | `(unique, 0x10003992, 4)` | `(unique, 0x10003986, 4), (unique, 0x1000398a, 4), (unique, 0x1000398a...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x44256c` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cfe, 4), (ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x44256c` | **MULTIEQUAL** | `(unique, 0x10004a5e, 8)` | `(unique, 0x10004a46, 8), (unique, 0x10004a4e, 8), (unique, 0x10004a4e...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x44256c` | **COPY** | `(ram, 0x9be718, 4)` | `(unique, 0x10003992, 4)` | Direct copy/assignment of a value |
| 491 | `0x44256c` | **COPY** | `(ram, 0x9be720, 8)` | `(unique, 0x10004a5e, 8)` | Direct copy/assignment of a value |
| 492 | `0x442570` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 493 | `0x442570` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x44257c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 495 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x44257c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x44257c` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x44257c` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x44257c` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x44257c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x442590` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer addition |
| 514 | `0x442594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 515 | `0x44259c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 516 | `0x4425a4` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 517 | `0x4425a8` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x4a, 1)` | Direct copy/assignment of a value |
| 518 | `0x4425a8` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 519 | `0x4425a8` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| 520 | `0x4425a8` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 521 | `0x4425a8` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 522 | `0x4425ac` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 523 | `0x4425ac` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 524 | `0x4425ac` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 525 | `0x4425ac` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 526 | `0x4425b0` | **CBRANCH** | `` | `(ram, 0x44260c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 527 | `0x4425b0` | **COPY** | `(unique, 0x10002dba, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 528 | `0x4425b0` | **COPY** | `(unique, 0x10002dee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 529 | `0x4425b0` | **COPY** | `(unique, 0x10003976, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 530 | `0x4425b0` | **COPY** | `(unique, 0x10003cfa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 531 | `0x4425b0` | **COPY** | `(unique, 0x10004a26, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 532 | `0x4425b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 533 | `0x4425c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 534 | `0x4425c8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 535 | `0x4425cc` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 536 | `0x4425cc` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 537 | `0x4425d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 538 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4425d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4425d0` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4425d0` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4425d0` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cfa, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4425d0` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4425d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x4425d8` | **CBRANCH** | `` | `(ram, 0x4425fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 558 | `0x4425d8` | **COPY** | `(unique, 0x10002df2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 559 | `0x4425d8` | **COPY** | `(unique, 0x1000397a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 560 | `0x4425d8` | **COPY** | `(unique, 0x10004a2e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 561 | `0x4425e0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 562 | `0x4425e0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 563 | `0x4425ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 564 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4425ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4425ec` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4425ec` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4425ec` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4425ec` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4425f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 583 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4425f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4425f4` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4425f4` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4425f4` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4425f4` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4425f8` | **COPY** | `(unique, 0x10002df6, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 602 | `0x44260c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 603 | `0x44260c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10002dba, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x44260c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x44260c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10002dee, 4), (unique, 0x10002df2, 4), (unique, 0x10002df6...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x44260c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x44260c` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x44260c` | **MULTIEQUAL** | `(unique, 0x10003982, 4)` | `(unique, 0x10003976, 4), (unique, 0x1000397a, 4), (unique, 0x1000397a...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x44260c` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cfa, 4), (ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x44260c` | **MULTIEQUAL** | `(unique, 0x10004a3e, 8)` | `(unique, 0x10004a26, 8), (unique, 0x10004a2e, 8), (unique, 0x10004a2e...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x44260c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x44260c` | **COPY** | `(ram, 0x9be718, 4)` | `(unique, 0x10003982, 4)` | Direct copy/assignment of a value |
| 626 | `0x44260c` | **COPY** | `(ram, 0x9be720, 8)` | `(unique, 0x10004a3e, 8)` | Direct copy/assignment of a value |
| 627 | `0x442618` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 628 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x442618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x442618` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x442618` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x442618` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x442618` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x44262c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 647 | `0x442630` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 648 | `0x442638` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 649 | `0x442640` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 650 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 651 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 652 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| 653 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| 654 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 655 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 656 | `0x442644` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 657 | `0x442648` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 658 | `0x442648` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 659 | `0x442648` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 660 | `0x442648` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 661 | `0x44264c` | **CBRANCH** | `` | `(ram, 0x4426a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 662 | `0x44264c` | **COPY** | `(unique, 0x10002db2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 663 | `0x44264c` | **COPY** | `(unique, 0x10002dfa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 664 | `0x44264c` | **COPY** | `(unique, 0x10003966, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 665 | `0x44264c` | **COPY** | `(unique, 0x10003cf6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 666 | `0x44264c` | **COPY** | `(unique, 0x10004a06, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 667 | `0x442654` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 668 | `0x442664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 669 | `0x442664` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 670 | `0x44266c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 671 | `0x44266c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 672 | `0x442670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 673 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x442670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x442670` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x442670` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x442670` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cf6, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x442670` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x442678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 692 | `0x442678` | **CBRANCH** | `` | `(ram, 0x442698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 693 | `0x442678` | **COPY** | `(unique, 0x10002dfe, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 694 | `0x442678` | **COPY** | `(unique, 0x1000396a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 695 | `0x442678` | **COPY** | `(unique, 0x10004a0e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 696 | `0x44267c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 697 | `0x44267c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 698 | `0x442688` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 699 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x442688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x442688` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x442688` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x442688` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x442688` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x442690` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 718 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x442690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x442690` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x442690` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x442690` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x442690` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x442694` | **COPY** | `(unique, 0x10002e02, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 737 | `0x4426a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10002db2, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4426a4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4426a4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10002dfa, 4), (unique, 0x10002dfe, 4), (unique, 0x10002e02...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4426a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4426a4` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x4426a4` | **MULTIEQUAL** | `(unique, 0x10003972, 4)` | `(unique, 0x10003966, 4), (unique, 0x1000396a, 4), (unique, 0x1000396a...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x4426a4` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cf6, 4), (ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x4426a4` | **MULTIEQUAL** | `(unique, 0x10004a1e, 8)` | `(unique, 0x10004a06, 8), (unique, 0x10004a0e, 8), (unique, 0x10004a0e...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4426a4` | **COPY** | `(ram, 0x9be718, 4)` | `(unique, 0x10003972, 4)` | Direct copy/assignment of a value |
| 759 | `0x4426a4` | **COPY** | `(ram, 0x9be720, 8)` | `(unique, 0x10004a1e, 8)` | Direct copy/assignment of a value |
| 760 | `0x4426a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 761 | `0x4426a8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x4426b4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 763 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4426b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4426b4` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4426b4` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4426b4` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4426b4` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4426c8` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 782 | `0x4426cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer addition |
| 783 | `0x4426d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 784 | `0x4426d8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 785 | `0x4426e0` | **COPY** | `(stack, 0xffffffffffffff24, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 786 | `0x4426e0` | **COPY** | `(stack, 0xffffffffffffff25, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 787 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 788 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 789 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 790 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 791 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 792 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 793 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 794 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 795 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 796 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 797 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 798 | `0x4426e4` | **COPY** | `(stack, 0xffffffffffffff23, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 799 | `0x4426e8` | **CBRANCH** | `` | `(ram, 0x442744, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 800 | `0x4426e8` | **COPY** | `(unique, 0x10002daa, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 801 | `0x4426e8` | **COPY** | `(unique, 0x10002e06, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 802 | `0x4426e8` | **COPY** | `(unique, 0x10003956, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 803 | `0x4426e8` | **COPY** | `(unique, 0x10003cf2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 804 | `0x4426e8` | **COPY** | `(unique, 0x100049e6, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 805 | `0x4426f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 806 | `0x442700` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 807 | `0x442700` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 808 | `0x442704` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 809 | `0x442704` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 810 | `0x442708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 811 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x442708` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x442708` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x442708` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x442708` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cf2, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x442708` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x442710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 832 | `0x442710` | **CBRANCH** | `` | `(ram, 0x442734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 833 | `0x442710` | **COPY** | `(unique, 0x10002e0a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 834 | `0x442710` | **COPY** | `(unique, 0x1000395a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 835 | `0x442710` | **COPY** | `(unique, 0x100049ee, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 836 | `0x442718` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 837 | `0x442718` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 838 | `0x442724` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 839 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x442724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x442724` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x442724` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x442724` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x442724` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x44272c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 860 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x44272c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x44272c` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x44272c` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x44272c` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x44272c` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x442730` | **COPY** | `(unique, 0x10002e0e, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 881 | `0x442744` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40d8, 4)` | Zero-extend integer to a larger bit-width |
| 882 | `0x442744` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10002daa, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x442744` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x442744` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10002e06, 4), (unique, 0x10002e0a, 4), (unique, 0x10002e0e...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (stack, 0xffffffffffffff24, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x442744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x442744` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x442744` | **MULTIEQUAL** | `(unique, 0x10003962, 4)` | `(unique, 0x10003956, 4), (unique, 0x1000395a, 4), (unique, 0x1000395a...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x442744` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cf2, 4), (ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x442744` | **MULTIEQUAL** | `(unique, 0x100049fe, 8)` | `(unique, 0x100049e6, 8), (unique, 0x100049ee, 8), (unique, 0x100049ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x442744` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x442744` | **COPY** | `(ram, 0x9be718, 4)` | `(unique, 0x10003962, 4)` | Direct copy/assignment of a value |
| 907 | `0x442744` | **COPY** | `(ram, 0x9be720, 8)` | `(unique, 0x100049fe, 8)` | Direct copy/assignment of a value |
| 908 | `0x442750` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 909 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x442750` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x442750` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x442750` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x442750` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x442750` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x442764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer addition |
| 930 | `0x442768` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 931 | `0x442770` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 932 | `0x442778` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 933 | `0x44277c` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| 934 | `0x44277c` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 935 | `0x44277c` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 936 | `0x44277c` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 937 | `0x44277c` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 938 | `0x44277c` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 939 | `0x442780` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 940 | `0x442780` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 941 | `0x442780` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 942 | `0x442780` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 943 | `0x442784` | **CBRANCH** | `` | `(ram, 0x4427dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 944 | `0x442784` | **COPY** | `(unique, 0x10002da2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 945 | `0x442784` | **COPY** | `(unique, 0x10002e12, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 946 | `0x442784` | **COPY** | `(unique, 0x10003946, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 947 | `0x442784` | **COPY** | `(unique, 0x10003cee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 948 | `0x442784` | **COPY** | `(unique, 0x100049c6, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 949 | `0x44278c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 950 | `0x44279c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 951 | `0x44279c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 952 | `0x4427a4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 953 | `0x4427a4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 954 | `0x4427a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 955 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4427a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4427a8` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4427a8` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4427a8` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cee, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4427a8` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4427b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 976 | `0x4427b0` | **CBRANCH** | `` | `(ram, 0x4427d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 977 | `0x4427b0` | **COPY** | `(unique, 0x10002e16, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 978 | `0x4427b0` | **COPY** | `(unique, 0x1000394a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 979 | `0x4427b0` | **COPY** | `(unique, 0x100049ce, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 980 | `0x4427b4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 981 | `0x4427b4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 982 | `0x4427c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 983 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4427c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4427c0` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4427c0` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4427c0` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4427c0` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4427c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 1004 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4427c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4427c8` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4427c8` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4427c8` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4427c8` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4427cc` | **COPY** | `(unique, 0x10002e1a, 4)` | `(ram, 0x9be71c, 4)` | Direct copy/assignment of a value |
| 1025 | `0x4427dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10002da2, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4427dc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4427dc` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10002e12, 4), (unique, 0x10002e16, 4), (unique, 0x10002e1a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (stack, 0xffffffffffffff14, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (stack, 0xffffffffffffff19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (stack, 0xffffffffffffff1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (stack, 0xffffffffffffff1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (stack, 0xffffffffffffff1c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (stack, 0xffffffffffffff1d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (stack, 0xffffffffffffff1e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (stack, 0xffffffffffffff1f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (stack, 0xffffffffffffff20, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (stack, 0xffffffffffffff21, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (stack, 0xffffffffffffff22, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (stack, 0xffffffffffffff23, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (stack, 0xffffffffffffff24, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (stack, 0xffffffffffffff25, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4427dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4427dc` | **MULTIEQUAL** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (ram, 0x9be710, 4), (ram, 0x9be710, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4427dc` | **MULTIEQUAL** | `(unique, 0x10003952, 4)` | `(unique, 0x10003946, 4), (unique, 0x1000394a, 4), (unique, 0x1000394a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4427dc` | **MULTIEQUAL** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cee, 4), (ram, 0x9be71c, 4), (ram, 0x9be71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4427dc` | **MULTIEQUAL** | `(unique, 0x100049de, 8)` | `(unique, 0x100049c6, 8), (unique, 0x100049ce, 8), (unique, 0x100049ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4427dc` | **COPY** | `(ram, 0x9be718, 4)` | `(unique, 0x10003952, 4)` | Direct copy/assignment of a value |
| 1049 | `0x4427dc` | **COPY** | `(ram, 0x9be720, 8)` | `(unique, 0x100049de, 8)` | Direct copy/assignment of a value |
| 1050 | `0x4427e0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 1051 | `0x4427e0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (unique, 0x83300, 8), (const, 0x84, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x4427ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1053 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4427ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4427ec` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4427ec` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4427ec` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(ram, 0x9be71c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4427ec` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x442800` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 1074 | `0x442804` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer addition |
| 1075 | `0x442808` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 1076 | `0x442810` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 1077 | `0x442818` | **COPY** | `(stack, 0xffffffffffffff24, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| 1078 | `0x442818` | **COPY** | `(stack, 0xffffffffffffff25, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1079 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff14, 5)` | `(const, 0x495050414d, 5)` | Direct copy/assignment of a value |
| 1080 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff19, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 1081 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff1a, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| 1082 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff1b, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 1083 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff1c, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 1084 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff1d, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 1085 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff1e, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| 1086 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff1f, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 1087 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff20, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| 1088 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff21, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| 1089 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff22, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| 1090 | `0x44281c` | **COPY** | `(stack, 0xffffffffffffff23, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| 1091 | `0x442820` | **CBRANCH** | `` | `(ram, 0x44287c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x442820` | **COPY** | `(unique, 0x10002d9a, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1093 | `0x442820` | **COPY** | `(unique, 0x10002e1e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1094 | `0x442820` | **COPY** | `(unique, 0x10003936, 4)` | `(ram, 0x9be718, 4)` | Direct copy/assignment of a value |
| 1095 | `0x442820` | **COPY** | `(unique, 0x10003cea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1096 | `0x442820` | **COPY** | `(unique, 0x100049a6, 8)` | `(ram, 0x9be720, 8)` | Direct copy/assignment of a value |
| 1097 | `0x442828` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1098 | `0x442838` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 1099 | `0x442838` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 1100 | `0x44283c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1101 | `0x44283c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 1102 | `0x442840` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 1103 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff21, 1)` | `(stack, 0xffffffffffffff21, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff22, 1)` | `(stack, 0xffffffffffffff22, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff23, 1)` | `(stack, 0xffffffffffffff23, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff24, 1)` | `(stack, 0xffffffffffffff24, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff25, 1)` | `(stack, 0xffffffffffffff25, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x442840` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x442840` | **INDIRECT** | `(ram, 0x9be710, 4)` | `(ram, 0x9be710, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x442840` | **INDIRECT** | `(ram, 0x9be718, 4)` | `(ram, 0x9be718, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x442840` | **INDIRECT** | `(ram, 0x9be71c, 4)` | `(unique, 0x10003cea, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x442840` | **INDIRECT** | `(ram, 0x9be720, 8)` | `(ram, 0x9be720, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x442848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1124 | `0x442848` | **CBRANCH** | `` | `(ram, 0x44286c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x442848` | **COPY** | `(unique, 0x10002e22, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1126 | `0x442848` | **COPY** | `(unique, 0x1000393a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1127 | `0x442848` | **COPY** | `(unique, 0x100049ae, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1128 | `0x442850` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1129 | `0x442850` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x85000, 8), (const, 0x84, 8)` | Integer multiplication |
| 1130 | `0x44285c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 1131 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 5)` | `(stack, 0xffffffffffffff14, 5), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff19, 1)` | `(stack, 0xffffffffffffff19, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff1a, 1)` | `(stack, 0xffffffffffffff1a, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff1b, 1)` | `(stack, 0xffffffffffffff1b, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 1)` | `(stack, 0xffffffffffffff1c, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff1d, 1)` | `(stack, 0xffffffffffffff1d, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff1e, 1)` | `(stack, 0xffffffffffffff1e, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff1f, 1)` | `(stack, 0xffffffffffffff1f, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x44285c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 1)` | `(stack, 0xffffffffffffff20, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CHID_CHID_0x442384_2.md)