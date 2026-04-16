# Function: `Exit`

> **Qualified Name:** `InteriorGroup_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f82c` |
| **Signature** | `void Exit(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x62f82c` .. `0x62f9d3` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:82
DWARF DIE: b46b06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62f82c
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void Exit(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x32f9a0 | Interior_c
 * CALLEE: ReturnInteriorToPool @ 0x3200f0 | InteriorManager_c
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: RemoveInterior @ 0x32dfb0 | CPathFind
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:82
   DWARF DIE: b46b06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::Exit(InteriorGroup_c *this)

{
  bool bVar1;
  int32 extraout_w0;
  int32 index;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_pInteriors[0] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[0]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[0]);
  }
  if (this->m_pInteriors[1] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[1]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[1]);
  }
  if (this->m_pInteriors[2] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[2]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[2]);
  }
  if (this->m_pInteriors[3] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[3]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[3]);
  }
  if (this->m_pInteriors[4] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[4]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[4]);
  }
  if (this->m_pInteriors[5] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[5]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[5]);
  }
  if (this->m_pInteriors[6] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[6]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[6]);
  }
  if (this->m_pInteriors[7] != (Interior_c *)0x0) {
    Interior_c::Exit(this->m_pInteriors[7]);
    InteriorManager_c::ReturnInteriorToPool(&g_interiorMan,this->m_pInteriors[7]);
  }
  lVar2 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  do {
    if (this->m_pPeds[lVar2] != (CPed *)0x0) {
      bVar1 = CPed::IsPointerValid(this->m_pPeds[lVar2]);
      if (bVar1) {
        bVar1 = CPed::IsAlive(this->m_pPeds[lVar2]);
        if (!bVar1) {
          g_interiorMan.m_pedsAlive[lVar2] = '\0';
        }
        CPopulation::RemovePed(this->m_pPeds[lVar2]);
      }
      else {
        g_interiorMan.m_pedsAlive[lVar2] = '\0';
      }
      this->m_pPeds[lVar2] = (CPed *)0x0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  this->m_numPeds = '\0';
  CPathFind::RemoveInterior(&ThePaths,(int)this->m_id);
                    /* Begin: inline void DereferenceAnims(InteriorGroup_c * this) */
  if (this->m_animsReferenced != '\0') {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int32 blockIndex@[???] */
    index = extraout_w0;
    if ((ulong)(long)this->m_groupType < 3) {
      index = CAnimManager::GetAnimationBlockIndex((&PTR_DAT_00930190)[this->m_groupType]);
    }
    CAnimManager::RemoveAnimBlockRef(index);
    this->m_animsReferenced = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62f844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62f848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x62f848` | **CBRANCH** | `` | `(ram, 0x62f860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x62f84c` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x62f854` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x62f854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62f85c` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000f2, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x62f85c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62f860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x62f860` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62f860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x62f864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x62f864` | **CBRANCH** | `` | `(ram, 0x62f87c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x62f868` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x62f870` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x62f870` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62f870` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x62f878` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000fa, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x62f878` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62f87c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x62f87c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62f87c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x62f880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x62f880` | **CBRANCH** | `` | `(ram, 0x62f898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x62f884` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x62f88c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x62f88c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x62f88c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x62f894` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x10000102, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x62f894` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62f898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x62f898` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x62f898` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x62f89c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x62f89c` | **CBRANCH** | `` | `(ram, 0x62f8b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x62f8a0` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x62f8a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x62f8a8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62f8a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x62f8b0` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x1000010a, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x62f8b0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62f8b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x62f8b4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x62f8b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x62f8b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x62f8b8` | **CBRANCH** | `` | `(ram, 0x62f8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x62f8bc` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x62f8c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x62f8c4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x62f8c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x62f8cc` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x10000112, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x62f8cc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62f8d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x62f8d0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x62f8d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x62f8d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x62f8d4` | **CBRANCH** | `` | `(ram, 0x62f8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x62f8d8` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x62f8e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x62f8e0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x62f8e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f2, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x62f8e8` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x1000011a, 8), (register, 0x4008, 8)` | Direct function call |
| 63 | `0x62f8e8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62f8ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x62f8ec` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x62f8ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x62f8f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x62f8f0` | **CBRANCH** | `` | `(ram, 0x62f908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x62f8f4` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x62f8fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x62f8fc` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62f8fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x62f904` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x10000122, 8), (register, 0x4008, 8)` | Direct function call |
| 74 | `0x62f904` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x62f908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x62f908` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62f908` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x62f90c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x62f90c` | **CBRANCH** | `` | `(ram, 0x62f924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x62f910` | **CALL** | `` | `(ram, 0x32f9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x62f918` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x62f918` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x62f918` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000232, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x62f920` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x1000012a, 8), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x62f920` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x62f92c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x62f938` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x62f938` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x62f938` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x62f938` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026a, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x62f93c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x62f93c` | **CBRANCH** | `` | `(ram, 0x62f974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x62f940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x62f944` | **CBRANCH** | `` | `(ram, 0x62f968, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x62f948` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x62f948` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x62f948` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x62f94c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x62f950` | **CBRANCH** | `` | `(ram, 0x62f95c, 1), (unique, 0x100000df, 1)` | Conditional branch based on boolean condition |
| 100 | `0x62f950` | **BOOL_NEGATE** | `(unique, 0x100000df, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 101 | `0x62f958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x62f958` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x62f958` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000132, 8), (const, 0x5310, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62f958` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030a, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x62f95c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x62f95c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x62f95c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x62f960` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x62f964` | **BRANCH** | `` | `(ram, 0x62f970, 1)` | Unconditional jump to target address |
| 110 | `0x62f96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x62f96c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x62f96c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000142, 8), (const, 0x5310, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x62f96c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000322, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x62f970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x62f970` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62f970` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c2, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x62f974` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x62f978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 119 | `0x62f97c` | **CBRANCH** | `` | `(ram, 0x62f938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x62f980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x62f980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x62f988` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x62f988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x62f990` | **CALL** | `` | `(ram, 0x32dfb0, 8), (unique, 0x100000ea, 8), (register, 0x4008, 4)` | Direct function call |
| 125 | `0x62f990` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 126 | `0x62f990` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x62f990` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x62f994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x62f994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x62f998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x62f998` | **CBRANCH** | `` | `(ram, 0x62f9c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x62f99c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x62f99c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x62f99c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x62f9a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003c6, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 136 | `0x62f9a4` | **CBRANCH** | `` | `(ram, 0x62f9b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x62f9a4` | **COPY** | `(unique, 0x100003c2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 138 | `0x62f9a4` | **CAST** | `(unique, 0x100003c6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 139 | `0x62f9b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 140 | `0x62f9b0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x930190, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x62f9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x62f9b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x62f9b8` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 144 | `0x62f9b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100003c2, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x62f9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x62f9bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x62f9d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1204 | 1257 | 53 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 203 | 911 | 708 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 203 | 1281 | 1078 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 136 | 911 | 775 |
| index | (unique, 0x100003c2, 4) | ? | — | 929 | 1282 | 353 |
| index | (register, 0x4000, 4) | ? | — | 268 | 929 | 661 |
| index | (register, 0x4000, 4) | ? | — | 266 | 929 | 663 |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 930 | 1282 | 352 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 158 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 165 | 1187 | 1022 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x62f938 | PTRADD@0x62f938, PTRADD@0x62f96c, PTRADD@0x62f948, PTRADD@0x62f958, PTRADD@0x62f95c, PT... |
| index | (register, 0x4000, 4) | 0x62f9b8 | CALL@0x62f9b8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 50

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62f82c | — |
| block_1 | BlockNode | B1 | 0x62f84c | — |
| block_2 | BlockNode | B2 | 0x62f860 | — |
| block_3 | BlockNode | B3 | 0x62f868 | — |
| block_4 | BlockNode | B4 | 0x62f87c | — |
| block_5 | BlockNode | B5 | 0x62f884 | — |
| block_6 | BlockNode | B6 | 0x62f898 | — |
| block_7 | BlockNode | B7 | 0x62f8a0 | — |
| block_8 | BlockNode | B8 | 0x62f8b4 | — |
| block_9 | BlockNode | B9 | 0x62f8bc | — |
| block_10 | BlockNode | B10 | 0x62f8d0 | — |
| block_11 | BlockNode | B11 | 0x62f8d8 | — |
| block_12 | BlockNode | B12 | 0x62f8ec | — |
| block_13 | BlockNode | B13 | 0x62f8f4 | — |
| block_14 | BlockNode | B14 | 0x62f908 | — |
| block_15 | BlockNode | B15 | 0x62f910 | — |
| block_16 | BlockNode | B16 | 0x62f924 | — |
| block_17 | BlockNode | B17 | 0x62f938 | — |
| block_18 | BlockNode | B18 | 0x62f940 | — |
| block_19 | BlockNode | B19 | 0x62f968 | — |
| block_20 | BlockNode | B20 | 0x62f948 | — |
| block_21 | BlockNode | B21 | 0x62f954 | — |
| block_22 | BlockNode | B22 | 0x62f95c | — |
| block_23 | BlockNode | B23 | 0x62f970 | — |
| block_24 | BlockNode | B24 | 0x62f974 | — |
| block_25 | BlockNode | B25 | 0x62f980 | — |
| block_26 | BlockNode | B26 | 0x62f99c | — |
| block_27 | BlockNode | B27 | 0x62f9a8 | — |
| block_28 | BlockNode | B28 | 0x62f9b8 | — |
| block_29 | BlockNode | B29 | 0x62f9c0 | — |
| stmt_0 | StmtNode | load | 0x62f844 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62f844 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62f848 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x62f848 | 3 |
| expr_7 | ExprNode | None (ram, 0x62f860, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x62f84c | 4 |
| expr_9 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x62f854 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62f854 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x62f85c | 7 |
| expr_15 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000f2, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62f85c | 8 |
| expr_17 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_18 | StmtNode | load | 0x62f860 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62f860 | 10 |
| expr_21 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62f860 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62f864 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x62f864 | 13 |
| expr_27 | ExprNode | None (ram, 0x62f87c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x62f868 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x62f870 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62f870 | 16 |
| expr_33 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62f870 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x62f878 | 18 |
| expr_37 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000fa, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62f878 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_40 | StmtNode | load | 0x62f87c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62f87c | 21 |
| expr_43 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62f87c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62f880 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x62f880 | 24 |
| expr_49 | ExprNode | None (ram, 0x62f898, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x62f884 | 25 |
| expr_51 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x62f88c | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62f88c | 27 |
| expr_55 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62f88c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x62f894 | 29 |
| expr_59 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x10000102, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62f894 | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_62 | StmtNode | load | 0x62f898 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62f898 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62f898 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62f89c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x62f89c | 35 |
| expr_71 | ExprNode | None (ram, 0x62f8b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x62f8a0 | 36 |
| expr_73 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x62f8a8 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62f8a8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62f8a8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x62f8b0 | 40 |
| expr_81 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x1000010a, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62f8b0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_84 | StmtNode | load | 0x62f8b4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62f8b4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62f8b4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62f8b8 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x62f8b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x62f8d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x62f8bc | 47 |
| expr_95 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x62f8c4 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62f8c4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62f8c4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x62f8cc | 51 |
| expr_103 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x10000112, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62f8cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_106 | StmtNode | load | 0x62f8d0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62f8d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62f8d0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62f8d4 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x62f8d4 | 57 |
| expr_115 | ExprNode | None (ram, 0x62f8ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x62f8d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x62f8e0 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62f8e0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62f8e0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f2, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x62f8e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x1000011a, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62f8e8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_128 | StmtNode | load | 0x62f8ec | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62f8ec | 65 |
| expr_131 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62f8ec | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62f8f0 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x62f8f0 | 68 |
| expr_137 | ExprNode | None (ram, 0x62f908, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x62f8f4 | 69 |
| expr_139 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | load | 0x62f8fc | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62f8fc | 71 |
| expr_143 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62f8fc | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x62f904 | 73 |
| expr_147 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x10000122, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62f904 | 74 |
| expr_149 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_150 | StmtNode | load | 0x62f908 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62f908 | 76 |
| expr_153 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62f908 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62f90c | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x62f90c | 79 |
| expr_159 | ExprNode | None (ram, 0x62f924, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x62f910 | 80 |
| expr_161 | ExprNode | None (ram, 0x32f9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x62f918 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62f918 | 82 |
| expr_165 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62f918 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000232, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x62f920 | 84 |
| expr_169 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x1000012a, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62f920 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62f92c | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x62f938 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62f938 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62f938 | 89 |
| expr_179 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62f938 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026a, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x62f93c | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x62f93c | 92 |
| expr_185 | ExprNode | None (ram, 0x62f974, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x62f940 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x62f944 | 94 |
| expr_189 | ExprNode | None (ram, 0x62f968, 1), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | load | 0x62f948 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x62f948 | 96 |
| expr_193 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62f948 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | call | 0x62f94c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x62f950 | 99 |
| expr_199 | ExprNode | None (ram, 0x62f95c, 1), (unique, 0x100000df, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x62f950 | 100 |
| expr_201 | ExprNode | (unique, 0x100000df, 1) (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | store | 0x62f958 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x62f958 | 102 |
| expr_205 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62f958 | 103 |
| expr_207 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000132, 8), (const, 0x5310, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62f958 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030a, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | load | 0x62f95c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62f95c | 106 |
| expr_213 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x62f95c | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | call | 0x62f960 | 108 |
| expr_217 | ExprNode | None (ram, 0x321190, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x62f964 | 109 |
| expr_219 | ExprNode | None (ram, 0x62f970, 1) | — | — |
| stmt_220 | StmtNode | store | 0x62f96c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62f96c | 111 |
| expr_223 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62f96c | 112 |
| expr_225 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000142, 8), (const, 0x5310, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62f96c | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000322, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | store | 0x62f970 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62f970 | 115 |
| expr_231 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62f970 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c2, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x62f974 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62f978 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x62f97c | 119 |
| expr_239 | ExprNode | None (ram, 0x62f938, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | store | 0x62f980 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x62f980 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_244 | StmtNode | load | 0x62f988 | 122 |
| expr_245 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62f988 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | call | 0x62f990 | 124 |
| expr_249 | ExprNode | None (ram, 0x32dfb0, 8), (unique, 0x100000ea, 8), (register, 0x4008, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62f990 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x62f990 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0xe6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x62f990 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x62f994 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62f994 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x62f998 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x62f998 | 131 |
| expr_263 | ExprNode | None (ram, 0x62f9c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x62f99c | 132 |
| expr_265 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62f99c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x62f99c | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62f9a4 | 135 |
| expr_271 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003c6, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x62f9a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x62f9b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x62f9a4 | 137 |
| expr_275 | ExprNode | (unique, 0x100003c2, 4) (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62f9a4 | 138 |
| expr_277 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | load | 0x62f9b0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x62f9b0 | 140 |
| expr_281 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x930190, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62f9b0 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | call | 0x62f9b4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | call | 0x62f9b8 | 143 |
| expr_287 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62f9b8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (unique, 0x100003c2, 4), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | store | 0x62f9bc | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x62f9bc | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_294 | StmtNode | return | 0x62f9d0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62f844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62f844 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x62f848 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62f848 | if ((unique, 0x31600, 1)) goto (ram, 0x62f860, 1) |  | (ram, 0x62f860, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x62f84c | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x62f854 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x62f854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x62f85c | (ram, 0x3200f0, 8)((unique, 0x100000f2, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000f2, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x62f85c | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 9 | 0x62f860 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x62f860 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x62f860 | (unique, 0xc200, 8) = ptradd((unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x62f864 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x62f864 | if ((unique, 0x31600, 1)) goto (ram, 0x62f87c, 1) |  | (ram, 0x62f87c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x62f868 | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x62f870 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x62f870 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x62f870 | (unique, 0xc200, 8) = ptradd((unique, 0x10000172, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x62f878 | (ram, 0x3200f0, 8)((unique, 0x100000fa, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000fa, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x62f878 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 20 | 0x62f87c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x62f87c | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x62f87c | (unique, 0xc200, 8) = ptradd((unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x62f880 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x62f880 | if ((unique, 0x31600, 1)) goto (ram, 0x62f898, 1) |  | (ram, 0x62f898, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x62f884 | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x62f88c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x62f88c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x62f88c | (unique, 0xc200, 8) = ptradd((unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x62f894 | (ram, 0x3200f0, 8)((unique, 0x10000102, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x10000102, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x62f894 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 31 | 0x62f898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x62f898 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 33 | 0x62f898 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x62f89c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x62f89c | if ((unique, 0x31600, 1)) goto (ram, 0x62f8b4, 1) |  | (ram, 0x62f8b4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x62f8a0 | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x62f8a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x62f8a8 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x62f8a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x62f8b0 | (ram, 0x3200f0, 8)((unique, 0x1000010a, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x1000010a, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x62f8b0 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 42 | 0x62f8b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x62f8b4 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x62f8b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 45 | 0x62f8b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x62f8b8 | if ((unique, 0x31600, 1)) goto (ram, 0x62f8d0, 1) |  | (ram, 0x62f8d0, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x62f8bc | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x62f8c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x62f8c4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x62f8c4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x62f8cc | (ram, 0x3200f0, 8)((unique, 0x10000112, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x10000112, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x62f8cc | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 53 | 0x62f8d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x62f8d0 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x62f8d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 56 | 0x62f8d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x62f8d4 | if ((unique, 0x31600, 1)) goto (ram, 0x62f8ec, 1) |  | (ram, 0x62f8ec, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x62f8d8 | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x62f8e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x62f8e0 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x62f8e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f2, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x62f8e8 | (ram, 0x3200f0, 8)((unique, 0x1000011a, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x1000011a, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x62f8e8 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 64 | 0x62f8ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x62f8ec | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x62f8ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000202, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 67 | 0x62f8f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x62f8f0 | if ((unique, 0x31600, 1)) goto (ram, 0x62f908, 1) |  | (ram, 0x62f908, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x62f8f4 | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x62f8fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x62f8fc | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 72 | 0x62f8fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 73 | 0x62f904 | (ram, 0x3200f0, 8)((unique, 0x10000122, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x10000122, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x62f904 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 75 | 0x62f908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x62f908 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x62f908 | (unique, 0xc200, 8) = ptradd((unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 78 | 0x62f90c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x62f90c | if ((unique, 0x31600, 1)) goto (ram, 0x62f924, 1) |  | (ram, 0x62f924, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x62f910 | (ram, 0x32f9a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9a0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x62f918 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x62f918 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x62f918 | (unique, 0xc200, 8) = ptradd((unique, 0x10000232, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000232, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 84 | 0x62f920 | (ram, 0x3200f0, 8)((unique, 0x1000012a, 8), (register, 0x4008, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x1000012a, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x62f920 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 86 | 0x62f92c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x62f938 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x62f938 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x62f938 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 90 | 0x62f938 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026a, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026a, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 91 | 0x62f93c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x62f93c | if ((unique, 0x31600, 1)) goto (ram, 0x62f974, 1) |  | (ram, 0x62f974, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x62f940 | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x62f944 | if ((register, 0x4000, 1)) goto (ram, 0x62f968, 1) |  | (ram, 0x62f968, 1), (register, 0x4000, 1) | inferred |
| 95 | 0x62f948 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x62f948 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 97 | 0x62f948 | (unique, 0xe300, 8) = ptradd((unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 98 | 0x62f94c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x62f950 | if ((unique, 0x100000df, 1)) goto (ram, 0x62f95c, 1) |  | (ram, 0x62f95c, 1), (unique, 0x100000df, 1) | inferred |
| 100 | 0x62f950 | (unique, 0x100000df, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000df, 1) | (register, 0x4000, 1) | inferred |
| 101 | 0x62f958 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 102 | 0x62f958 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 103 | 0x62f958 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x5310, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000132, 8), (const, 0x5310, 8) | inferred |
| 104 | 0x62f958 | (unique, 0xe300, 8) = ptradd((unique, 0x1000030a, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030a, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 105 | 0x62f95c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x62f95c | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 107 | 0x62f95c | (unique, 0xe300, 8) = ptradd((unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 108 | 0x62f960 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x62f964 | branch((ram, 0x62f970, 1)) |  | (ram, 0x62f970, 1) | inferred |
| 110 | 0x62f96c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 111 | 0x62f96c | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 112 | 0x62f96c | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x5310, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000142, 8), (const, 0x5310, 8) | inferred |
| 113 | 0x62f96c | (unique, 0xe300, 8) = ptradd((unique, 0x10000322, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000322, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 114 | 0x62f970 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 115 | 0x62f970 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 116 | 0x62f970 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c2, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c2, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 117 | 0x62f974 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 118 | 0x62f978 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 119 | 0x62f97c | if ((register, 0x108, 1)) goto (ram, 0x62f938, 1) |  | (ram, 0x62f938, 1), (register, 0x108, 1) | inferred |
| 120 | 0x62f980 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 121 | 0x62f980 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 122 | 0x62f988 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x62f988 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x62f990 | (ram, 0x32dfb0, 8)((unique, 0x100000ea, 8), (register, 0x4008, 4)) |  | (ram, 0x32dfb0, 8), (unique, 0x100000ea, 8), (register, 0x4008, 4) | inferred |
| 125 | 0x62f990 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 126 | 0x62f990 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0xe6, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0xe6, 4) | inferred |
| 127 | 0x62f990 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 128 | 0x62f994 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x62f994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 130 | 0x62f998 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x62f998 | if ((unique, 0x31500, 1)) goto (ram, 0x62f9c0, 1) |  | (ram, 0x62f9c0, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x62f99c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x62f99c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 134 | 0x62f99c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 135 | 0x62f9a4 | (unique, 0x1d00, 1) = int_less((unique, 0x100003c6, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (unique, 0x100003c6, 8), (const, 0x3, 8) | inferred |
| 136 | 0x62f9a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x62f9b8, 1) |  | (ram, 0x62f9b8, 1), (unique, 0x1d00, 1) | inferred |
| 137 | 0x62f9a4 | (unique, 0x100003c2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100003c2, 4) | (register, 0x4000, 4) | inferred |
| 138 | 0x62f9a4 | (unique, 0x100003c6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003c6, 8) | (register, 0x4040, 8) | inferred |
| 139 | 0x62f9b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 140 | 0x62f9b0 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x930190, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x930190, 8) | inferred |
| 141 | 0x62f9b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 142 | 0x62f9b4 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x62f9b8 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 144 | 0x62f9b8 | (register, 0x4000, 4) = phi((unique, 0x100003c2, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x100003c2, 4), (register, 0x4000, 4) | inferred |
| 145 | 0x62f9bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 146 | 0x62f9bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 147 | 0x62f9d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x62f82c\n0x62f848"]
    BB1["Block 1\n0x62f84c\n0x62f85c"]
    BB2["Block 2\n0x62f860\n0x62f864"]
    BB3["Block 3\n0x62f868\n0x62f878"]
    BB4["Block 4\n0x62f87c\n0x62f880"]
    BB5["Block 5\n0x62f884\n0x62f894"]
    BB6["Block 6\n0x62f898\n0x62f89c"]
    BB7["Block 7\n0x62f8a0\n0x62f8b0"]
    BB8["Block 8\n0x62f8b4\n0x62f8b8"]
    BB9["Block 9\n0x62f8bc\n0x62f8cc"]
    BB10["Block 10\n0x62f8d0\n0x62f8d4"]
    BB11["Block 11\n0x62f8d8\n0x62f8e8"]
    BB12["Block 12\n0x62f8ec\n0x62f8f0"]
    BB13["Block 13\n0x62f8f4\n0x62f904"]
    BB14["Block 14\n0x62f908\n0x62f90c"]
    BB15["Block 15\n0x62f910\n0x62f920"]
    BB16["Block 16\n0x62f924\n0x62f934"]
    BB17["Block 17\n0x62f938\n0x62f93c"]
    BB18["Block 18\n0x62f940\n0x62f944"]
    BB19["Block 19\n0x62f968\n0x62f96c"]
    BB20["Block 20\n0x62f948\n0x62f950"]
    BB21["Block 21\n0x62f954\n0x62f958"]
    BB22["Block 22\n0x62f95c\n0x62f964"]
    BB23["Block 23\n0x62f970\n0x62f970"]
    BB24["Block 24\n0x62f974\n0x62f97c"]
    BB25["Block 25\n0x62f980\n0x62f998"]
    BB26["Block 26\n0x62f99c\n0x62f9a4"]
    BB27["Block 27\n0x62f9a8\n0x62f9b4"]
    BB28["Block 28\n0x62f9b8\n0x62f9bc"]
    BB29["Block 29\n0x62f9c0\n0x62f9d0"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f82c | 0x62f848 | 0 | 2 |
| 1 | 0x62f84c | 0x62f85c | 1 | 1 |
| 2 | 0x62f860 | 0x62f864 | 2 | 2 |
| 3 | 0x62f868 | 0x62f878 | 1 | 1 |
| 4 | 0x62f87c | 0x62f880 | 2 | 2 |
| 5 | 0x62f884 | 0x62f894 | 1 | 1 |
| 6 | 0x62f898 | 0x62f89c | 2 | 2 |
| 7 | 0x62f8a0 | 0x62f8b0 | 1 | 1 |
| 8 | 0x62f8b4 | 0x62f8b8 | 2 | 2 |
| 9 | 0x62f8bc | 0x62f8cc | 1 | 1 |
| 10 | 0x62f8d0 | 0x62f8d4 | 2 | 2 |
| 11 | 0x62f8d8 | 0x62f8e8 | 1 | 1 |
| 12 | 0x62f8ec | 0x62f8f0 | 2 | 2 |
| 13 | 0x62f8f4 | 0x62f904 | 1 | 1 |
| 14 | 0x62f908 | 0x62f90c | 2 | 2 |
| 15 | 0x62f910 | 0x62f920 | 1 | 1 |
| 16 | 0x62f924 | 0x62f934 | 2 | 1 |
| 17 | 0x62f938 | 0x62f93c | 2 | 2 |
| 18 | 0x62f940 | 0x62f944 | 1 | 2 |
| 19 | 0x62f968 | 0x62f96c | 1 | 1 |
| 20 | 0x62f948 | 0x62f950 | 1 | 2 |
| 21 | 0x62f954 | 0x62f958 | 1 | 1 |
| 22 | 0x62f95c | 0x62f964 | 2 | 1 |
| 23 | 0x62f970 | 0x62f970 | 2 | 1 |
| 24 | 0x62f974 | 0x62f97c | 2 | 2 |
| 25 | 0x62f980 | 0x62f998 | 1 | 2 |
| 26 | 0x62f99c | 0x62f9a4 | 1 | 2 |
| 27 | 0x62f9a8 | 0x62f9b4 | 1 | 1 |
| 28 | 0x62f9b8 | 0x62f9bc | 2 | 1 |
| 29 | 0x62f9c0 | 0x62f9d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x62f82c\n0x62f84b"]
    BB1["Block 1\n0x62f84c\n0x62f85f"]
    BB2["Block 2\n0x62f860\n0x62f867"]
    BB3["Block 3\n0x62f868\n0x62f87b"]
    BB4["Block 4\n0x62f87c\n0x62f883"]
    BB5["Block 5\n0x62f884\n0x62f897"]
    BB6["Block 6\n0x62f898\n0x62f89f"]
    BB7["Block 7\n0x62f8a0\n0x62f8b3"]
    BB8["Block 8\n0x62f8b4\n0x62f8bb"]
    BB9["Block 9\n0x62f8bc\n0x62f8cf"]
    BB10["Block 10\n0x62f8d0\n0x62f8d7"]
    BB11["Block 11\n0x62f8d8\n0x62f8eb"]
    BB12["Block 12\n0x62f8ec\n0x62f8f3"]
    BB13["Block 13\n0x62f8f4\n0x62f907"]
    BB14["Block 14\n0x62f908\n0x62f90f"]
    BB15["Block 15\n0x62f910\n0x62f923"]
    BB16["Block 16\n0x62f924\n0x62f937"]
    BB17["Block 17\n0x62f938\n0x62f93f"]
    BB18["Block 18\n0x62f940\n0x62f947"]
    BB19["Block 19\n0x62f948\n0x62f953"]
    BB20["Block 20\n0x62f954\n0x62f95b"]
    BB21["Block 21\n0x62f95c\n0x62f967"]
    BB22["Block 22\n0x62f968\n0x62f96f"]
    BB23["Block 23\n0x62f970\n0x62f973"]
    BB24["Block 24\n0x62f974\n0x62f97f"]
    BB25["Block 25\n0x62f980\n0x62f99b"]
    BB26["Block 26\n0x62f99c\n0x62f9a7"]
    BB27["Block 27\n0x62f9a8\n0x62f9b7"]
    BB28["Block 28\n0x62f9b8\n0x62f9bf"]
    BB29["Block 29\n0x62f9c0\n0x62f9d3"]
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
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62f82c | 0x62f84b | 8 |
| 1 | 0x62f84c | 0x62f85f | 5 |
| 2 | 0x62f860 | 0x62f867 | 2 |
| 3 | 0x62f868 | 0x62f87b | 5 |
| 4 | 0x62f87c | 0x62f883 | 2 |
| 5 | 0x62f884 | 0x62f897 | 5 |
| 6 | 0x62f898 | 0x62f89f | 2 |
| 7 | 0x62f8a0 | 0x62f8b3 | 5 |
| 8 | 0x62f8b4 | 0x62f8bb | 2 |
| 9 | 0x62f8bc | 0x62f8cf | 5 |
| 10 | 0x62f8d0 | 0x62f8d7 | 2 |
| 11 | 0x62f8d8 | 0x62f8eb | 5 |
| 12 | 0x62f8ec | 0x62f8f3 | 2 |
| 13 | 0x62f8f4 | 0x62f907 | 5 |
| 14 | 0x62f908 | 0x62f90f | 2 |
| 15 | 0x62f910 | 0x62f923 | 5 |
| 16 | 0x62f924 | 0x62f937 | 5 |
| 17 | 0x62f938 | 0x62f93f | 2 |
| 18 | 0x62f940 | 0x62f947 | 2 |
| 19 | 0x62f948 | 0x62f953 | 3 |
| 20 | 0x62f954 | 0x62f95b | 2 |
| 21 | 0x62f95c | 0x62f967 | 3 |
| 22 | 0x62f968 | 0x62f96f | 2 |
| 23 | 0x62f970 | 0x62f973 | 1 |
| 24 | 0x62f974 | 0x62f97f | 3 |
| 25 | 0x62f980 | 0x62f99b | 7 |
| 26 | 0x62f99c | 0x62f9a7 | 3 |
| 27 | 0x62f9a8 | 0x62f9b7 | 4 |
| 28 | 0x62f9b8 | 0x62f9bf | 2 |
| 29 | 0x62f9c0 | 0x62f9d3 | 5 |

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
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 17 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x32f9a0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3251d0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32dfb0, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Exit -->|"call"| ReturnInteriorToPool_callee
    IsPointerValid_callee["IsPointerValid"]
    Exit -->|"call"| IsPointerValid_callee
    IsAlive_callee["IsAlive"]
    Exit -->|"call"| IsAlive_callee
    RemovePed_callee["RemovePed"]
    Exit -->|"call"| RemovePed_callee
    RemoveInterior_callee["RemoveInterior"]
    Exit -->|"call"| RemoveInterior_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    Exit -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    Exit -->|"call"| RemoveAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `InteriorGroup_c` | `0x319740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f84c` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f85c` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f868` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f878` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f884` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f894` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f8a0` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f8b0` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f8bc` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f8cc` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f8d8` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f8e8` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f8f4` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f904` | No | Yes | ReturnInteriorToPool |
| `Exit` | `Interior_c` | `0x32f9a0` | `0x62f910` | No | Yes | Exit |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x62f920` | No | Yes | ReturnInteriorToPool |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x62f940` | No | Yes | IsPointerValid |
| `IsAlive` | `CPed` | `0x326350` | `0x62f94c` | No | Yes | IsAlive |
| `RemovePed` | `CPopulation` | `0x321190` | `0x62f960` | No | Yes | RemovePed |
| `RemoveInterior` | `CPathFind` | `0x32dfb0` | `0x62f990` | No | Yes | RemoveInterior |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x62f9b4` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x62f9b8` | No | Yes | RemoveAnimBlockRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc50` | — | — | DATA | No | Yes |
| `0x31974c` | InteriorGroup_c::Exit | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6f0` | — | — | INDIRECTION | No | Yes |
| `0x8d84b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | InteriorGroup_c::Exit | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

