# Function: `RestoreStuffFromMem`

> **Qualified Name:** `CPedAttractorManager::RestoreStuffFromMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0da8` |
| **Signature** | `void RestoreStuffFromMem(CPedAttractorManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 386 |
| **Body Range** | `0x6a0da8` .. `0x6a13af` |

## Function Metadata

**Comment:**

PedAttractor.cpp:662
DWARF DIE: d6905e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RestoreStuffFromMem(CPedAttractorManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0da8
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: void RestoreStuffFromMem(CPedAttractorManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPedAttractorPool * | CPedAttractorPool
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:662
   DWARF DIE: d6905e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RestoreStuffFromMem(CPedAttractorManager * this) */

void __thiscall CPedAttractorManager::RestoreStuffFromMem(CPedAttractorManager *this)

{
  CPedAttractor *pCVar1;
  uint uVar2;
  long lVar3;
  CPedAttractorPool *pCVar4;
  int iVar5;
  CPedAttractor **ppCVar6;
  long lVar7;
  CPedAttractor **ppCVar8;
  int iVar9;
  ulong uVar10;
  
                    /* Unresolved local var: CPedAttractorPool * PedAttractorPool@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pPedAttractor@[???] */
  (this->m_seats).numEntries = 0;
  (this->m_atms).numEntries = 0;
  (this->m_stops).numEntries = 0;
  (this->m_pizzas).numEntries = 0;
  (this->m_shelters).numEntries = 0;
  (this->m_triggerScripts).numEntries = 0;
  (this->m_lookAts).numEntries = 0;
  (this->m_scripted).numEntries = 0;
  (this->m_parks).numEntries = 0;
  (this->m_steps).numEntries = 0;
  pCVar4 = CPools::ms_pPedAttractorPool;
                    /* Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPedAttractor,_char_[236]> * this) */
  iVar9 = CPools::ms_pPedAttractorPool->m_nSize;
  if (iVar9 != 0) {
    lVar7 = (long)iVar9;
    lVar3 = lVar7 * 0xec;
    do {
      lVar7 = lVar7 + -1;
                    /* Begin: inline CPedAttractor * GetSlot(CPool<CPedAttractor,_char_[236]> *
                       this, int32 index) */
      if ((-1 < (char)pCVar4->m_aFlags[lVar7]) &&
         (pCVar1 = (CPedAttractor *)(pCVar4->m_aStorage[-1] + lVar3), pCVar1 != (CPedAttractor *)0x0
         )) {
        iVar5 = (**pCVar1->_vptr_CPedAttractor)(pCVar1);
        switch(iVar5) {
        case 0:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_atms).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_atms).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_atms).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_atms).numEntries;
            }
            (this->m_atms).numAlloced = uVar2;
            (this->m_atms).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_atms).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_atms).numEntries = (this->m_atms).numEntries + 1;
          break;
        case 1:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_seats).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_seats).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_seats).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_seats).numEntries;
            }
            (this->m_seats).numAlloced = uVar2;
            (this->m_seats).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_seats).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_seats).numEntries = (this->m_seats).numEntries + 1;
          break;
        case 2:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_stops).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_stops).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_stops).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_stops).numEntries;
            }
            (this->m_stops).numAlloced = uVar2;
            (this->m_stops).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_stops).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_stops).numEntries = (this->m_stops).numEntries + 1;
          break;
        case 3:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_pizzas).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_pizzas).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_pizzas).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_pizzas).numEntries;
            }
            (this->m_pizzas).numAlloced = uVar2;
            (this->m_pizzas).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_pizzas).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_pizzas).numEntries = (this->m_pizzas).numEntries + 1;
          break;
        case 4:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_shelters).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_shelters).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_shelters).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_shelters).numEntries;
            }
            (this->m_shelters).numAlloced = uVar2;
            (this->m_shelters).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_shelters).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_shelters).numEntries = (this->m_shelters).numEntries + 1;
          break;
        case 5:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_triggerScripts).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_triggerScripts).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_triggerScripts).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_triggerScripts).numEntries;
            }
            (this->m_triggerScripts).numAlloced = uVar2;
            (this->m_triggerScripts).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_triggerScripts).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_triggerScripts).numEntries = (this->m_triggerScripts).numEntries + 1;
          break;
        case 6:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_lookAts).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_lookAts).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_lookAts).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_lookAts).numEntries;
            }
            (this->m_lookAts).numAlloced = uVar2;
            (this->m_lookAts).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_lookAts).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_lookAts).numEntries = (this->m_lookAts).numEntries + 1;
          break;
        case 7:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_scripted).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_scripted).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_scripted).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_scripted).numEntries;
            }
            (this->m_scripted).numAlloced = uVar2;
            (this->m_scripted).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_scripted).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_scripted).numEntries = (this->m_scripted).numEntries + 1;
          break;
        case 8:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_parks).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_parks).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_parks).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_parks).numEntries;
            }
            (this->m_parks).numAlloced = uVar2;
            (this->m_parks).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_parks).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_parks).numEntries = (this->m_parks).numEntries + 1;
          break;
        case 9:
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
          uVar2 = (this->m_steps).numEntries;
          uVar10 = (ulong)uVar2;
          uVar2 = uVar2 + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
          if ((this->m_steps).numAlloced < uVar2) {
            uVar2 = (uVar2 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
            ppCVar6 = malloc((ulong)uVar2 << 3);
            ppCVar8 = (this->m_steps).dataPtr;
            if (ppCVar8 != (CPedAttractor **)0x0) {
              memmove(ppCVar6,ppCVar8,uVar10 << 3);
              free(ppCVar8);
              uVar10 = (ulong)(this->m_steps).numEntries;
            }
            (this->m_steps).numAlloced = uVar2;
            (this->m_steps).dataPtr = ppCVar6;
          }
          else {
            ppCVar6 = (this->m_steps).dataPtr;
          }
          ppCVar6[uVar10] = pCVar1;
          (this->m_steps).numEntries = (this->m_steps).numEntries + 1;
        }
      }
      iVar9 = iVar9 + -1;
      lVar3 = lVar3 + -0xec;
    } while (iVar9 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a0dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6a0dc8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6a0dc8` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a0dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a0dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6a0dcc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6a0dcc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a0dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a0dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6a0dd0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6a0dd0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a0dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x6a0dd4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6a0dd4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a0dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a0dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6a0dd8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6a0dd8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a0dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a0ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6a0ddc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6a0ddc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a0ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a0de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6a0de0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6a0de0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a0de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a0de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6a0de4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6a0de4` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a0de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a0de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6a0de8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6a0de8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a0de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a0dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x6a0dec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6a0dec` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a0dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a0dec` | **COPY** | `(unique, 0x10000ad1, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 41 | `0x6a0dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x6a0dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a0e00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x6a0e00` | **CBRANCH** | `` | `(ram, 0x6a1394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6a0e04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x6a0e10` | **INT_ADD** | `(register, 0x40d0, 8)` | `(unique, 0x1000016b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 47 | `0x6a0e14` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xec, 8)` | Integer multiplication |
| 48 | `0x6a0e1c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000173, 8), (const, 0xffffffffffffff14, 8)` | Integer addition |
| 49 | `0x6a0e1c` | **COPY** | `(unique, 0x10000ad9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 50 | `0x6a0e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6a0e20` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6a0e20` | **MULTIEQUAL** | `(unique, 0x1000016b, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6a0e20` | **MULTIEQUAL** | `(unique, 0x10000173, 8)` | `(unique, 0x10000ad9, 8), (unique, 0x10000ae1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6a0e20` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6a0e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a0e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6a0e24` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x6a0e28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000ae9, 1)` | Signed integer less-than (<) |
| 59 | `0x6a0e28` | **CBRANCH** | `` | `(ram, 0x6a1384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6a0e28` | **CAST** | `(unique, 0x10000ae9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 61 | `0x6a0e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 62 | `0x6a0e2c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a0e30` | **PTRADD** | `(unique, 0x10000879, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6a0e30` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a0e30` | **PTRADD** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000881, 8), (unique, 0x10000173, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6a0e30` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000aea, 8)` | Type cast without changing bit representation |
| 67 | `0x6a0e34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6a0e34` | **CBRANCH** | `` | `(ram, 0x6a1384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6a0e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 70 | `0x6a0e38` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a0e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 72 | `0x6a0e44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x6a0e44` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6a0e5c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 75 | `0x6a0e60` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 76 | `0x6a0e60` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 77 | `0x6a0e60` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6a0e60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a0e60` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a0e60` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a0e60` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000259, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a0e64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x6a0e68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 84 | `0x6a0e6c` | **CBRANCH** | `` | `(ram, 0x6a1298, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6a0e74` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x6a0e84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 87 | `0x6a0e84` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6a0e84` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 89 | `0x6a0e88` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 90 | `0x6a0e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x6a0e8c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6a0e90` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6a0e90` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6a0e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a0e98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x6a0e98` | **CBRANCH** | `` | `(ram, 0x6a0eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6a0e9c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 98 | `0x6a0ea8` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 99 | `0x6a0ea8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6a0eb0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 101 | `0x6a0eb0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6a0eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6a0eb4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x6a0eb4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a0eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a0eb8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6a0eb8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6a0ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 109 | `0x6a0ec0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6a0ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6a0ec0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6a0ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 113 | `0x6a0ec4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6a0ec4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6a0ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a0ec8` | **BRANCH** | `` | `(ram, 0x6a129c, 1)` | Unconditional jump to target address |
| 117 | `0x6a0ecc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8)` | Load value from memory address |
| 118 | `0x6a0ecc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 119 | `0x6a0ecc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6a0ecc` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a0ecc` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6a0ecc` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a0ecc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a0ed0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x6a0ed4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 126 | `0x6a0ed8` | **CBRANCH** | `` | `(ram, 0x6a12b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6a0ee0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x6a0ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 129 | `0x6a0ef0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x6a0ef0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 131 | `0x6a0ef4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 132 | `0x6a0ef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x6a0ef8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6a0efc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6a0efc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6a0efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6a0f04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x6a0f04` | **CBRANCH** | `` | `(ram, 0x6a0f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6a0f08` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 140 | `0x6a0f14` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 141 | `0x6a0f14` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6a0f1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 143 | `0x6a0f1c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6a0f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x6a0f20` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x6a0f20` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a0f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a0f24` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6a0f24` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6a0f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 151 | `0x6a0f2c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6a0f2c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6a0f2c` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a0f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 155 | `0x6a0f30` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6a0f30` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6a0f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6a0f34` | **BRANCH** | `` | `(ram, 0x6a12b4, 1)` | Unconditional jump to target address |
| 159 | `0x6a0f38` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 160 | `0x6a0f38` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 161 | `0x6a0f38` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x6a0f38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6a0f38` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6a0f38` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a0f38` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6a0f3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x6a0f40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 168 | `0x6a0f44` | **CBRANCH** | `` | `(ram, 0x6a12c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6a0f4c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 170 | `0x6a0f5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 171 | `0x6a0f5c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x6a0f5c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 173 | `0x6a0f60` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 174 | `0x6a0f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x6a0f64` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6a0f68` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6a0f68` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6a0f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6a0f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x6a0f70` | **CBRANCH** | `` | `(ram, 0x6a0f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6a0f74` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 182 | `0x6a0f80` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 183 | `0x6a0f80` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6a0f88` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 185 | `0x6a0f88` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6a0f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x6a0f8c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x6a0f8c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6a0f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6a0f90` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6a0f90` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6a0f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 193 | `0x6a0f98` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6a0f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6a0f98` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6a0f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 197 | `0x6a0f9c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6a0f9c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6a0f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6a0fa0` | **BRANCH** | `` | `(ram, 0x6a12cc, 1)` | Unconditional jump to target address |
| 201 | `0x6a0fa4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 202 | `0x6a0fa4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 203 | `0x6a0fa4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x6a0fa4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6a0fa4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a0fa4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6a0fa4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6a0fa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x6a0fac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 210 | `0x6a0fb0` | **CBRANCH** | `` | `(ram, 0x6a12e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6a0fb8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x6a0fc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 213 | `0x6a0fc8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 214 | `0x6a0fc8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 215 | `0x6a0fcc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 216 | `0x6a0fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 217 | `0x6a0fd0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6a0fd4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6a0fd4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6a0fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6a0fdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x6a0fdc` | **CBRANCH** | `` | `(ram, 0x6a0ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6a0fe0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 224 | `0x6a0fec` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 225 | `0x6a0fec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6a0ff4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 227 | `0x6a0ff4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6a0ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x6a0ff8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x6a0ff8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6a0ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6a0ffc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6a0ffc` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6a1004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 235 | `0x6a1004` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6a1004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6a1004` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6a1008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 239 | `0x6a1008` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6a1008` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6a1008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6a100c` | **BRANCH** | `` | `(ram, 0x6a12e4, 1)` | Unconditional jump to target address |
| 243 | `0x6a1010` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 244 | `0x6a1010` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 245 | `0x6a1010` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 246 | `0x6a1010` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6a1010` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6a1010` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6a1010` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100003c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6a1014` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x6a1018` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 252 | `0x6a101c` | **CBRANCH** | `` | `(ram, 0x6a12f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 253 | `0x6a1024` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 254 | `0x6a1034` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 255 | `0x6a1034` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x6a1034` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 257 | `0x6a1038` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 258 | `0x6a103c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 259 | `0x6a103c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6a1040` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x6a1040` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6a1040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6a1048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x6a1048` | **CBRANCH** | `` | `(ram, 0x6a1068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6a104c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 266 | `0x6a1058` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 267 | `0x6a1058` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6a1060` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 269 | `0x6a1060` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6a1064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x6a1064` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6a1064` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6a1064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6a1068` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6a1068` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6a1070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 277 | `0x6a1070` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6a1070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6a1070` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6a1074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 281 | `0x6a1074` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6a1074` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6a1074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6a1078` | **BRANCH** | `` | `(ram, 0x6a12fc, 1)` | Unconditional jump to target address |
| 285 | `0x6a107c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 286 | `0x6a107c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 287 | `0x6a107c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x6a107c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6a107c` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6a107c` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6a107c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000429, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6a1080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x6a1084` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 294 | `0x6a1088` | **CBRANCH** | `` | `(ram, 0x6a1310, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 295 | `0x6a1090` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 296 | `0x6a10a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 297 | `0x6a10a0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x6a10a0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 299 | `0x6a10a4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 300 | `0x6a10a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 301 | `0x6a10a8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6a10ac` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x6a10ac` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6a10ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000439, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6a10b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x6a10b4` | **CBRANCH** | `` | `(ram, 0x6a10d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x6a10b8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 308 | `0x6a10c4` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 309 | `0x6a10c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6a10cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 311 | `0x6a10cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6a10d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x6a10d0` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x6a10d0` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6a10d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000449, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6a10d4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6a10d4` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6a10dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 319 | `0x6a10dc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6a10dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6a10dc` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6a10e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 323 | `0x6a10e0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6a10e0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6a10e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000469, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6a10e4` | **BRANCH** | `` | `(ram, 0x6a1314, 1)` | Unconditional jump to target address |
| 327 | `0x6a10e8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 328 | `0x6a10e8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 329 | `0x6a10e8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 330 | `0x6a10e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6a10e8` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6a10e8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6a10e8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000489, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6a10ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 335 | `0x6a10f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 336 | `0x6a10f4` | **CBRANCH** | `` | `(ram, 0x6a1328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 337 | `0x6a10fc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 338 | `0x6a110c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 339 | `0x6a110c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x6a110c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 341 | `0x6a1110` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 342 | `0x6a1114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x6a1114` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6a1118` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x6a1118` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6a1118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000499, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6a1120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 348 | `0x6a1120` | **CBRANCH** | `` | `(ram, 0x6a1140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6a1124` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 350 | `0x6a1130` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 351 | `0x6a1130` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6a1138` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 353 | `0x6a1138` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6a113c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x6a113c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x6a113c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6a113c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6a1140` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6a1140` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6a1148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 361 | `0x6a1148` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6a1148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6a1148` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6a114c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 365 | `0x6a114c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6a114c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6a114c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6a1150` | **BRANCH** | `` | `(ram, 0x6a132c, 1)` | Unconditional jump to target address |
| 369 | `0x6a1154` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 370 | `0x6a1154` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 371 | `0x6a1154` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x6a1154` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6a1154` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6a1154` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6a1154` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6a1158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 377 | `0x6a115c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 378 | `0x6a1160` | **CBRANCH** | `` | `(ram, 0x6a1340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 379 | `0x6a1168` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 380 | `0x6a1178` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 381 | `0x6a1178` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x6a1178` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 383 | `0x6a117c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 384 | `0x6a1180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 385 | `0x6a1180` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6a1184` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x6a1184` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6a1184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6a118c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 390 | `0x6a118c` | **CBRANCH** | `` | `(ram, 0x6a11ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 391 | `0x6a1190` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 392 | `0x6a119c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 393 | `0x6a119c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6a11a4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 395 | `0x6a11a4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6a11a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x6a11a8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 398 | `0x6a11a8` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6a11a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000509, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6a11ac` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6a11ac` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6a11b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 403 | `0x6a11b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6a11b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6a11b4` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6a11b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 407 | `0x6a11b8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6a11b8` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6a11b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000529, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6a11bc` | **BRANCH** | `` | `(ram, 0x6a1344, 1)` | Unconditional jump to target address |
| 411 | `0x6a11c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000541, 8)` | Load value from memory address |
| 412 | `0x6a11c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 413 | `0x6a11c0` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 414 | `0x6a11c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6a11c0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6a11c0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6a11c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000549, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6a11c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 419 | `0x6a11c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 420 | `0x6a11cc` | **CBRANCH** | `` | `(ram, 0x6a1358, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 421 | `0x6a11d4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 422 | `0x6a11e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 423 | `0x6a11e4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x6a11e4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 425 | `0x6a11e8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 426 | `0x6a11ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 427 | `0x6a11ec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6a11f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x6a11f0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6a11f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6a11f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x6a11f8` | **CBRANCH** | `` | `(ram, 0x6a1218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6a11fc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 434 | `0x6a1208` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 435 | `0x6a1208` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6a1210` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 437 | `0x6a1210` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6a1214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x6a1214` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x6a1214` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6a1214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6a1218` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6a1218` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6a1220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 445 | `0x6a1220` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6a1220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6a1220` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6a1224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 449 | `0x6a1224` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6a1224` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6a1224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000589, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x6a1228` | **BRANCH** | `` | `(ram, 0x6a135c, 1)` | Unconditional jump to target address |
| 453 | `0x6a122c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a1, 8)` | Load value from memory address |
| 454 | `0x6a122c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 455 | `0x6a122c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 456 | `0x6a122c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6a122c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6a122c` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6a122c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100005a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6a1230` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 461 | `0x6a1234` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 462 | `0x6a1238` | **CBRANCH** | `` | `(ram, 0x6a1370, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 463 | `0x6a1240` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 464 | `0x6a1250` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 465 | `0x6a1250` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 466 | `0x6a1250` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 467 | `0x6a1254` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 468 | `0x6a1258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 469 | `0x6a1258` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6a125c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x6a125c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6a125c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6a1264` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x6a1264` | **CBRANCH** | `` | `(ram, 0x6a1284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 475 | `0x6a1268` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 476 | `0x6a1274` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 477 | `0x6a1274` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6a127c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 479 | `0x6a127c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6a1280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x6a1280` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 482 | `0x6a1280` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6a1280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6a1284` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6a1284` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6a128c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 487 | `0x6a128c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6a128c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6a128c` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6a1290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 491 | `0x6a1290` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6a1290` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6a1290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6a1294` | **BRANCH** | `` | `(ram, 0x6a1374, 1)` | Unconditional jump to target address |
| 495 | `0x6a1298` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x6a1298` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6a1298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6a129c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 499 | `0x6a129c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6a129c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6a129c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6a129c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6a129c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x6a12a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x6a12a0` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6a12a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000611, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x6a12a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 508 | `0x6a12a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 509 | `0x6a12a8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6a12a8` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6a12a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000621, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6a12ac` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 513 | `0x6a12b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x6a12b0` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6a12b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000631, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x6a12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 517 | `0x6a12b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x6a12b4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x6a12b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6a12b4` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6a12b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x6a12b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x6a12b8` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6a12b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000649, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x6a12bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 526 | `0x6a12c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 527 | `0x6a12c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6a12c0` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6a12c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000659, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6a12c4` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 531 | `0x6a12c8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x6a12c8` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6a12c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000669, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6a12cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 535 | `0x6a12cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6a12cc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6a12cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6a12cc` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6a12cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x6a12d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x6a12d0` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6a12d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000681, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6a12d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 544 | `0x6a12d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 545 | `0x6a12d8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6a12d8` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x6a12d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000691, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6a12dc` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 549 | `0x6a12e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x6a12e0` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6a12e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x6a12e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 553 | `0x6a12e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6a12e4` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6a12e4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6a12e4` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6a12e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x6a12e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x6a12e8` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6a12e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6a12ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 562 | `0x6a12f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 563 | `0x6a12f0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6a12f0` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x6a12f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6a12f4` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 567 | `0x6a12f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x6a12f8` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6a12f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6a12fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 571 | `0x6a12fc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6a12fc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x6a12fc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6a12fc` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x6a12fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x6a1300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x6a1300` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6a1300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6a1304` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 580 | `0x6a1308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 581 | `0x6a1308` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6a1308` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x6a1308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000701, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6a130c` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 585 | `0x6a1310` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 586 | `0x6a1310` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6a1310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000711, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6a1314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 589 | `0x6a1314` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6a1314` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6a1314` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6a1314` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x6a1314` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x6a1318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x6a1318` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6a1318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000729, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6a131c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 598 | `0x6a1320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 599 | `0x6a1320` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6a1320` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6a1320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000739, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6a1324` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 603 | `0x6a1328` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 604 | `0x6a1328` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6a1328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6a132c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 607 | `0x6a132c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6a132c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6a132c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6a132c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6a132c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x6a1330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x6a1330` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6a1330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000761, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6a1334` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 616 | `0x6a1338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 617 | `0x6a1338` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6a1338` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6a1338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000771, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6a133c` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 621 | `0x6a1340` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x6a1340` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6a1340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000781, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x6a1344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 625 | `0x6a1344` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x6a1344` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x6a1344` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6a1344` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x6a1344` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x6a1348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x6a1348` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6a1348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000799, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6a134c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 634 | `0x6a1350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 635 | `0x6a1350` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6a1350` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6a1350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x6a1354` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 639 | `0x6a1358` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x6a1358` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6a1358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6a135c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 643 | `0x6a135c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6a135c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6a135c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6a135c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6a135c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x6a1360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x6a1360` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6a1360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6a1364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 652 | `0x6a1368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 653 | `0x6a1368` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6a1368` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6a1368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6a136c` | **BRANCH** | `` | `(ram, 0x6a1384, 1)` | Unconditional jump to target address |
| 657 | `0x6a1370` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x6a1370` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6a1370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6a1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 661 | `0x6a1374` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6a1374` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6a1374` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6a1374` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6a1374` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x6a1378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 667 | `0x6a1378` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x6a1378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000809, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6a137c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 670 | `0x6a1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 671 | `0x6a1380` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6a1380` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6a1380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000819, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6a1384` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6a1388` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 676 | `0x6a1390` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 677 | `0x6a1390` | **CBRANCH** | `` | `(ram, 0x6a0e20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 678 | `0x6a1390` | **COPY** | `(unique, 0x10000ae1, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 679 | `0x6a1394` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6a13ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 681 | `0x6a13ac` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3400 | 3610 | 210 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 119 | 3701 | 3582 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 214 | 229 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 241 | 273 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 308 | 323 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 335 | 367 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 403 | 418 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 430 | 462 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 498 | 513 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 525 | 557 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 593 | 608 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 620 | 652 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 688 | 703 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 715 | 747 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 783 | 798 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 810 | 842 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 878 | 893 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 905 | 937 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 973 | 988 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1000 | 1032 | 32 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1068 | 1083 | 15 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1095 | 1127 | 32 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 207 | 214 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 301 | 308 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 396 | 403 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 491 | 498 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 586 | 593 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 681 | 688 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 776 | 783 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 871 | 878 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 966 | 973 | 7 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 1061 | 1068 | 7 |
| lVar3 | (unique, 0x10000173, 8) | ? | — | 96 | 3624 | 3528 |
| lVar3 | (unique, 0x10000ad9, 8) | ? | — | 2630 | 3698 | 1068 |
| lVar3 | (unique, 0x10000ae1, 8) | ? | — | 2630 | 3699 | 1069 |
| pCVar4 | (unique, 0x10000ad1, 8) | ? | — | 3421 | 3697 | 276 |
| iVar5 | (register, 0x4000, 4) | ? | — | 128 | 157 | 29 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 247 | 2392 | 2145 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 341 | 2394 | 2053 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 436 | 2395 | 1959 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 531 | 2396 | 1865 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 626 | 2397 | 1771 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 721 | 2398 | 1677 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 816 | 2399 | 1583 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 911 | 2400 | 1489 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 1006 | 2401 | 1395 |
| ppCVar6 | (register, 0x4000, 8) | ? | — | 1101 | 2402 | 1301 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2392 | 3607 | 1215 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 296 | 2392 | 2096 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2394 | 3600 | 1206 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 391 | 2394 | 2003 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2395 | 3593 | 1198 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 486 | 2395 | 1909 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2396 | 3586 | 1190 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 581 | 2396 | 1815 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2397 | 3579 | 1182 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 676 | 2397 | 1721 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2398 | 3572 | 1174 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 771 | 2398 | 1627 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2399 | 3565 | 1166 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 866 | 2399 | 1533 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2400 | 3558 | 1158 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 961 | 2400 | 1439 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2401 | 3551 | 1150 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 1056 | 2401 | 1345 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 2402 | 3544 | 1142 |
| ppCVar6 | (register, 0x40a8, 8) | ? | — | 1151 | 2402 | 1251 |
| lVar7 | (unique, 0x1000016b, 8) | ? | — | 87 | 2629 | 2542 |
| lVar7 | (register, 0x4040, 8) | ? | — | 84 | 2629 | 2545 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 87 | 2629 | 2542 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 249 | 260 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 343 | 354 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 438 | 449 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 533 | 544 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 628 | 639 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 723 | 734 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 818 | 829 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 913 | 924 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 1008 | 1019 | 11 |
| ppCVar8 | (register, 0x40b0, 8) | ? | — | 1103 | 1114 | 11 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 80 | 2538 | 2458 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 159 | 2538 | 2379 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 159 | 2538 | 2379 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 208 | 2492 | 2284 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 302 | 2494 | 2192 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 397 | 2496 | 2099 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 492 | 2498 | 2006 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 587 | 2500 | 1913 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 682 | 2502 | 1820 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 777 | 2504 | 1727 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 872 | 2506 | 1634 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 967 | 2508 | 1541 |
| uVar10 | (unique, 0x48200, 8) | ? | — | 1062 | 2510 | 1448 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2492 | 3607 | 1115 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2491 | 2492 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 263 | 2491 | 2228 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2494 | 3600 | 1106 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2493 | 2494 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 357 | 2493 | 2136 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2496 | 3593 | 1097 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2495 | 2496 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 452 | 2495 | 2043 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2498 | 3586 | 1088 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2497 | 2498 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 547 | 2497 | 1950 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2500 | 3579 | 1079 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2499 | 2500 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 642 | 2499 | 1857 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2502 | 3572 | 1070 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2501 | 2502 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 737 | 2501 | 1764 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2504 | 3565 | 1061 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2503 | 2504 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 832 | 2503 | 1671 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2506 | 3558 | 1052 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2505 | 2506 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 927 | 2505 | 1578 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2508 | 3551 | 1043 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2507 | 2508 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 1022 | 2507 | 1485 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2510 | 3544 | 1034 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 2509 | 2510 | 1 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 1117 | 2509 | 1392 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x10000173, 8) | 0x6a0e20 | INT_ADD@0x6a0e1c, PTRADD@0x6a0e30 |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a1374 | PTRADD@0x6a1374 |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a135c | PTRADD@0x6a135c |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a1344 | PTRADD@0x6a1344 |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a132c | PTRADD@0x6a132c |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a1314 | PTRADD@0x6a1314 |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a12fc | PTRADD@0x6a12fc |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a12e4 | PTRADD@0x6a12e4 |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a12cc | PTRADD@0x6a12cc |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a12b4 | PTRADD@0x6a12b4 |
| ppCVar6 | (register, 0x40a8, 8) | 0x6a129c | PTRADD@0x6a129c |
| lVar7 | (unique, 0x1000016b, 8) | 0x6a0e20 | INT_ADD@0x6a0e10 |
| iVar9 | (register, 0x40c0, 4) | 0x6a0e20 | INT_ADD@0x6a1388 |
| uVar10 | (register, 0x40e0, 8) | 0x6a1374 | PTRADD@0x6a1374 |
| uVar10 | (register, 0x40e0, 8) | 0x6a1284 | MULTIEQUAL@0x6a1374 |
| uVar10 | (register, 0x40e0, 8) | 0x6a135c | PTRADD@0x6a135c |
| uVar10 | (register, 0x40e0, 8) | 0x6a1218 | MULTIEQUAL@0x6a135c |
| uVar10 | (register, 0x40e0, 8) | 0x6a1344 | PTRADD@0x6a1344 |
| uVar10 | (register, 0x40e0, 8) | 0x6a11ac | MULTIEQUAL@0x6a1344 |
| uVar10 | (register, 0x40e0, 8) | 0x6a132c | PTRADD@0x6a132c |
| uVar10 | (register, 0x40e0, 8) | 0x6a1140 | MULTIEQUAL@0x6a132c |
| uVar10 | (register, 0x40e0, 8) | 0x6a1314 | PTRADD@0x6a1314 |
| uVar10 | (register, 0x40e0, 8) | 0x6a10d4 | MULTIEQUAL@0x6a1314 |
| uVar10 | (register, 0x40e0, 8) | 0x6a12fc | PTRADD@0x6a12fc |
| uVar10 | (register, 0x40e0, 8) | 0x6a1068 | MULTIEQUAL@0x6a12fc |
| uVar10 | (register, 0x40e0, 8) | 0x6a12e4 | PTRADD@0x6a12e4 |
| uVar10 | (register, 0x40e0, 8) | 0x6a0ffc | MULTIEQUAL@0x6a12e4 |
| uVar10 | (register, 0x40e0, 8) | 0x6a12cc | PTRADD@0x6a12cc |
| uVar10 | (register, 0x40e0, 8) | 0x6a0f90 | MULTIEQUAL@0x6a12cc |
| uVar10 | (register, 0x40e0, 8) | 0x6a12b4 | PTRADD@0x6a12b4 |
| uVar10 | (register, 0x40e0, 8) | 0x6a0f24 | MULTIEQUAL@0x6a12b4 |
| uVar10 | (register, 0x40e0, 8) | 0x6a129c | PTRADD@0x6a129c |
| uVar10 | (register, 0x40e0, 8) | 0x6a0eb8 | MULTIEQUAL@0x6a129c |

### SSA Def-Use Graph

Nodes: 123 | Edges: 453

## Decompiler AST

Nodes: 1432 | Edges: 1431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0da8 | — |
| block_1 | BlockNode | B1 | 0x6a0e04 | — |
| block_2 | BlockNode | B2 | 0x6a0e20 | — |
| block_3 | BlockNode | B3 | 0x6a0e2c | — |
| block_4 | BlockNode | B4 | 0x6a0e38 | — |
| block_5 | BlockNode | B5 | 0x6a122c | — |
| block_6 | BlockNode | B6 | 0x6a1370 | — |
| block_7 | BlockNode | B7 | 0x6a123c | — |
| block_8 | BlockNode | B8 | 0x6a1268 | — |
| block_9 | BlockNode | B9 | 0x6a1284 | — |
| block_10 | BlockNode | B10 | 0x6a1374 | — |
| block_11 | BlockNode | B11 | 0x6a11c0 | — |
| block_12 | BlockNode | B12 | 0x6a1358 | — |
| block_13 | BlockNode | B13 | 0x6a11d0 | — |
| block_14 | BlockNode | B14 | 0x6a11fc | — |
| block_15 | BlockNode | B15 | 0x6a1218 | — |
| block_16 | BlockNode | B16 | 0x6a135c | — |
| block_17 | BlockNode | B17 | 0x6a1154 | — |
| block_18 | BlockNode | B18 | 0x6a1340 | — |
| block_19 | BlockNode | B19 | 0x6a1164 | — |
| block_20 | BlockNode | B20 | 0x6a1190 | — |
| block_21 | BlockNode | B21 | 0x6a11ac | — |
| block_22 | BlockNode | B22 | 0x6a1344 | — |
| block_23 | BlockNode | B23 | 0x6a10e8 | — |
| block_24 | BlockNode | B24 | 0x6a1328 | — |
| block_25 | BlockNode | B25 | 0x6a10f8 | — |
| block_26 | BlockNode | B26 | 0x6a1124 | — |
| block_27 | BlockNode | B27 | 0x6a1140 | — |
| block_28 | BlockNode | B28 | 0x6a132c | — |
| block_29 | BlockNode | B29 | 0x6a107c | — |
| block_30 | BlockNode | B30 | 0x6a1310 | — |
| block_31 | BlockNode | B31 | 0x6a108c | — |
| block_32 | BlockNode | B32 | 0x6a10b8 | — |
| block_33 | BlockNode | B33 | 0x6a10d4 | — |
| block_34 | BlockNode | B34 | 0x6a1314 | — |
| block_35 | BlockNode | B35 | 0x6a1010 | — |
| block_36 | BlockNode | B36 | 0x6a12f8 | — |
| block_37 | BlockNode | B37 | 0x6a1020 | — |
| block_38 | BlockNode | B38 | 0x6a104c | — |
| block_39 | BlockNode | B39 | 0x6a1068 | — |
| block_40 | BlockNode | B40 | 0x6a12fc | — |
| block_41 | BlockNode | B41 | 0x6a0fa4 | — |
| block_42 | BlockNode | B42 | 0x6a12e0 | — |
| block_43 | BlockNode | B43 | 0x6a0fb4 | — |
| block_44 | BlockNode | B44 | 0x6a0fe0 | — |
| block_45 | BlockNode | B45 | 0x6a0ffc | — |
| block_46 | BlockNode | B46 | 0x6a12e4 | — |
| block_47 | BlockNode | B47 | 0x6a0f38 | — |
| block_48 | BlockNode | B48 | 0x6a12c8 | — |
| block_49 | BlockNode | B49 | 0x6a0f48 | — |
| block_50 | BlockNode | B50 | 0x6a0f74 | — |
| block_51 | BlockNode | B51 | 0x6a0f90 | — |
| block_52 | BlockNode | B52 | 0x6a12cc | — |
| block_53 | BlockNode | B53 | 0x6a0ecc | — |
| block_54 | BlockNode | B54 | 0x6a12b0 | — |
| block_55 | BlockNode | B55 | 0x6a0edc | — |
| block_56 | BlockNode | B56 | 0x6a0f08 | — |
| block_57 | BlockNode | B57 | 0x6a0f24 | — |
| block_58 | BlockNode | B58 | 0x6a12b4 | — |
| block_59 | BlockNode | B59 | 0x6a0e60 | — |
| block_60 | BlockNode | B60 | 0x6a1298 | — |
| block_61 | BlockNode | B61 | 0x6a0e70 | — |
| block_62 | BlockNode | B62 | 0x6a0e9c | — |
| block_63 | BlockNode | B63 | 0x6a0eb8 | — |
| block_64 | BlockNode | B64 | 0x6a129c | — |
| block_65 | BlockNode | B65 | 0x6a1384 | — |
| block_66 | BlockNode | B66 | 0x6a1394 | — |
| stmt_0 | StmtNode | store | 0x6a0dc8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0dc8 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a0dc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0dc8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6a0dcc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a0dcc | 5 |
| expr_11 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0dcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a0dcc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6a0dd0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a0dd0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a0dd0 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0dd0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6a0dd4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0dd4 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0dd4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0dd4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6a0dd8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a0dd8 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a0dd8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a0dd8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6a0ddc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a0ddc | 21 |
| expr_43 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a0ddc | 22 |
| expr_45 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a0ddc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6a0de0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a0de0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a0de0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a0de0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6a0de4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a0de4 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a0de4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a0de4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6a0de8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a0de8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a0de8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a0de8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6a0dec | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a0dec | 37 |
| expr_75 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a0dec | 38 |
| expr_77 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a0dec | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a0dec | 40 |
| expr_81 | ExprNode | (unique, 0x10000ad1, 8) (ram, 0xcc3c20, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6a0dfc | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a0dfc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3c20, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a0e00 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6a0e00 | 44 |
| expr_89 | ExprNode | None (ram, 0x6a1394, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a0e04 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a0e10 | 46 |
| expr_93 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000016b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a0e14 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xec, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a0e1c | 48 |
| expr_97 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000173, 8), (const, 0xffffffffffffff14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a0e1c | 49 |
| expr_99 | ExprNode | (unique, 0x10000ad9, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6a0e20 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a0e20 | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a0e20 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a0e20 | 53 |
| expr_107 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000ad9, 8), (unique, 0x10000ae1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a0e20 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a0e20 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ad1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a0e24 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | load | 0x6a0e24 | 57 |
| expr_115 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a0e28 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000ae9, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6a0e28 | 59 |
| expr_119 | ExprNode | None (ram, 0x6a1384, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a0e28 | 60 |
| expr_121 | ExprNode | (unique, 0x10000ae9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6a0e2c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a0e2c | 62 |
| expr_125 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000ad1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a0e30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000879, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_128 | StmtNode | assignment | 0x6a0e30 | 64 |
| expr_129 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000879, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a0e30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000aea, 8) (unique, 0x10000881, 8), (unique, 0x10000173, 8), (co... | — | — |
| stmt_132 | StmtNode | assignment | 0x6a0e30 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000aea, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a0e34 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6a0e34 | 68 |
| expr_137 | ExprNode | None (ram, 0x6a1384, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6a0e38 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a0e38 | 70 |
| expr_141 | ExprNode | (unique, 0x10000241, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6a0e40 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6a0e44 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a0e44 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6a0e5c | 74 |
| expr_149 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6a0e60 | 75 |
| expr_151 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6a0e60 | 76 |
| expr_153 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a0e60 | 77 |
| expr_155 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a0e60 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a0e60 | 79 |
| expr_159 | ExprNode | (unique, 0x10000251, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a0e60 | 80 |
| expr_161 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a0e60 | 81 |
| expr_163 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000259, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a0e64 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a0e68 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6a0e6c | 84 |
| expr_169 | ExprNode | None (ram, 0x6a1298, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a0e74 | 85 |
| expr_171 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a0e84 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a0e84 | 87 |
| expr_175 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a0e84 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a0e88 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6a0e8c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a0e8c | 91 |
| expr_183 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x44d, 4) | — | — |
| stmt_184 | StmtNode | load | 0x6a0e90 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a0e90 | 93 |
| expr_187 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a0e90 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a0e98 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6a0e98 | 96 |
| expr_193 | ExprNode | None (ram, 0x6a0eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a0e9c | 97 |
| expr_195 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6a0ea8 | 98 |
| expr_197 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_198 | StmtNode | assignment | 0x6a0ea8 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x457, 4) | — | — |
| stmt_200 | StmtNode | call | 0x6a0eb0 | 100 |
| expr_201 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a0eb0 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x45a, 4) | — | — |
| stmt_204 | StmtNode | load | 0x6a0eb4 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a0eb4 | 103 |
| expr_207 | ExprNode | (register, 0x40e0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a0eb4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a0eb4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a0eb8 | 106 |
| expr_213 | ExprNode | (register, 0x40e0, 8) (unique, 0x48200, 8), (register, 0x40e0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a0eb8 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_216 | StmtNode | store | 0x6a0ec0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a0ec0 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x467, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a0ec0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a0ec0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000291, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6a0ec4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a0ec4 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x469, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a0ec4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a0ec4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6a0ec8 | 116 |
| expr_233 | ExprNode | None (ram, 0x6a129c, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6a0ecc | 117 |
| expr_235 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100008b1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6a0ecc | 118 |
| expr_237 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a0ecc | 119 |
| expr_239 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a0ecc | 120 |
| expr_241 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a0ecc | 121 |
| expr_243 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a0ecc | 122 |
| expr_245 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a0ecc | 123 |
| expr_247 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a0ed0 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a0ed4 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x6a0ed8 | 126 |
| expr_253 | ExprNode | None (ram, 0x6a12b0, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a0ee0 | 127 |
| expr_255 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a0ef0 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a0ef0 | 129 |
| expr_259 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a0ef0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a0ef4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6a0ef8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a0ef8 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3ee, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6a0efc | 134 |
| expr_269 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a0efc | 135 |
| expr_271 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a0efc | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a0f04 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6a0f04 | 138 |
| expr_277 | ExprNode | None (ram, 0x6a0f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a0f08 | 139 |
| expr_279 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_280 | StmtNode | call | 0x6a0f14 | 140 |
| expr_281 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_282 | StmtNode | assignment | 0x6a0f14 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3f8, 4) | — | — |
| stmt_284 | StmtNode | call | 0x6a0f1c | 142 |
| expr_285 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a0f1c | 143 |
| expr_287 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3fb, 4) | — | — |
| stmt_288 | StmtNode | load | 0x6a0f20 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a0f20 | 145 |
| expr_291 | ExprNode | (register, 0x40e0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a0f20 | 146 |
| expr_293 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a0f20 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d1, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a0f24 | 148 |
| expr_297 | ExprNode | (register, 0x40e0, 8) (unique, 0x48200, 8), (register, 0x40e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a0f24 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6a0f2c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d1, 8), (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a0f2c | 151 |
| expr_303 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x408, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a0f2c | 152 |
| expr_305 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a0f2c | 153 |
| expr_307 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | store | 0x6a0f30 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a0f30 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x40a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a0f30 | 156 |
| expr_313 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a0f30 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6a0f34 | 158 |
| expr_317 | ExprNode | None (ram, 0x6a12b4, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6a0f38 | 159 |
| expr_319 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_320 | StmtNode | load | 0x6a0f38 | 160 |
| expr_321 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a0f38 | 161 |
| expr_323 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a0f38 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a0f38 | 163 |
| expr_327 | ExprNode | (unique, 0x10000301, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a0f38 | 164 |
| expr_329 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a0f38 | 165 |
| expr_331 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a0f3c | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a0f40 | 167 |
| expr_335 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6a0f44 | 168 |
| expr_337 | ExprNode | None (ram, 0x6a12c8, 1), (register, 0x105, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a0f4c | 169 |
| expr_339 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a0f5c | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a0f5c | 171 |
| expr_343 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a0f5c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a0f60 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_348 | StmtNode | call | 0x6a0f64 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a0f64 | 175 |
| expr_351 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x38f, 4) | — | — |
| stmt_352 | StmtNode | load | 0x6a0f68 | 176 |
| expr_353 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a0f68 | 177 |
| expr_355 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a0f68 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a0f70 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x6a0f70 | 180 |
| expr_361 | ExprNode | None (ram, 0x6a0f90, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a0f74 | 181 |
| expr_363 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6a0f80 | 182 |
| expr_365 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_366 | StmtNode | assignment | 0x6a0f80 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x399, 4) | — | — |
| stmt_368 | StmtNode | call | 0x6a0f88 | 184 |
| expr_369 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a0f88 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x39c, 4) | — | — |
| stmt_372 | StmtNode | load | 0x6a0f8c | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a0f8c | 187 |
| expr_375 | ExprNode | (register, 0x40e0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a0f8c | 188 |
| expr_377 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a0f8c | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a0f90 | 190 |
| expr_381 | ExprNode | (register, 0x40e0, 8) (unique, 0x48200, 8), (register, 0x40e0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a0f90 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_384 | StmtNode | store | 0x6a0f98 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x22f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a0f98 | 193 |
| expr_387 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3a9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a0f98 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a0f98 | 195 |
| expr_391 | ExprNode | (unique, 0x10000341, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | store | 0x6a0f9c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a0f9c | 197 |
| expr_395 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3ab, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a0f9c | 198 |
| expr_397 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a0f9c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000349, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6a0fa0 | 200 |
| expr_401 | ExprNode | None (ram, 0x6a12cc, 1) | — | — |
| stmt_402 | StmtNode | load | 0x6a0fa4 | 201 |
| expr_403 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_404 | StmtNode | load | 0x6a0fa4 | 202 |
| expr_405 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a0fa4 | 203 |
| expr_407 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a0fa4 | 204 |
| expr_409 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a0fa4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000361, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a0fa4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a0fa4 | 207 |
| expr_415 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000369, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6a0fa8 | 208 |
| expr_417 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6a0fac | 209 |
| expr_419 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6a0fb0 | 210 |
| expr_421 | ExprNode | None (ram, 0x6a12e0, 1), (register, 0x105, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a0fb8 | 211 |
| expr_423 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a0fc8 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6a0fc8 | 213 |
| expr_427 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6a0fc8 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a0fcc | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0dc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x6a0dc8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2e, 4) | inferred |
| 2 | 0x6a0dc8 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a0dc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a0dcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x6a0dcc | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x31, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x31, 4) | inferred |
| 6 | 0x6a0dcc | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6a0dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6a0dd0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 9 | 0x6a0dd0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x34, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x34, 4) | inferred |
| 10 | 0x6a0dd0 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6a0dd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6a0dd4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x6a0dd4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x37, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x37, 4) | inferred |
| 14 | 0x6a0dd4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x6a0dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6a0dd8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x6a0dd8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x6a0dd8 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x6a0dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6a0ddc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x6a0ddc | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x6a0ddc | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 23 | 0x6a0ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6a0de0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x6a0de0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x40, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x40, 4) | inferred |
| 26 | 0x6a0de0 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 27 | 0x6a0de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6a0de4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x6a0de4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x43, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x43, 4) | inferred |
| 30 | 0x6a0de4 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 31 | 0x6a0de4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6a0de8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x6a0de8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x46, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x46, 4) | inferred |
| 34 | 0x6a0de8 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 35 | 0x6a0de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6a0dec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x6a0dec | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x49, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x49, 4) | inferred |
| 38 | 0x6a0dec | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 39 | 0x6a0dec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6a0dec | (unique, 0x10000ad1, 8) = copy((ram, 0xcc3c20, 8)) | (unique, 0x10000ad1, 8) | (ram, 0xcc3c20, 8) | inferred |
| 41 | 0x6a0dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x6a0dfc | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6a0e00 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6a0e00 | if ((unique, 0x31500, 1)) goto (ram, 0x6a1394, 1) |  | (ram, 0x6a1394, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x6a0e04 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x6a0e10 | (register, 0x40d0, 8) = (unique, 0x1000016b, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d0, 8) | (unique, 0x1000016b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 47 | 0x6a0e14 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xec, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xec, 8) | inferred |
| 48 | 0x6a0e1c | (register, 0x40d8, 8) = (unique, 0x10000173, 8) + (const, 0xffffffffffffff14, 8) | (register, 0x40d8, 8) | (unique, 0x10000173, 8), (const, 0xffffffffffffff14, 8) | exact |
| 49 | 0x6a0e1c | (unique, 0x10000ad9, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000ad9, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x6a0e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6a0e20 | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 52 | 0x6a0e20 | (unique, 0x1000016b, 8) = phi((register, 0x4040, 8), (register, 0x40d0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 53 | 0x6a0e20 | (unique, 0x10000173, 8) = phi((unique, 0x10000ad9, 8), (unique, 0x10000ae1, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000ad9, 8), (unique, 0x10000ae1, 8) | inferred |
| 54 | 0x6a0e20 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 55 | 0x6a0e20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ad1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a0e24 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x6a0e24 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x6a0e28 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000ae9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000ae9, 1) | inferred |
| 59 | 0x6a0e28 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1384, 1) |  | (ram, 0x6a1384, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x6a0e28 | (unique, 0x10000ae9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000ae9, 1) | (unique, 0x4b700, 1) | inferred |
| 61 | 0x6a0e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 62 | 0x6a0e2c | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000ad1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a0e30 | (unique, 0x10000879, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xec, 8)) | (unique, 0x10000879, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xec... | inferred |
| 64 | 0x6a0e30 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6a0e30 | (unique, 0x10000aea, 8) = ptradd((unique, 0x10000881, 8), (unique, 0x10000173, 8), (const, 0x1, 8)) | (unique, 0x10000aea, 8) | (unique, 0x10000881, 8), (unique, 0x10000173, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6a0e30 | (unique, 0x24100, 8) = cast((unique, 0x10000aea, 8)) | (unique, 0x24100, 8) | (unique, 0x10000aea, 8) | inferred |
| 67 | 0x6a0e34 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6a0e34 | if ((unique, 0x31600, 1)) goto (ram, 0x6a1384, 1) |  | (ram, 0x6a1384, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6a0e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 70 | 0x6a0e38 | (unique, 0x10000241, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6a0e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 72 | 0x6a0e44 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x24100, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x6a0e44 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x80, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x80, 4) | inferred |
| 74 | 0x6a0e5c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 75 | 0x6a0e60 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 76 | 0x6a0e60 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 77 | 0x6a0e60 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 78 | 0x6a0e60 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6a0e60 | (unique, 0x10000251, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6a0e60 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6a0e60 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000259, 8), (const, 0x4, 8) | inferred |
| 82 | 0x6a0e64 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 83 | 0x6a0e68 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 84 | 0x6a0e6c | if ((register, 0x105, 1)) goto (ram, 0x6a1298, 1) |  | (ram, 0x6a1298, 1), (register, 0x105, 1) | inferred |
| 85 | 0x6a0e74 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 86 | 0x6a0e84 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 87 | 0x6a0e84 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x6a0e84 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 89 | 0x6a0e88 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 90 | 0x6a0e8c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6a0e8c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x44d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x44d, 4) | inferred |
| 92 | 0x6a0e90 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6a0e90 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6a0e90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6a0e98 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6a0e98 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0eb8, 1) |  | (ram, 0x6a0eb8, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x6a0e9c | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 98 | 0x6a0ea8 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 99 | 0x6a0ea8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x457, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x457, 4) | inferred |
| 100 | 0x6a0eb0 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 101 | 0x6a0eb0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x45a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x45a, 4) | inferred |
| 102 | 0x6a0eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6a0eb4 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x6a0eb4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6a0eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6a0eb8 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 107 | 0x6a0eb8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 108 | 0x6a0ec0 | *((unique, 0x10000291, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x22f00, 4) | exact |
| 109 | 0x6a0ec0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x467, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x467, 4) | inferred |
| 110 | 0x6a0ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 111 | 0x6a0ec0 | (unique, 0x10000291, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6a0ec4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 113 | 0x6a0ec4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x469, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x469, 4) | inferred |
| 114 | 0x6a0ec4 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x6a0ec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6a0ec8 | branch((ram, 0x6a129c, 1)) |  | (ram, 0x6a129c, 1) | inferred |
| 117 | 0x6a0ecc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100008b1, 8) | exact |
| 118 | 0x6a0ecc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 119 | 0x6a0ecc | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 120 | 0x6a0ecc | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6a0ecc | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6a0ecc | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6a0ecc | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6a0ed0 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 125 | 0x6a0ed4 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 126 | 0x6a0ed8 | if ((register, 0x105, 1)) goto (ram, 0x6a12b0, 1) |  | (ram, 0x6a12b0, 1), (register, 0x105, 1) | inferred |
| 127 | 0x6a0ee0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 128 | 0x6a0ef0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 129 | 0x6a0ef0 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 130 | 0x6a0ef0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 131 | 0x6a0ef4 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 132 | 0x6a0ef8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x6a0ef8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3ee, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3ee, 4) | inferred |
| 134 | 0x6a0efc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6a0efc | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6a0efc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6a0f04 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6a0f04 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0f24, 1) |  | (ram, 0x6a0f24, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x6a0f08 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 140 | 0x6a0f14 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 141 | 0x6a0f14 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3f8, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3f8, 4) | inferred |
| 142 | 0x6a0f1c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 143 | 0x6a0f1c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3fb, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3fb, 4) | inferred |
| 144 | 0x6a0f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x6a0f20 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 146 | 0x6a0f20 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6a0f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8) | inferred |
| 148 | 0x6a0f24 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 149 | 0x6a0f24 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 150 | 0x6a0f2c | *((unique, 0x100008d1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d1, 8), (unique, 0x22f00, 4) | exact |
| 151 | 0x6a0f2c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x408, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x408, 4) | inferred |
| 152 | 0x6a0f2c | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6a0f2c | (unique, 0x100008d1, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6a0f30 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 155 | 0x6a0f30 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x40a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x40a, 4) | inferred |
| 156 | 0x6a0f30 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6a0f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6a0f34 | branch((ram, 0x6a12b4, 1)) |  | (ram, 0x6a12b4, 1) | inferred |
| 159 | 0x6a0f38 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 160 | 0x6a0f38 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 161 | 0x6a0f38 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 162 | 0x6a0f38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 163 | 0x6a0f38 | (unique, 0x10000301, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6a0f38 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 165 | 0x6a0f38 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 166 | 0x6a0f3c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 167 | 0x6a0f40 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 168 | 0x6a0f44 | if ((register, 0x105, 1)) goto (ram, 0x6a12c8, 1) |  | (ram, 0x6a12c8, 1), (register, 0x105, 1) | inferred |
| 169 | 0x6a0f4c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 170 | 0x6a0f5c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 171 | 0x6a0f5c | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 172 | 0x6a0f5c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 173 | 0x6a0f60 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 174 | 0x6a0f64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x6a0f64 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x38f, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x38f, 4) | inferred |
| 176 | 0x6a0f68 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6a0f68 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 178 | 0x6a0f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 179 | 0x6a0f70 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6a0f70 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0f90, 1) |  | (ram, 0x6a0f90, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x6a0f74 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 182 | 0x6a0f80 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 183 | 0x6a0f80 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x399, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x399, 4) | inferred |
| 184 | 0x6a0f88 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 185 | 0x6a0f88 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x39c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x39c, 4) | inferred |
| 186 | 0x6a0f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x6a0f8c | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x6a0f8c | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x6a0f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 190 | 0x6a0f90 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 191 | 0x6a0f90 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 192 | 0x6a0f98 | *((unique, 0x10000341, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x22f00, 4) | exact |
| 193 | 0x6a0f98 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3a9, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3a9, 4) | inferred |
| 194 | 0x6a0f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 195 | 0x6a0f98 | (unique, 0x10000341, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6a0f9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 197 | 0x6a0f9c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3ab, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3ab, 4) | inferred |
| 198 | 0x6a0f9c | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 199 | 0x6a0f9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6a0fa0 | branch((ram, 0x6a12cc, 1)) |  | (ram, 0x6a12cc, 1) | inferred |
| 201 | 0x6a0fa4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 202 | 0x6a0fa4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 203 | 0x6a0fa4 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 204 | 0x6a0fa4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 205 | 0x6a0fa4 | (unique, 0x10000361, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6a0fa4 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 207 | 0x6a0fa4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 208 | 0x6a0fa8 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 209 | 0x6a0fac | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 210 | 0x6a0fb0 | if ((register, 0x105, 1)) goto (ram, 0x6a12e0, 1) |  | (ram, 0x6a12e0, 1), (register, 0x105, 1) | inferred |
| 211 | 0x6a0fb8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 212 | 0x6a0fc8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 213 | 0x6a0fc8 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 214 | 0x6a0fc8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 215 | 0x6a0fcc | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 216 | 0x6a0fd0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x6a0fd0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x330, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x330, 4) | inferred |
| 218 | 0x6a0fd4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6a0fd4 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 220 | 0x6a0fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000379, 8), (const, 0x8, 8) | inferred |
| 221 | 0x6a0fdc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6a0fdc | if ((unique, 0x31600, 1)) goto (ram, 0x6a0ffc, 1) |  | (ram, 0x6a0ffc, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x6a0fe0 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 224 | 0x6a0fec | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 225 | 0x6a0fec | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x33a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x33a, 4) | inferred |
| 226 | 0x6a0ff4 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 227 | 0x6a0ff4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x33d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x33d, 4) | inferred |
| 228 | 0x6a0ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x6a0ff8 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 230 | 0x6a0ff8 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 231 | 0x6a0ff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x4, 8) | inferred |
| 232 | 0x6a0ffc | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 233 | 0x6a0ffc | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 234 | 0x6a1004 | *((unique, 0x100003a1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x22f00, 4) | exact |
| 235 | 0x6a1004 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x34a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x34a, 4) | inferred |
| 236 | 0x6a1004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 237 | 0x6a1004 | (unique, 0x100003a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6a1008 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 239 | 0x6a1008 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x34c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x34c, 4) | inferred |
| 240 | 0x6a1008 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 241 | 0x6a1008 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6a100c | branch((ram, 0x6a12e4, 1)) |  | (ram, 0x6a12e4, 1) | inferred |
| 243 | 0x6a1010 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 244 | 0x6a1010 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 245 | 0x6a1010 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 246 | 0x6a1010 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 247 | 0x6a1010 | (unique, 0x100003c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6a1010 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 249 | 0x6a1010 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003c9, 8), (const, 0x4, 8) | inferred |
| 250 | 0x6a1014 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 251 | 0x6a1018 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 252 | 0x6a101c | if ((register, 0x105, 1)) goto (ram, 0x6a12f8, 1) |  | (ram, 0x6a12f8, 1), (register, 0x105, 1) | inferred |
| 253 | 0x6a1024 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 254 | 0x6a1034 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 255 | 0x6a1034 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 256 | 0x6a1034 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 257 | 0x6a1038 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 258 | 0x6a103c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x6a103c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2d1, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2d1, 4) | inferred |
| 260 | 0x6a1040 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x6a1040 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 262 | 0x6a1040 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d9, 8), (const, 0x8, 8) | inferred |
| 263 | 0x6a1048 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6a1048 | if ((unique, 0x31600, 1)) goto (ram, 0x6a1068, 1) |  | (ram, 0x6a1068, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x6a104c | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 266 | 0x6a1058 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 267 | 0x6a1058 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2db, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2db, 4) | inferred |
| 268 | 0x6a1060 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 269 | 0x6a1060 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2de, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2de, 4) | inferred |
| 270 | 0x6a1064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x6a1064 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 272 | 0x6a1064 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 273 | 0x6a1064 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0x4, 8) | inferred |
| 274 | 0x6a1068 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 275 | 0x6a1068 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 276 | 0x6a1070 | *((unique, 0x10000401, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (unique, 0x22f00, 4) | exact |
| 277 | 0x6a1070 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2eb, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2eb, 4) | inferred |
| 278 | 0x6a1070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 279 | 0x6a1070 | (unique, 0x10000401, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6a1074 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 281 | 0x6a1074 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2ed, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2ed, 4) | inferred |
| 282 | 0x6a1074 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 283 | 0x6a1074 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 284 | 0x6a1078 | branch((ram, 0x6a12fc, 1)) |  | (ram, 0x6a12fc, 1) | inferred |
| 285 | 0x6a107c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 286 | 0x6a107c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 287 | 0x6a107c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 288 | 0x6a107c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 289 | 0x6a107c | (unique, 0x10000421, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6a107c | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 291 | 0x6a107c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000429, 8), (const, 0x4, 8) | inferred |
| 292 | 0x6a1080 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 293 | 0x6a1084 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 294 | 0x6a1088 | if ((register, 0x105, 1)) goto (ram, 0x6a1310, 1) |  | (ram, 0x6a1310, 1), (register, 0x105, 1) | inferred |
| 295 | 0x6a1090 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 296 | 0x6a10a0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 297 | 0x6a10a0 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 298 | 0x6a10a0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 299 | 0x6a10a4 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 300 | 0x6a10a8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x6a10a8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x272, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x272, 4) | inferred |
| 302 | 0x6a10ac | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x6a10ac | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 304 | 0x6a10ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000439, 8), (const, 0x8, 8) | inferred |
| 305 | 0x6a10b4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 306 | 0x6a10b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a10d4, 1) |  | (ram, 0x6a10d4, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x6a10b8 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 308 | 0x6a10c4 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 309 | 0x6a10c4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x27c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x27c, 4) | inferred |
| 310 | 0x6a10cc | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 311 | 0x6a10cc | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x27f, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x27f, 4) | inferred |
| 312 | 0x6a10d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x6a10d0 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 314 | 0x6a10d0 | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 315 | 0x6a10d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000449, 8), (const, 0x4, 8) | inferred |
| 316 | 0x6a10d4 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 317 | 0x6a10d4 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 318 | 0x6a10dc | *((unique, 0x10000461, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x22f00, 4) | exact |
| 319 | 0x6a10dc | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x28c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x28c, 4) | inferred |
| 320 | 0x6a10dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 321 | 0x6a10dc | (unique, 0x10000461, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x6a10e0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 323 | 0x6a10e0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x28e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x28e, 4) | inferred |
| 324 | 0x6a10e0 | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 325 | 0x6a10e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000469, 8), (const, 0x8, 8) | inferred |
| 326 | 0x6a10e4 | branch((ram, 0x6a1314, 1)) |  | (ram, 0x6a1314, 1) | inferred |
| 327 | 0x6a10e8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 328 | 0x6a10e8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 329 | 0x6a10e8 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 330 | 0x6a10e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 331 | 0x6a10e8 | (unique, 0x10000481, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6a10e8 | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 333 | 0x6a10e8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000489, 8), (const, 0x4, 8) | inferred |
| 334 | 0x6a10ec | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 335 | 0x6a10f0 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 336 | 0x6a10f4 | if ((register, 0x105, 1)) goto (ram, 0x6a1328, 1) |  | (ram, 0x6a1328, 1), (register, 0x105, 1) | inferred |
| 337 | 0x6a10fc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 338 | 0x6a110c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 339 | 0x6a110c | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 340 | 0x6a110c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 341 | 0x6a1110 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 342 | 0x6a1114 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x6a1114 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x213, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x213, 4) | inferred |
| 344 | 0x6a1118 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x6a1118 | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 346 | 0x6a1118 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000499, 8), (const, 0x8, 8) | inferred |
| 347 | 0x6a1120 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6a1120 | if ((unique, 0x31600, 1)) goto (ram, 0x6a1140, 1) |  | (ram, 0x6a1140, 1), (unique, 0x31600, 1) | inferred |
| 349 | 0x6a1124 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 350 | 0x6a1130 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 351 | 0x6a1130 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x21d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x21d, 4) | inferred |
| 352 | 0x6a1138 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 353 | 0x6a1138 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x220, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x220, 4) | inferred |
| 354 | 0x6a113c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x6a113c | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 356 | 0x6a113c | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 357 | 0x6a113c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | inferred |
| 358 | 0x6a1140 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 359 | 0x6a1140 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 360 | 0x6a1148 | *((unique, 0x100004c1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c1, 8), (unique, 0x22f00, 4) | exact |
| 361 | 0x6a1148 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x22d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x22d, 4) | inferred |
| 362 | 0x6a1148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 363 | 0x6a1148 | (unique, 0x100004c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6a114c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 365 | 0x6a114c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x22f, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x22f, 4) | inferred |
| 366 | 0x6a114c | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 367 | 0x6a114c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c9, 8), (const, 0x8, 8) | inferred |
| 368 | 0x6a1150 | branch((ram, 0x6a132c, 1)) |  | (ram, 0x6a132c, 1) | inferred |
| 369 | 0x6a1154 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 370 | 0x6a1154 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 371 | 0x6a1154 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 372 | 0x6a1154 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 373 | 0x6a1154 | (unique, 0x100004e1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x6a1154 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 375 | 0x6a1154 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004e9, 8), (const, 0x4, 8) | inferred |
| 376 | 0x6a1158 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 377 | 0x6a115c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 378 | 0x6a1160 | if ((register, 0x105, 1)) goto (ram, 0x6a1340, 1) |  | (ram, 0x6a1340, 1), (register, 0x105, 1) | inferred |
| 379 | 0x6a1168 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 380 | 0x6a1178 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 381 | 0x6a1178 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 382 | 0x6a1178 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 383 | 0x6a117c | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 384 | 0x6a1180 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x6a1180 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1b4, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1b4, 4) | inferred |
| 386 | 0x6a1184 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x6a1184 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 388 | 0x6a1184 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f9, 8), (const, 0x8, 8) | inferred |
| 389 | 0x6a118c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6a118c | if ((unique, 0x31600, 1)) goto (ram, 0x6a11ac, 1) |  | (ram, 0x6a11ac, 1), (unique, 0x31600, 1) | inferred |
| 391 | 0x6a1190 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 392 | 0x6a119c | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 393 | 0x6a119c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1be, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1be, 4) | inferred |
| 394 | 0x6a11a4 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 395 | 0x6a11a4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1c1, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1c1, 4) | inferred |
| 396 | 0x6a11a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x6a11a8 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 398 | 0x6a11a8 | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 399 | 0x6a11a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000509, 8), (const, 0x4, 8) | inferred |
| 400 | 0x6a11ac | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 401 | 0x6a11ac | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 402 | 0x6a11b4 | *((unique, 0x10000521, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x22f00, 4) | exact |
| 403 | 0x6a11b4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1ce, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1ce, 4) | inferred |
| 404 | 0x6a11b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 405 | 0x6a11b4 | (unique, 0x10000521, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x6a11b8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 407 | 0x6a11b8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1d0, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1d0, 4) | inferred |
| 408 | 0x6a11b8 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 409 | 0x6a11b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000529, 8), (const, 0x8, 8) | inferred |
| 410 | 0x6a11bc | branch((ram, 0x6a1344, 1)) |  | (ram, 0x6a1344, 1) | inferred |
| 411 | 0x6a11c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000541, 8) | exact |
| 412 | 0x6a11c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 413 | 0x6a11c0 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 414 | 0x6a11c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 415 | 0x6a11c0 | (unique, 0x10000541, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6a11c0 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 417 | 0x6a11c0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000549, 8), (const, 0x4, 8) | inferred |
| 418 | 0x6a11c4 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 419 | 0x6a11c8 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 420 | 0x6a11cc | if ((register, 0x105, 1)) goto (ram, 0x6a1358, 1) |  | (ram, 0x6a1358, 1), (register, 0x105, 1) | inferred |
| 421 | 0x6a11d4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 422 | 0x6a11e4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 423 | 0x6a11e4 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 424 | 0x6a11e4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 425 | 0x6a11e8 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 426 | 0x6a11ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 427 | 0x6a11ec | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x155, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x155, 4) | inferred |
| 428 | 0x6a11f0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x6a11f0 | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 430 | 0x6a11f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 431 | 0x6a11f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6a11f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6a1218, 1) |  | (ram, 0x6a1218, 1), (unique, 0x31600, 1) | inferred |
| 433 | 0x6a11fc | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 434 | 0x6a1208 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 435 | 0x6a1208 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x15f, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x15f, 4) | inferred |
| 436 | 0x6a1210 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 437 | 0x6a1210 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x162, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x162, 4) | inferred |
| 438 | 0x6a1214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x6a1214 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 440 | 0x6a1214 | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 441 | 0x6a1214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | inferred |
| 442 | 0x6a1218 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 443 | 0x6a1218 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 444 | 0x6a1220 | *((unique, 0x10000581, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x22f00, 4) | exact |
| 445 | 0x6a1220 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x16f, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x16f, 4) | inferred |
| 446 | 0x6a1220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 447 | 0x6a1220 | (unique, 0x10000581, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x6a1224 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 449 | 0x6a1224 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x171, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x171, 4) | inferred |
| 450 | 0x6a1224 | (unique, 0x10000589, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 451 | 0x6a1224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000589, 8), (const, 0x8, 8) | inferred |
| 452 | 0x6a1228 | branch((ram, 0x6a135c, 1)) |  | (ram, 0x6a135c, 1) | inferred |
| 453 | 0x6a122c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005a1, 8) | exact |
| 454 | 0x6a122c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 455 | 0x6a122c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 456 | 0x6a122c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 457 | 0x6a122c | (unique, 0x100005a1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 458 | 0x6a122c | (unique, 0x100005a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 459 | 0x6a122c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100005a9, 8), (const, 0x4, 8) | inferred |
| 460 | 0x6a1230 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 461 | 0x6a1234 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 462 | 0x6a1238 | if ((register, 0x105, 1)) goto (ram, 0x6a1370, 1) |  | (ram, 0x6a1370, 1), (register, 0x105, 1) | inferred |
| 463 | 0x6a1240 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 464 | 0x6a1250 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 465 | 0x6a1250 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 466 | 0x6a1250 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 467 | 0x6a1254 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 468 | 0x6a1258 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 469 | 0x6a1258 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xf7, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xf7, 4) | inferred |
| 470 | 0x6a125c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x6a125c | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 472 | 0x6a125c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b9, 8), (const, 0x8, 8) | inferred |
| 473 | 0x6a1264 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6a1264 | if ((unique, 0x31600, 1)) goto (ram, 0x6a1284, 1) |  | (ram, 0x6a1284, 1), (unique, 0x31600, 1) | inferred |
| 475 | 0x6a1268 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 476 | 0x6a1274 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 477 | 0x6a1274 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x101, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x101, 4) | inferred |
| 478 | 0x6a127c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 479 | 0x6a127c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x104, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x104, 4) | inferred |
| 480 | 0x6a1280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x6a1280 | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 482 | 0x6a1280 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100005c9, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 483 | 0x6a1280 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c9, 8), (const, 0x4, 8) | inferred |
| 484 | 0x6a1284 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 485 | 0x6a1284 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 486 | 0x6a128c | *((unique, 0x100005e1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e1, 8), (unique, 0x22f00, 4) | exact |
| 487 | 0x6a128c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x111, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x111, 4) | inferred |
| 488 | 0x6a128c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 489 | 0x6a128c | (unique, 0x100005e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6a1290 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 491 | 0x6a1290 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x113, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x113, 4) | inferred |
| 492 | 0x6a1290 | (unique, 0x100005e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100005e9, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 493 | 0x6a1290 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e9, 8), (const, 0x8, 8) | inferred |
| 494 | 0x6a1294 | branch((ram, 0x6a1374, 1)) |  | (ram, 0x6a1374, 1) | inferred |
| 495 | 0x6a1298 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x6a1298 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 497 | 0x6a1298 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f9, 8), (const, 0x8, 8) | inferred |
| 498 | 0x6a129c | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 499 | 0x6a129c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0da8\n0x6a0e00"]
    BB1["Block 1\n0x6a0e04\n0x6a0e1c"]
    BB2["Block 2\n0x6a0e20\n0x6a0e28"]
    BB3["Block 3\n0x6a0e2c\n0x6a0e34"]
    BB4["Block 4\n0x6a0e38\n0x6a0e5c"]
    BB5["Block 5\n0x6a122c\n0x6a1238"]
    BB6["Block 6\n0x6a1370\n0x6a1370"]
    BB7["Block 7\n0x6a123c\n0x6a1264"]
    BB8["Block 8\n0x6a1268\n0x6a1280"]
    BB9["Block 9\n0x6a1284\n0x6a1294"]
    BB10["Block 10\n0x6a1374\n0x6a1380"]
    BB11["Block 11\n0x6a11c0\n0x6a11cc"]
    BB12["Block 12\n0x6a1358\n0x6a1358"]
    BB13["Block 13\n0x6a11d0\n0x6a11f8"]
    BB14["Block 14\n0x6a11fc\n0x6a1214"]
    BB15["Block 15\n0x6a1218\n0x6a1228"]
    BB16["Block 16\n0x6a135c\n0x6a136c"]
    BB17["Block 17\n0x6a1154\n0x6a1160"]
    BB18["Block 18\n0x6a1340\n0x6a1340"]
    BB19["Block 19\n0x6a1164\n0x6a118c"]
    BB20["Block 20\n0x6a1190\n0x6a11a8"]
    BB21["Block 21\n0x6a11ac\n0x6a11bc"]
    BB22["Block 22\n0x6a1344\n0x6a1354"]
    BB23["Block 23\n0x6a10e8\n0x6a10f4"]
    BB24["Block 24\n0x6a1328\n0x6a1328"]
    BB25["Block 25\n0x6a10f8\n0x6a1120"]
    BB26["Block 26\n0x6a1124\n0x6a113c"]
    BB27["Block 27\n0x6a1140\n0x6a1150"]
    BB28["Block 28\n0x6a132c\n0x6a133c"]
    BB29["Block 29\n0x6a107c\n0x6a1088"]
    BB30["Block 30\n0x6a1310\n0x6a1310"]
    BB31["Block 31\n0x6a108c\n0x6a10b4"]
    BB32["Block 32\n0x6a10b8\n0x6a10d0"]
    BB33["Block 33\n0x6a10d4\n0x6a10e4"]
    BB34["Block 34\n0x6a1314\n0x6a1324"]
    BB35["Block 35\n0x6a1010\n0x6a101c"]
    BB36["Block 36\n0x6a12f8\n0x6a12f8"]
    BB37["Block 37\n0x6a1020\n0x6a1048"]
    BB38["Block 38\n0x6a104c\n0x6a1064"]
    BB39["Block 39\n0x6a1068\n0x6a1078"]
    BB40["Block 40\n0x6a12fc\n0x6a130c"]
    BB41["Block 41\n0x6a0fa4\n0x6a0fb0"]
    BB42["Block 42\n0x6a12e0\n0x6a12e0"]
    BB43["Block 43\n0x6a0fb4\n0x6a0fdc"]
    BB44["Block 44\n0x6a0fe0\n0x6a0ff8"]
    BB45["Block 45\n0x6a0ffc\n0x6a100c"]
    BB46["Block 46\n0x6a12e4\n0x6a12f4"]
    BB47["Block 47\n0x6a0f38\n0x6a0f44"]
    BB48["Block 48\n0x6a12c8\n0x6a12c8"]
    BB49["Block 49\n0x6a0f48\n0x6a0f70"]
    BB50["Block 50\n0x6a0f74\n0x6a0f8c"]
    BB51["Block 51\n0x6a0f90\n0x6a0fa0"]
    BB52["Block 52\n0x6a12cc\n0x6a12dc"]
    BB53["Block 53\n0x6a0ecc\n0x6a0ed8"]
    BB54["Block 54\n0x6a12b0\n0x6a12b0"]
    BB55["Block 55\n0x6a0edc\n0x6a0f04"]
    BB56["Block 56\n0x6a0f08\n0x6a0f20"]
    BB57["Block 57\n0x6a0f24\n0x6a0f34"]
    BB58["Block 58\n0x6a12b4\n0x6a12c4"]
    BB59["Block 59\n0x6a0e60\n0x6a0e6c"]
    BB60["Block 60\n0x6a1298\n0x6a1298"]
    BB61["Block 61\n0x6a0e70\n0x6a0e98"]
    BB62["Block 62\n0x6a0e9c\n0x6a0eb4"]
    BB63["Block 63\n0x6a0eb8\n0x6a0ec8"]
    BB64["Block 64\n0x6a129c\n0x6a12ac"]
    BB65["Block 65\n0x6a1384\n0x6a1390"]
    BB66["Block 66\n0x6a1394\n0x6a13ac"]
    BB0 -->|"branch false"| BB66
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB65
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB65
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB59
    BB4 -->|"switch case"| BB53
    BB4 -->|"switch case"| BB47
    BB4 -->|"switch case"| BB41
    BB4 -->|"switch case"| BB35
    BB4 -->|"switch case"| BB29
    BB4 -->|"switch case"| BB23
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB65
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB65
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB65
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB65
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB65
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB65
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB65
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB65
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB65
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB65
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB64
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0da8 | 0x6a0e00 | 0 | 2 |
| 1 | 0x6a0e04 | 0x6a0e1c | 1 | 1 |
| 2 | 0x6a0e20 | 0x6a0e28 | 2 | 2 |
| 3 | 0x6a0e2c | 0x6a0e34 | 1 | 2 |
| 4 | 0x6a0e38 | 0x6a0e5c | 1 | 11 |
| 5 | 0x6a122c | 0x6a1238 | 1 | 2 |
| 6 | 0x6a1370 | 0x6a1370 | 1 | 1 |
| 7 | 0x6a123c | 0x6a1264 | 1 | 2 |
| 8 | 0x6a1268 | 0x6a1280 | 1 | 1 |
| 9 | 0x6a1284 | 0x6a1294 | 2 | 1 |
| 10 | 0x6a1374 | 0x6a1380 | 2 | 1 |
| 11 | 0x6a11c0 | 0x6a11cc | 1 | 2 |
| 12 | 0x6a1358 | 0x6a1358 | 1 | 1 |
| 13 | 0x6a11d0 | 0x6a11f8 | 1 | 2 |
| 14 | 0x6a11fc | 0x6a1214 | 1 | 1 |
| 15 | 0x6a1218 | 0x6a1228 | 2 | 1 |
| 16 | 0x6a135c | 0x6a136c | 2 | 1 |
| 17 | 0x6a1154 | 0x6a1160 | 1 | 2 |
| 18 | 0x6a1340 | 0x6a1340 | 1 | 1 |
| 19 | 0x6a1164 | 0x6a118c | 1 | 2 |
| 20 | 0x6a1190 | 0x6a11a8 | 1 | 1 |
| 21 | 0x6a11ac | 0x6a11bc | 2 | 1 |
| 22 | 0x6a1344 | 0x6a1354 | 2 | 1 |
| 23 | 0x6a10e8 | 0x6a10f4 | 1 | 2 |
| 24 | 0x6a1328 | 0x6a1328 | 1 | 1 |
| 25 | 0x6a10f8 | 0x6a1120 | 1 | 2 |
| 26 | 0x6a1124 | 0x6a113c | 1 | 1 |
| 27 | 0x6a1140 | 0x6a1150 | 2 | 1 |
| 28 | 0x6a132c | 0x6a133c | 2 | 1 |
| 29 | 0x6a107c | 0x6a1088 | 1 | 2 |
| 30 | 0x6a1310 | 0x6a1310 | 1 | 1 |
| 31 | 0x6a108c | 0x6a10b4 | 1 | 2 |
| 32 | 0x6a10b8 | 0x6a10d0 | 1 | 1 |
| 33 | 0x6a10d4 | 0x6a10e4 | 2 | 1 |
| 34 | 0x6a1314 | 0x6a1324 | 2 | 1 |
| 35 | 0x6a1010 | 0x6a101c | 1 | 2 |
| 36 | 0x6a12f8 | 0x6a12f8 | 1 | 1 |
| 37 | 0x6a1020 | 0x6a1048 | 1 | 2 |
| 38 | 0x6a104c | 0x6a1064 | 1 | 1 |
| 39 | 0x6a1068 | 0x6a1078 | 2 | 1 |
| 40 | 0x6a12fc | 0x6a130c | 2 | 1 |
| 41 | 0x6a0fa4 | 0x6a0fb0 | 1 | 2 |
| 42 | 0x6a12e0 | 0x6a12e0 | 1 | 1 |
| 43 | 0x6a0fb4 | 0x6a0fdc | 1 | 2 |
| 44 | 0x6a0fe0 | 0x6a0ff8 | 1 | 1 |
| 45 | 0x6a0ffc | 0x6a100c | 2 | 1 |
| 46 | 0x6a12e4 | 0x6a12f4 | 2 | 1 |
| 47 | 0x6a0f38 | 0x6a0f44 | 1 | 2 |
| 48 | 0x6a12c8 | 0x6a12c8 | 1 | 1 |
| 49 | 0x6a0f48 | 0x6a0f70 | 1 | 2 |
| 50 | 0x6a0f74 | 0x6a0f8c | 1 | 1 |
| 51 | 0x6a0f90 | 0x6a0fa0 | 2 | 1 |
| 52 | 0x6a12cc | 0x6a12dc | 2 | 1 |
| 53 | 0x6a0ecc | 0x6a0ed8 | 1 | 2 |
| 54 | 0x6a12b0 | 0x6a12b0 | 1 | 1 |
| 55 | 0x6a0edc | 0x6a0f04 | 1 | 2 |
| 56 | 0x6a0f08 | 0x6a0f20 | 1 | 1 |
| 57 | 0x6a0f24 | 0x6a0f34 | 2 | 1 |
| 58 | 0x6a12b4 | 0x6a12c4 | 2 | 1 |
| 59 | 0x6a0e60 | 0x6a0e6c | 1 | 2 |
| 60 | 0x6a1298 | 0x6a1298 | 1 | 1 |
| 61 | 0x6a0e70 | 0x6a0e98 | 1 | 2 |
| 62 | 0x6a0e9c | 0x6a0eb4 | 1 | 1 |
| 63 | 0x6a0eb8 | 0x6a0ec8 | 2 | 1 |
| 64 | 0x6a129c | 0x6a12ac | 2 | 1 |
| 65 | 0x6a1384 | 0x6a1390 | 13 | 2 |
| 66 | 0x6a1394 | 0x6a13ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0da8\n0x6a0e03"]
    BB1["Block 1\n0x6a0e04\n0x6a0e1f"]
    BB2["Block 2\n0x6a0e20\n0x6a0e2b"]
    BB3["Block 3\n0x6a0e2c\n0x6a0e37"]
    BB4["Block 4\n0x6a0e38\n0x6a0e4f"]
    BB5["Block 5\n0x6a0e50\n0x6a0e5b"]
    BB6["Block 6\n0x6a0e5c\n0x6a0e5f"]
    BB7["Block 7\n0x6a0e60\n0x6a0e6f"]
    BB8["Block 8\n0x6a0e70\n0x6a0e9b"]
    BB9["Block 9\n0x6a0e9c\n0x6a0eb7"]
    BB10["Block 10\n0x6a0eb8\n0x6a0ecb"]
    BB11["Block 11\n0x6a0ecc\n0x6a0edb"]
    BB12["Block 12\n0x6a0edc\n0x6a0f07"]
    BB13["Block 13\n0x6a0f08\n0x6a0f23"]
    BB14["Block 14\n0x6a0f24\n0x6a0f37"]
    BB15["Block 15\n0x6a0f38\n0x6a0f47"]
    BB16["Block 16\n0x6a0f48\n0x6a0f73"]
    BB17["Block 17\n0x6a0f74\n0x6a0f8f"]
    BB18["Block 18\n0x6a0f90\n0x6a0fa3"]
    BB19["Block 19\n0x6a0fa4\n0x6a0fb3"]
    BB20["Block 20\n0x6a0fb4\n0x6a0fdf"]
    BB21["Block 21\n0x6a0fe0\n0x6a0ffb"]
    BB22["Block 22\n0x6a0ffc\n0x6a100f"]
    BB23["Block 23\n0x6a1010\n0x6a101f"]
    BB24["Block 24\n0x6a1020\n0x6a104b"]
    BB25["Block 25\n0x6a104c\n0x6a1067"]
    BB26["Block 26\n0x6a1068\n0x6a107b"]
    BB27["Block 27\n0x6a107c\n0x6a108b"]
    BB28["Block 28\n0x6a108c\n0x6a10b7"]
    BB29["Block 29\n0x6a10b8\n0x6a10d3"]
    BB30["Block 30\n0x6a10d4\n0x6a10e7"]
    BB31["Block 31\n0x6a10e8\n0x6a10f7"]
    BB32["Block 32\n0x6a10f8\n0x6a1123"]
    BB33["Block 33\n0x6a1124\n0x6a113f"]
    BB34["Block 34\n0x6a1140\n0x6a1153"]
    BB35["Block 35\n0x6a1154\n0x6a1163"]
    BB36["Block 36\n0x6a1164\n0x6a118f"]
    BB37["Block 37\n0x6a1190\n0x6a11ab"]
    BB38["Block 38\n0x6a11ac\n0x6a11bf"]
    BB39["Block 39\n0x6a11c0\n0x6a11cf"]
    BB40["Block 40\n0x6a11d0\n0x6a11fb"]
    BB41["Block 41\n0x6a11fc\n0x6a1217"]
    BB42["Block 42\n0x6a1218\n0x6a122b"]
    BB43["Block 43\n0x6a122c\n0x6a123b"]
    BB44["Block 44\n0x6a123c\n0x6a1267"]
    BB45["Block 45\n0x6a1268\n0x6a1283"]
    BB46["Block 46\n0x6a1284\n0x6a1297"]
    BB47["Block 47\n0x6a1298\n0x6a129b"]
    BB48["Block 48\n0x6a129c\n0x6a12af"]
    BB49["Block 49\n0x6a12b0\n0x6a12b3"]
    BB50["Block 50\n0x6a12b4\n0x6a12c7"]
    BB51["Block 51\n0x6a12c8\n0x6a12cb"]
    BB52["Block 52\n0x6a12cc\n0x6a12df"]
    BB53["Block 53\n0x6a12e0\n0x6a12e3"]
    BB54["Block 54\n0x6a12e4\n0x6a12f7"]
    BB55["Block 55\n0x6a12f8\n0x6a12fb"]
    BB56["Block 56\n0x6a12fc\n0x6a130f"]
    BB57["Block 57\n0x6a1310\n0x6a1313"]
    BB58["Block 58\n0x6a1314\n0x6a1327"]
    BB59["Block 59\n0x6a1328\n0x6a132b"]
    BB60["Block 60\n0x6a132c\n0x6a133f"]
    BB61["Block 61\n0x6a1340\n0x6a1343"]
    BB62["Block 62\n0x6a1344\n0x6a1357"]
    BB63["Block 63\n0x6a1358\n0x6a135b"]
    BB64["Block 64\n0x6a135c\n0x6a136f"]
    BB65["Block 65\n0x6a1370\n0x6a1373"]
    BB66["Block 66\n0x6a1374\n0x6a1383"]
    BB67["Block 67\n0x6a1384\n0x6a1393"]
    BB68["Block 68\n0x6a1394\n0x6a13af"]
    BB0 -->|"CONDITIONAL JUMP"| BB68
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB67
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB67
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB67
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB11
    BB6 -->|"COMPUTED JUMP"| BB15
    BB6 -->|"COMPUTED JUMP"| BB19
    BB6 -->|"COMPUTED JUMP"| BB23
    BB6 -->|"COMPUTED JUMP"| BB27
    BB6 -->|"COMPUTED JUMP"| BB31
    BB6 -->|"COMPUTED JUMP"| BB35
    BB6 -->|"COMPUTED JUMP"| BB39
    BB6 -->|"COMPUTED JUMP"| BB43
    BB7 -->|"CONDITIONAL JUMP"| BB47
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB48
    BB11 -->|"CONDITIONAL JUMP"| BB49
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB50
    BB15 -->|"CONDITIONAL JUMP"| BB51
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB52
    BB19 -->|"CONDITIONAL JUMP"| BB53
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB54
    BB23 -->|"CONDITIONAL JUMP"| BB55
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB56
    BB27 -->|"CONDITIONAL JUMP"| BB57
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB58
    BB31 -->|"CONDITIONAL JUMP"| BB59
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB60
    BB35 -->|"CONDITIONAL JUMP"| BB61
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB62
    BB39 -->|"CONDITIONAL JUMP"| BB63
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB64
    BB43 -->|"CONDITIONAL JUMP"| BB65
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB66
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB67
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB67
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB67
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB67
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB67
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB67
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB67
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB2
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0da8 | 0x6a0e03 | 23 |
| 1 | 0x6a0e04 | 0x6a0e1f | 7 |
| 2 | 0x6a0e20 | 0x6a0e2b | 3 |
| 3 | 0x6a0e2c | 0x6a0e37 | 3 |
| 4 | 0x6a0e38 | 0x6a0e4f | 6 |
| 5 | 0x6a0e50 | 0x6a0e5b | 3 |
| 6 | 0x6a0e5c | 0x6a0e5f | 1 |
| 7 | 0x6a0e60 | 0x6a0e6f | 4 |
| 8 | 0x6a0e70 | 0x6a0e9b | 11 |
| 9 | 0x6a0e9c | 0x6a0eb7 | 7 |
| 10 | 0x6a0eb8 | 0x6a0ecb | 5 |
| 11 | 0x6a0ecc | 0x6a0edb | 4 |
| 12 | 0x6a0edc | 0x6a0f07 | 11 |
| 13 | 0x6a0f08 | 0x6a0f23 | 7 |
| 14 | 0x6a0f24 | 0x6a0f37 | 5 |
| 15 | 0x6a0f38 | 0x6a0f47 | 4 |
| 16 | 0x6a0f48 | 0x6a0f73 | 11 |
| 17 | 0x6a0f74 | 0x6a0f8f | 7 |
| 18 | 0x6a0f90 | 0x6a0fa3 | 5 |
| 19 | 0x6a0fa4 | 0x6a0fb3 | 4 |
| 20 | 0x6a0fb4 | 0x6a0fdf | 11 |
| 21 | 0x6a0fe0 | 0x6a0ffb | 7 |
| 22 | 0x6a0ffc | 0x6a100f | 5 |
| 23 | 0x6a1010 | 0x6a101f | 4 |
| 24 | 0x6a1020 | 0x6a104b | 11 |
| 25 | 0x6a104c | 0x6a1067 | 7 |
| 26 | 0x6a1068 | 0x6a107b | 5 |
| 27 | 0x6a107c | 0x6a108b | 4 |
| 28 | 0x6a108c | 0x6a10b7 | 11 |
| 29 | 0x6a10b8 | 0x6a10d3 | 7 |
| 30 | 0x6a10d4 | 0x6a10e7 | 5 |
| 31 | 0x6a10e8 | 0x6a10f7 | 4 |
| 32 | 0x6a10f8 | 0x6a1123 | 11 |
| 33 | 0x6a1124 | 0x6a113f | 7 |
| 34 | 0x6a1140 | 0x6a1153 | 5 |
| 35 | 0x6a1154 | 0x6a1163 | 4 |
| 36 | 0x6a1164 | 0x6a118f | 11 |
| 37 | 0x6a1190 | 0x6a11ab | 7 |
| 38 | 0x6a11ac | 0x6a11bf | 5 |
| 39 | 0x6a11c0 | 0x6a11cf | 4 |
| 40 | 0x6a11d0 | 0x6a11fb | 11 |
| 41 | 0x6a11fc | 0x6a1217 | 7 |
| 42 | 0x6a1218 | 0x6a122b | 5 |
| 43 | 0x6a122c | 0x6a123b | 4 |
| 44 | 0x6a123c | 0x6a1267 | 11 |
| 45 | 0x6a1268 | 0x6a1283 | 7 |
| 46 | 0x6a1284 | 0x6a1297 | 5 |
| 47 | 0x6a1298 | 0x6a129b | 1 |
| 48 | 0x6a129c | 0x6a12af | 5 |
| 49 | 0x6a12b0 | 0x6a12b3 | 1 |
| 50 | 0x6a12b4 | 0x6a12c7 | 5 |
| 51 | 0x6a12c8 | 0x6a12cb | 1 |
| 52 | 0x6a12cc | 0x6a12df | 5 |
| 53 | 0x6a12e0 | 0x6a12e3 | 1 |
| 54 | 0x6a12e4 | 0x6a12f7 | 5 |
| 55 | 0x6a12f8 | 0x6a12fb | 1 |
| 56 | 0x6a12fc | 0x6a130f | 5 |
| 57 | 0x6a1310 | 0x6a1313 | 1 |
| 58 | 0x6a1314 | 0x6a1327 | 5 |
| 59 | 0x6a1328 | 0x6a132b | 1 |
| 60 | 0x6a132c | 0x6a133f | 5 |
| 61 | 0x6a1340 | 0x6a1343 | 1 |
| 62 | 0x6a1344 | 0x6a1357 | 5 |
| 63 | 0x6a1358 | 0x6a135b | 1 |
| 64 | 0x6a135c | 0x6a136f | 5 |
| 65 | 0x6a1370 | 0x6a1373 | 1 |
| 66 | 0x6a1374 | 0x6a1383 | 4 |
| 67 | 0x6a1384 | 0x6a1393 | 4 |
| 68 | 0x6a1394 | 0x6a13af | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 4 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 4 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 23 | 28 |
| 4 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 4 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 4 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 41 | 46 |
| 4 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 47 | 52 |
| 4 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 53 | 58 |
| 4 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 59 | 64 |
| 2 | 65 |
| 0 | 66 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 11 | 0..10 | 59, 53, 47, 41, 35, 29, 23, 17, 11, 5, 65 | out_edges=11 |
| jump_table_candidate | 4 | 0x6a0e5c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100008d1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |

## Call Graph

```mermaid
flowchart LR
    RestoreStuffFromMem["RestoreStuffFromMem"]
    None_callee[""]
    RestoreStuffFromMem --->|"indirect"| None_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
    malloc_callee["malloc"]
    RestoreStuffFromMem -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RestoreStuffFromMem -->|"call"| memmove_callee
    free_callee["free"]
    RestoreStuffFromMem -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0e44` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a0e8c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0ea8` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a0eb0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a0ef8` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0f14` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a0f1c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a0f64` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0f80` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a0f88` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a0fd0` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0fec` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a0ff4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a103c` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a1058` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a1060` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a10a8` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a10c4` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a10cc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a1114` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a1130` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a1138` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a1180` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a119c` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a11a4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a11ec` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a1208` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a1210` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a1258` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a1274` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a127c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cfe8` | — | — | INDIRECTION | No | Yes |
| `0x8e3530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | WRITE | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

