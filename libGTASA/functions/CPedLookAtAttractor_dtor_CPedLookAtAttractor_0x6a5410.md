# Function: `~CPedLookAtAttractor`

> **Qualified Name:** `CPedLookAtAttractor::~CPedLookAtAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5410` |
| **Signature** | `void ~CPedLookAtAttractor(CPedLookAtAttractor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedLookAtAttractor` |
| **Class** | `CPedLookAtAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x6a5410` .. `0x6a54df` |

## Function Metadata

**Comment:**

PedAttractor.h:359
DWARF DIE: d73b9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPedLookAtAttractor(CPedLookAtAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5410
 * Qualified namespace: CPedLookAtAttractor
 * Class / struct (namespace): CPedLookAtAttractor
 * Signature: void ~CPedLookAtAttractor(CPedLookAtAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CEntity * * | CEntity
 * TYPE: int | int
 * TYPE: CPedLookAtAttractor * | CPedLookAtAttractor
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPed * * | CPed
 * TYPE: CPedAttractorPool * | CPedAttractorPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.h:359
   DWARF DIE: d73b9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPedLookAtAttractor(CPedLookAtAttractor * this) */

void __thiscall CPedLookAtAttractor::~CPedLookAtAttractor(CPedLookAtAttractor *this)

{
  CPedAttractorPool *pCVar1;
  CEntity *this_00;
  CPedTaskPair *__ptr;
  CPed **ppCVar2;
  CEntity **ppAddress;
  int iVar3;
  
                    /* Begin: inline void ~CPedAttractor(CPedAttractor * this) */
  (this->super_CPedAttractor)._vptr_CPedAttractor = (_func_int **)&PTR___cxa_pure_virtual_009322e0;
  ppAddress = &(this->super_CPedAttractor).m_pEntity;
  this_00 = *ppAddress;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,ppAddress);
  }
                    /* Begin: inline void ~SArray(SArray<CPedTaskPair> * this)
                       Begin: inline void Dealloc(SArray<CPedTaskPair> * this) */
  __ptr = (this->super_CPedAttractor).m_pedTaskPairs.dataPtr;
  (this->super_CPedAttractor).m_pedTaskPairs.numEntries = 0;
  if (__ptr != (CPedTaskPair *)0x0) {
    free(__ptr);
    (this->super_CPedAttractor).m_pedTaskPairs.dataPtr = (CPedTaskPair *)0x0;
  }
                    /* Begin: inline void ~SArray(SArray<CPed_*> * this)
                       Begin: inline void Dealloc(SArray<CPed_*> * this) */
  ppCVar2 = (this->super_CPedAttractor).m_arrivedPeds.dataPtr;
  (this->super_CPedAttractor).m_pedTaskPairs.numAlloced = 0;
  (this->super_CPedAttractor).m_arrivedPeds.numEntries = 0;
  if (ppCVar2 != (CPed **)0x0) {
    free(ppCVar2);
    (this->super_CPedAttractor).m_arrivedPeds.dataPtr = (CPed **)0x0;
  }
                    /* Begin: inline void ~SArray(SArray<CPed_*> * this)
                       Begin: inline void Dealloc(SArray<CPed_*> * this) */
  ppCVar2 = (this->super_CPedAttractor).m_attractPeds.dataPtr;
  (this->super_CPedAttractor).m_arrivedPeds.numAlloced = 0;
  (this->super_CPedAttractor).m_attractPeds.numEntries = 0;
  if (ppCVar2 != (CPed **)0x0) {
    free(ppCVar2);
    (this->super_CPedAttractor).m_attractPeds.dataPtr = (CPed **)0x0;
  }
  (this->super_CPedAttractor).m_attractPeds.numAlloced = 0;
  pCVar1 = CPools::ms_pPedAttractorPool;
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
                    /* Begin: inline void Delete(CPool<CPedAttractor,_char_[236]> * this,
                       CPedAttractor * pT)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)this - (long)CPools::ms_pPedAttractorPool->m_aStorage >> 2) * -0x5f75270d;
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
  CPools::ms_pPedAttractorPool->m_aFlags[iVar3] =
       CPools::ms_pPedAttractorPool->m_aFlags[iVar3] | 0x80;
  if (iVar3 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x1000025d, 8)` | Store value to memory address |
| 1 | `0x6a5430` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6a5430` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x9322e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a5430` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a5430` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a5430` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 6 | `0x6a5434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6a5434` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a5434` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000004d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a5438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6a5438` | **CBRANCH** | `` | `(ram, 0x6a5440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6a543c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x6a543c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6a5440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6a5440` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a5440` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a5440` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000005d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a5440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a5444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x6a5444` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6a5444` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a5444` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000006d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a5444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a5448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6a5448` | **CBRANCH** | `` | `(ram, 0x6a5454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6a544c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x6a544c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6a5450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6a5450` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6a5450` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a5450` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000007d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a5450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a5454` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6a5454` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6a5454` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a5454` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000008d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a5454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a5458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x6a5458` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a5458` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a5458` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a5458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x6a545c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6a545c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a545c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000b5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a545c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a5460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6a5460` | **CBRANCH** | `` | `(ram, 0x6a546c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6a5464` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x6a5464` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6a5468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x6a5468` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6a5468` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a5468` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a5468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a546c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6a546c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6a546c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a546c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a546c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a5470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x6a5470` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6a5470` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a5470` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a5470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a5474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x6a5474` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6a5474` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a5474` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a5474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a5478` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6a5478` | **CBRANCH** | `` | `(ram, 0x6a5484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6a547c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x6a547c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6a5480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x6a5480` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6a5480` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a5480` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a5480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a5484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x6a5484` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6a5484` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6a5484` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a5484` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a5484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a5484` | **COPY** | `(unique, 0x10000255, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 87 | `0x6a54a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 88 | `0x6a54a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 89 | `0x6a54a4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(ram, 0xcc3c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6a54a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3c20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6a54a8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000265, 8), (unique, 0x1000026d, 8)` | Integer subtraction |
| 92 | `0x6a54a8` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x6a54a8` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 94 | `0x6a54ac` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 95 | `0x6a54b0` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000030, 4), (const, 0xa08ad8f3, 4)` | Integer multiplication |
| 96 | `0x6a54b4` | **SUBPIECE** | `(unique, 0x10000030, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x6a54b4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x6a54b4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x6a54b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6a54b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x6a54bc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 102 | `0x6a54c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6a54c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 104 | `0x6a54c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6a54c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x6a54c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6a54cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 108 | `0x6a54cc` | **CBRANCH** | `` | `(ram, 0x6a54d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6a54d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 110 | `0x6a54d0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6a54d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6a54d4` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6a54dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x6a54dc` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 402 | 371 |
| iVar3 | (register, 0x4048, 4) | ? | — | 101 | 434 | 333 |
| this | (register, 0x4000, 8) | ? | — | 367 | 437 | 70 |
| __ptr | (register, 0x4000, 8) | ? | — | 37 | 44 | 7 |
| ppCVar2 | (register, 0x4000, 8) | ? | — | 49 | 59 | 10 |
| ppCVar2 | (register, 0x4000, 8) | ? | — | 64 | 74 | 10 |
| pCVar1 | (unique, 0x10000255, 8) | ? | — | 399 | 435 | 36 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedLookAtAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 38

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5410 | — |
| block_1 | BlockNode | B1 | 0x6a543c | — |
| block_2 | BlockNode | B2 | 0x6a5440 | — |
| block_3 | BlockNode | B3 | 0x6a544c | — |
| block_4 | BlockNode | B4 | 0x6a5454 | — |
| block_5 | BlockNode | B5 | 0x6a5464 | — |
| block_6 | BlockNode | B6 | 0x6a546c | — |
| block_7 | BlockNode | B7 | 0x6a547c | — |
| block_8 | BlockNode | B8 | 0x6a5484 | — |
| block_9 | BlockNode | B9 | 0x6a54d0 | — |
| block_10 | BlockNode | B10 | 0x6a54d4 | — |
| stmt_0 | StmtNode | store | 0x6a5430 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x1000025d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a5430 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a5430 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x9322e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5430 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5430 | 4 |
| expr_9 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a5430 | 5 |
| expr_11 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6a5434 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5434 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5434 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004d, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a5438 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6a5438 | 10 |
| expr_21 | ExprNode | None (ram, 0x6a5440, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6a543c | 11 |
| expr_23 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a543c | 12 |
| expr_25 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6a5440 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a5440 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a5440 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a5440 | 16 |
| expr_33 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000005d, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a5440 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6a5444 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a5444 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a5444 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a5444 | 21 |
| expr_43 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000006d, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a5444 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a5448 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6a5448 | 24 |
| expr_49 | ExprNode | None (ram, 0x6a5454, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6a544c | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a544c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x2c, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6a5450 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a5450 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x2f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a5450 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a5450 | 30 |
| expr_61 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000007d, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a5450 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6a5454 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a5454 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a5454 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a5454 | 35 |
| expr_71 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000008d, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a5454 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6a5458 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a5458 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x34, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a5458 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a5458 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a5458 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6a545c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a545c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a545c | 44 |
| expr_89 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a545c | 45 |
| expr_91 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000b5, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a545c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a5460 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6a5460 | 48 |
| expr_97 | ExprNode | None (ram, 0x6a546c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6a5464 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a5464 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3b, 4) | — | — |
| stmt_102 | StmtNode | store | 0x6a5468 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a5468 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a5468 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a5468 | 54 |
| expr_109 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000c5, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a5468 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6a546c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a546c | 57 |
| expr_115 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a546c | 58 |
| expr_117 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a546c | 59 |
| expr_119 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000d5, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a546c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6a5470 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a5470 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x43, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a5470 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a5470 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a5470 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6a5474 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a5474 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a5474 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a5474 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000fd, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a5474 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a5478 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6a5478 | 72 |
| expr_145 | ExprNode | None (ram, 0x6a5484, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6a547c | 73 |
| expr_147 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a547c | 74 |
| expr_149 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x4a, 4) | — | — |
| stmt_150 | StmtNode | store | 0x6a5480 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a5480 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x4d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a5480 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a5480 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a5480 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6a5484 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a5484 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a5484 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a5484 | 83 |
| expr_167 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a5484 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a5484 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a5484 | 86 |
| expr_173 | ExprNode | (unique, 0x10000255, 8) (ram, 0xcc3c20, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6a54a4 | 87 |
| expr_175 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6a54a4 | 88 |
| expr_177 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a54a4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000135, 8) (ram, 0xcc3c20, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a54a4 | 90 |
| expr_181 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3c20, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a54a8 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x10000265, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a54a8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a54a8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x48400, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a54ac | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a54b0 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (unique, 0x10000030, 4), (const, 0xa08ad8f3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a54b4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000030, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a54b4 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a54b4 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a54b8 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6a54b8 | 100 |
| expr_201 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a54bc | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a54c0 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6a54c0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a54c0 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x74, 4) | — | — |
| stmt_210 | StmtNode | load | 0x6a54c4 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a54c4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000255, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a54cc | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6a54cc | 108 |
| expr_217 | ExprNode | None (ram, 0x6a54d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | store | 0x6a54d0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a54d0 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x85, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a54d0 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000255, 8), (const, 0x14, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a54d4 | 112 |
| expr_225 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_226 | StmtNode | return | 0x6a54dc | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a54dc | 114 |
| expr_229 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5430 | *((unique, 0x10000155, 8)) = (unique, 0x1000025d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (unique, 0x1000025d, 8) | exact |
| 1 | 0x6a5430 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x6a5430 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x9322e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x9322e0, 8) | inferred |
| 3 | 0x6a5430 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a5430 | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a5430 | (unique, 0x1000025d, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000003d, 8) | inferred |
| 6 | 0x6a5434 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6a5434 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a5434 | (register, 0x4008, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x1000004d, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6a5438 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6a5438 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5440, 1) |  | (ram, 0x6a5440, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6a543c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6a543c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x23, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x23, 4) | inferred |
| 13 | 0x6a5440 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6a5440 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 15 | 0x6a5440 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6a5440 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x38, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000005d, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6a5440 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a5444 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x6a5444 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x28, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x28, 4) | inferred |
| 20 | 0x6a5444 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a5444 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x38, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000006d, 8), (const, 0x38, 8) | inferred |
| 22 | 0x6a5444 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6a5448 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6a5448 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5454, 1) |  | (ram, 0x6a5454, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6a544c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x6a544c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2c, 4) | inferred |
| 27 | 0x6a5450 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x6a5450 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2f, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2f, 4) | inferred |
| 29 | 0x6a5450 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a5450 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x38, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000007d, 8), (const, 0x38, 8) | inferred |
| 31 | 0x6a5450 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6a5454 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6a5454 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 34 | 0x6a5454 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6a5454 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x28, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000008d, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6a5454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6a5458 | *((unique, 0x100000ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4) | exact |
| 38 | 0x6a5458 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x34, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x34, 4) | inferred |
| 39 | 0x6a5458 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6a5458 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6a5458 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x38, 8) | inferred |
| 42 | 0x6a545c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 43 | 0x6a545c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x37, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x37, 4) | inferred |
| 44 | 0x6a545c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a545c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x28, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000b5, 8), (const, 0x28, 8) | inferred |
| 46 | 0x6a545c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6a5460 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6a5460 | if ((unique, 0x31600, 1)) goto (ram, 0x6a546c, 1) |  | (ram, 0x6a546c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6a5464 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6a5464 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3b, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3b, 4) | inferred |
| 51 | 0x6a5468 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 52 | 0x6a5468 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3e, 4) | inferred |
| 53 | 0x6a5468 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a5468 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x28, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000c5, 8), (const, 0x28, 8) | inferred |
| 55 | 0x6a5468 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a546c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6a546c | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 58 | 0x6a546c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a546c | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x18, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000d5, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6a546c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6a5470 | *((unique, 0x100000f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | exact |
| 62 | 0x6a5470 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x43, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x43, 4) | inferred |
| 63 | 0x6a5470 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6a5470 | (unique, 0x100000f5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6a5470 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x28, 8) | inferred |
| 66 | 0x6a5474 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x6a5474 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x46, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x46, 4) | inferred |
| 68 | 0x6a5474 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6a5474 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x18, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000fd, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6a5474 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6a5478 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6a5478 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5484, 1) |  | (ram, 0x6a5484, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6a547c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x6a547c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x4a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x4a, 4) | inferred |
| 75 | 0x6a5480 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x6a5480 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x4d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x4d, 4) | inferred |
| 77 | 0x6a5480 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6a5480 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6a5480 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6a5484 | *((unique, 0x1000012d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | exact |
| 81 | 0x6a5484 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x50, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x50, 4) | inferred |
| 82 | 0x6a5484 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 83 | 0x6a5484 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6a5484 | (unique, 0x1000012d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6a5484 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6a5484 | (unique, 0x10000255, 8) = copy((ram, 0xcc3c20, 8)) | (unique, 0x10000255, 8) | (ram, 0xcc3c20, 8) | inferred |
| 87 | 0x6a54a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 88 | 0x6a54a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 89 | 0x6a54a4 | (unique, 0x10000135, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (ram, 0xcc3c20, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6a54a4 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3c20, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6a54a8 | (register, 0x4048, 8) = (unique, 0x10000265, 8) - (unique, 0x1000026d, 8) | (register, 0x4048, 8) | (unique, 0x10000265, 8), (unique, 0x1000026d, 8) | exact |
| 92 | 0x6a54a8 | (unique, 0x10000265, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x6a54a8 | (unique, 0x1000026d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000026d, 8) | (unique, 0x48400, 8) | inferred |
| 94 | 0x6a54ac | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 95 | 0x6a54b0 | (register, 0x4048, 4) = int_mult((unique, 0x10000030, 4), (const, 0xa08ad8f3, 4)) | (register, 0x4048, 4) | (unique, 0x10000030, 4), (const, 0xa08ad8f3, 4) | inferred |
| 96 | 0x6a54b4 | (unique, 0x10000030, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000030, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 97 | 0x6a54b4 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 98 | 0x6a54b4 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 99 | 0x6a54b8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 100 | 0x6a54b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x6a54bc | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 102 | 0x6a54c0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 103 | 0x6a54c0 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 104 | 0x6a54c0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x74, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x74, 4) | inferred |
| 105 | 0x6a54c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x6a54c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (const, 0x14, 8) | inferred |
| 107 | 0x6a54cc | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 108 | 0x6a54cc | if ((unique, 0x2b00, 1)) goto (ram, 0x6a54d4, 1) |  | (ram, 0x6a54d4, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x6a54d0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 110 | 0x6a54d0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x85, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x85, 4) | inferred |
| 111 | 0x6a54d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (const, 0x14, 8) | inferred |
| 112 | 0x6a54d4 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 113 | 0x6a54dc | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x6a54dc | (ram, 0xcc3c20, 8) = copy((ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5410\n0x6a5438"]
    BB1["Block 1\n0x6a543c\n0x6a543c"]
    BB2["Block 2\n0x6a5440\n0x6a5448"]
    BB3["Block 3\n0x6a544c\n0x6a5450"]
    BB4["Block 4\n0x6a5454\n0x6a5460"]
    BB5["Block 5\n0x6a5464\n0x6a5468"]
    BB6["Block 6\n0x6a546c\n0x6a5478"]
    BB7["Block 7\n0x6a547c\n0x6a5480"]
    BB8["Block 8\n0x6a5484\n0x6a54cc"]
    BB9["Block 9\n0x6a54d0\n0x6a54d0"]
    BB10["Block 10\n0x6a54d4\n0x6a54dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5410 | 0x6a5438 | 0 | 2 |
| 1 | 0x6a543c | 0x6a543c | 1 | 1 |
| 2 | 0x6a5440 | 0x6a5448 | 2 | 2 |
| 3 | 0x6a544c | 0x6a5450 | 1 | 1 |
| 4 | 0x6a5454 | 0x6a5460 | 2 | 2 |
| 5 | 0x6a5464 | 0x6a5468 | 1 | 1 |
| 6 | 0x6a546c | 0x6a5478 | 2 | 2 |
| 7 | 0x6a547c | 0x6a5480 | 1 | 1 |
| 8 | 0x6a5484 | 0x6a54cc | 2 | 2 |
| 9 | 0x6a54d0 | 0x6a54d0 | 1 | 1 |
| 10 | 0x6a54d4 | 0x6a54dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5410\n0x6a543b"]
    BB1["Block 1\n0x6a543c\n0x6a543f"]
    BB2["Block 2\n0x6a5440\n0x6a544b"]
    BB3["Block 3\n0x6a544c\n0x6a5453"]
    BB4["Block 4\n0x6a5454\n0x6a5463"]
    BB5["Block 5\n0x6a5464\n0x6a546b"]
    BB6["Block 6\n0x6a546c\n0x6a547b"]
    BB7["Block 7\n0x6a547c\n0x6a5483"]
    BB8["Block 8\n0x6a5484\n0x6a54cf"]
    BB9["Block 9\n0x6a54d0\n0x6a54d3"]
    BB10["Block 10\n0x6a54d4\n0x6a54df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5410 | 0x6a543b | 11 |
| 1 | 0x6a543c | 0x6a543f | 1 |
| 2 | 0x6a5440 | 0x6a544b | 3 |
| 3 | 0x6a544c | 0x6a5453 | 2 |
| 4 | 0x6a5454 | 0x6a5463 | 4 |
| 5 | 0x6a5464 | 0x6a546b | 2 |
| 6 | 0x6a546c | 0x6a547b | 4 |
| 7 | 0x6a547c | 0x6a5483 | 2 |
| 8 | 0x6a5484 | 0x6a54cf | 19 |
| 9 | 0x6a54d0 | 0x6a54d3 | 1 |
| 10 | 0x6a54d4 | 0x6a54df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedLookAtAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000155, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedLookAtAttractor["~CPedLookAtAttractor"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPedLookAtAttractor -->|"call"| CleanUpOldReference_callee
    free_callee["free"]
    _CPedLookAtAttractor -->|"call"| free_callee
    free_callee["free"]
    _CPedLookAtAttractor -->|"call"| free_callee
    free_callee["free"]
    _CPedLookAtAttractor -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6a543c` | No | Yes | CleanUpOldReference |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a544c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a5464` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a547c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d140` | — | — | INDIRECTION | No | Yes |
| `0x8e3a40` | — | — | DATA | No | Yes |
| `0x9324f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedLookAtAttractor::~CPedLookAtAttractor | CPedLookAtAttractor | WRITE | Yes | Yes |

## Class Context: `CPedLookAtAttractor`

```mermaid
classDiagram
    class CPedLookAtAttractor {
        CPedAttractor super_CPedAttractor
        virtual GetType()
        virtual ~CPedLookAtAttractor()
        virtual 0x0()
        virtual ~CPedAttractor()
        virtual IsAtHeadOfQueue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9324d0`
