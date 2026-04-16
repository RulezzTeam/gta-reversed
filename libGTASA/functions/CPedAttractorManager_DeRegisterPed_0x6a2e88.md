# Function: `DeRegisterPed`

> **Qualified Name:** `CPedAttractorManager::DeRegisterPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2e88` |
| **Signature** | `bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x6a2e88` .. `0x6a302b` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1252
DWARF DIE: d6c410
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a2e88
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * * | CPed
 * TYPE: CPedAttractor * * | CPedAttractor
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: uint | uint
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: long | long
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1252
   DWARF DIE: d6c410
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed,
   CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors) */

bool __thiscall
CPedAttractorManager::DeRegisterPed
          (CPedAttractorManager *this,CPed *pPed,CPedAttractor *pInputAttractor,
          SArray<CPedAttractor_*> *attractors)

{
  CPed **__dest;
  CPedAttractor **__dest_00;
  CPedTaskPair *__dest_01;
  CPedAttractor *pCVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  CPedAttractor *pCVar5;
  CPedAttractor *pCVar6;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
  if ((pInputAttractor != (CPedAttractor *)0x0) && (0 < (int)attractors->numEntries)) {
    lVar4 = 0;
    pCVar6 = (CPedAttractor *)0x0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar5 = attractors->dataPtr[lVar4];
      lVar4 = lVar4 + 1;
      pCVar1 = pCVar5;
      if (pCVar5 != pInputAttractor) {
        pCVar1 = pCVar6;
      }
    } while ((lVar4 < (int)attractors->numEntries) && (pCVar6 = pCVar1, pCVar5 != pInputAttractor));
    if (pCVar1 != (CPedAttractor *)0x0) {
                    /* Begin: inline bool DeRegisterPed(CPedAttractor * this, CPed * pPed)
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: uint it2@[???] */
      uVar2 = (pCVar1->m_pedTaskPairs).numEntries;
      if (uVar2 != 0) {
        uVar3 = 0;
        do {
                    /* Begin: lexical_block_2_0_1 - Disjoint
                       Unresolved local var: CPedTaskPair * r@[???]
                       Begin: inline CPedTaskPair * operator[](SArray<CPedTaskPair> * this, uint
                       index) */
          __dest_01 = (pCVar1->m_pedTaskPairs).dataPtr + uVar3;
          if (__dest_01->m_pPed == pPed) {
                    /* Begin: inline void Remove(SArray<CPedTaskPair> * this, uint index) */
            memmove(__dest_01,__dest_01 + 1,(ulong)((uVar2 - 1) - uVar3) << 5);
            (pCVar1->m_pedTaskPairs).numEntries = (pCVar1->m_pedTaskPairs).numEntries - 1;
            uVar2 = (pCVar1->m_attractPeds).numEntries;
            goto joined_r0x006a2f48;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar2);
      }
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<CPed_*> * this) */
      uVar2 = (pCVar1->m_attractPeds).numEntries;
joined_r0x006a2f48:
      if (uVar2 != 0) {
        uVar3 = 0;
        do {
                    /* Begin: lexical_block_2_1_1 - Disjoint
                       Unresolved local var: CPed * p@[???] */
          __dest = (pCVar1->m_attractPeds).dataPtr + uVar3;
          if (*__dest == pPed) {
                    /* Begin: inline void Remove(SArray<CPed_*> * this, uint index) */
            memmove(__dest,__dest + 1,(ulong)((uVar2 - 1) - uVar3) << 3);
            uVar2 = (pCVar1->m_attractPeds).numEntries - 1;
            (pCVar1->m_attractPeds).numEntries = uVar2;
            goto LAB_006a2fac;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar2);
      }
      (*pCVar1->_vptr_CPedAttractor[6])(pCVar1,pPed);
      uVar2 = (pCVar1->m_attractPeds).numEntries;
LAB_006a2fac:
      if (uVar2 + (pCVar1->m_arrivedPeds).numEntries == 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<CPedAttractor_*> * this) */
        uVar2 = attractors->numEntries;
        if (uVar2 != 0) {
          uVar3 = 0;
          do {
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
            __dest_00 = attractors->dataPtr + uVar3;
            if (*__dest_00 == pCVar1) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
              memmove(__dest_00,__dest_00 + 1,(ulong)((uVar2 - 1) - uVar3) << 3);
              attractors->numEntries = attractors->numEntries - 1;
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar2);
        }
        (*pCVar1->_vptr_CPedAttractor[2])(pCVar1);
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a2ea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6a2ea0` | **CBRANCH** | `` | `(ram, 0x6a2f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a2ea4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a2ea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000024d, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6a2ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a2ea4` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x6a2eac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000251, 4)` | Signed integer less-than (<) |
| 7 | `0x6a2eac` | **CBRANCH** | `` | `(ram, 0x6a2f1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a2eac` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 9 | `0x6a2eb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6a2eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a2eb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a2eb8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6a2eb8` | **COPY** | `(unique, 0x1000023d, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a2ebc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6a2ebc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6a2ebc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000023d, 8), (unique, 0x10000245, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6a2ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6a2ec0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6a2ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6a2ec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6a2ec8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022d, 8), (unique, 0x10000235, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6a2ec8` | **COPY** | `(unique, 0x1000022d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a2ec8` | **COPY** | `(unique, 0x10000235, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 24 | `0x6a2ed0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 25 | `0x6a2ed0` | **CBRANCH** | `` | `(ram, 0x6a2edc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6a2ed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6a2ed8` | **CBRANCH** | `` | `(ram, 0x6a2ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6a2ed8` | **COPY** | `(unique, 0x10000245, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 29 | `0x6a2edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6a2edc` | **CBRANCH** | `` | `(ram, 0x6a2f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a2ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a2ee0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a2ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a2ee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6a2ee4` | **CBRANCH** | `` | `(ram, 0x6a2f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6a2ee8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6a2ee8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a2ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a2eec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x6a2ef0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x6a2ef0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6a2ef4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6a2ef8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 44 | `0x6a2ef8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a2efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 46 | `0x6a2f00` | **CBRANCH** | `` | `(ram, 0x6a2f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6a2f04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x6a2f08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 49 | `0x6a2f0c` | **CBRANCH** | `` | `(ram, 0x6a2ef0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6a2f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6a2f10` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6a2f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a2f24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x6a2f28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 55 | `0x6a2f28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6a2f2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6a2f30` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 58 | `0x6a2f34` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 59 | `0x6a2f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x6a2f38` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a2f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a2f3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 63 | `0x6a2f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 64 | `0x6a2f40` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x3b500, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a2f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a2f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6a2f44` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a2f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a2f48` | **INT_NOTEQUAL** | `(unique, 0x1000022c, 1)` | `(unique, 0x10000228, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x6a2f48` | **CBRANCH** | `` | `(ram, 0x6a2f70, 1), (unique, 0x1000022c, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6a2f48` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6a2f4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6a2f4c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a2f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a2f50` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x6a2f54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6a2f54` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6a2f54` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6a2f58` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 80 | `0x6a2f5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 81 | `0x6a2f60` | **CBRANCH** | `` | `(ram, 0x6a2f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6a2f64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x6a2f68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000228, 4)` | Unsigned integer less-than (<) |
| 84 | `0x6a2f6c` | **CBRANCH** | `` | `(ram, 0x6a2f54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6a2f70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 86 | `0x6a2f70` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6a2f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6a2f7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6a2f80` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x6a2f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x6a2f84` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6a2f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6a2f88` | **BRANCH** | `` | `(ram, 0x6a2fac, 1)` | Unconditional jump to target address |
| 94 | `0x6a2f8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000228, 4), (const, 0x1, 4)` | Integer subtraction |
| 95 | `0x6a2f90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 96 | `0x6a2f90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x6a2f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6a2f98` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 99 | `0x6a2f9c` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 100 | `0x6a2fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x6a2fa0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6a2fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a2fa4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x6a2fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 105 | `0x6a2fa8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a2fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6a2fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6a2fac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6a2fac` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a2fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6a2fb0` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer addition |
| 112 | `0x6a2fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x6a2fb4` | **CBRANCH** | `` | `(ram, 0x6a3018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6a2fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x6a2fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a2fbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x6a2fbc` | **CBRANCH** | `` | `(ram, 0x6a3008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6a2fc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6a2fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6a2fc4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x6a2fc8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x6a2fc8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6a2fc8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6a2fcc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 125 | `0x6a2fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 126 | `0x6a2fd4` | **CBRANCH** | `` | `(ram, 0x6a2fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6a2fd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x6a2fdc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 129 | `0x6a2fe0` | **CBRANCH** | `` | `(ram, 0x6a2fc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6a2fe8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x6a2fec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 132 | `0x6a2fec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x6a2ff0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6a2ff4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 135 | `0x6a2ff8` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 136 | `0x6a2ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x6a2ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6a3000` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 139 | `0x6a3004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 140 | `0x6a3004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6a3008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 142 | `0x6a3008` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6a3010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6a3010` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6a3014` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Indirect (virtual/computed) function call |
| 146 | `0x6a3028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 147 | `0x6a3028` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x6a3028` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x6a3028` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x22800, 8) | ? | — | 288 | 1052 | 764 |
| __dest_00 | (unique, 0x22800, 8) | ? | — | 196 | 1062 | 866 |
| __dest_01 | (unique, 0x24100, 8) | ? | — | 351 | 1039 | 688 |
| pInputAttractor | (register, 0x4010, 8) | ? | — | 24 | 85 | 61 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 92 | 1089 | 997 |
| pCVar1 | (unique, 0x1000022d, 8) | ? | — | 561 | 1086 | 525 |
| pCVar1 | (unique, 0x10000235, 8) | ? | — | 561 | 1087 | 526 |
| pPed | (register, 0x4008, 8) | ? | — | 118 | 293 | 175 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 95 | 338 | 243 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 360 | 1084 | 724 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 143 | 1084 | 941 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 158 | 942 | 784 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 177 | 252 | 75 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 334 | 942 | 608 |
| uVar2 | (unique, 0x10000228, 4) | ? | — | 306 | 1084 | 778 |
| uVar2 | (register, 0x4040, 4) | ? | — | 167 | 942 | 775 |
| attractors | (register, 0x4018, 8) | ? | — | 1028 | 1064 | 36 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 127 | 922 | 795 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 302 | 938 | 636 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 210 | 952 | 742 |
| uVar3 | (register, 0x4048, 4) | ? | — | 103 | 922 | 819 |
| uVar3 | (register, 0x4048, 4) | ? | — | 921 | 922 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 277 | 938 | 661 |
| uVar3 | (register, 0x4048, 4) | ? | — | 937 | 938 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 185 | 952 | 767 |
| uVar3 | (register, 0x4048, 4) | ? | — | 951 | 952 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 53 | 876 | 823 |
| lVar4 | (register, 0x4048, 8) | ? | — | 53 | 1030 | 977 |
| lVar4 | (register, 0x4048, 8) | ? | — | 43 | 876 | 833 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 49 | 1086 | 1037 |
| pCVar6 | (unique, 0x1000023d, 8) | ? | — | 907 | 1088 | 181 |
| pCVar6 | (unique, 0x10000245, 8) | ? | — | 907 | 1089 | 182 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 907 | 1087 | 180 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInputAttractor | CPedAttractor * | 1 |
| pPed | CPed * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a2ec8 | COPY@0x6a2ed8, INT_NOTEQUAL@0x6a2edc, PTRSUB@0x6a2ee0, PTRSUB@0x6a2ee8, PTRSUB@0x6a2f38... |
| uVar2 | (unique, 0x10000228, 4) | 0x6a2f48 | INT_NOTEQUAL@0x6a2f48, INT_SUB@0x6a2f8c, INT_LESS@0x6a2f68 |
| uVar2 | (register, 0x4040, 4) | 0x6a2fac | INT_ADD@0x6a2fb0 |
| uVar3 | (register, 0x4048, 4) | 0x6a2ef0 | INT_ZEXT@0x6a2ef0, INT_SUB@0x6a2f28, INT_ADD@0x6a2f04 |
| uVar3 | (register, 0x4048, 4) | 0x6a2f54 | INT_ZEXT@0x6a2f54, INT_SUB@0x6a2f90, INT_ADD@0x6a2f64 |
| uVar3 | (register, 0x4048, 4) | 0x6a2fc8 | INT_ZEXT@0x6a2fc8, INT_SUB@0x6a2fec, INT_ADD@0x6a2fd8 |
| lVar4 | (register, 0x4048, 8) | 0x6a2ebc | PTRADD@0x6a2ebc, INT_ADD@0x6a2ec0 |
| pCVar6 | (register, 0x40a0, 8) | 0x6a2ebc | COPY@0x6a2ec8 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 115

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a2e88 | — |
| block_1 | BlockNode | B1 | 0x6a2ea4 | — |
| block_2 | BlockNode | B2 | 0x6a2eb0 | — |
| block_3 | BlockNode | B3 | 0x6a2ebc | — |
| block_4 | BlockNode | B4 | 0x6a2ec8 | — |
| block_5 | BlockNode | B5 | 0x6a2ec8 | — |
| block_6 | BlockNode | B6 | 0x6a2ed4 | — |
| block_7 | BlockNode | B7 | 0x6a2edc | — |
| block_8 | BlockNode | B8 | 0x6a2ee0 | — |
| block_9 | BlockNode | B9 | 0x6a2ee8 | — |
| block_10 | BlockNode | B10 | 0x6a2ef0 | — |
| block_11 | BlockNode | B11 | 0x6a2f24 | — |
| block_12 | BlockNode | B12 | 0x6a2f04 | — |
| block_13 | BlockNode | B13 | 0x6a2f10 | — |
| block_14 | BlockNode | B14 | 0x6a2f48 | — |
| block_15 | BlockNode | B15 | 0x6a2f4c | — |
| block_16 | BlockNode | B16 | 0x6a2f54 | — |
| block_17 | BlockNode | B17 | 0x6a2f8c | — |
| block_18 | BlockNode | B18 | 0x6a2f64 | — |
| block_19 | BlockNode | B19 | 0x6a2f70 | — |
| block_20 | BlockNode | B20 | 0x6a2fac | — |
| block_21 | BlockNode | B21 | 0x6a2fb8 | — |
| block_22 | BlockNode | B22 | 0x6a2fc0 | — |
| block_23 | BlockNode | B23 | 0x6a2fc8 | — |
| block_24 | BlockNode | B24 | 0x6a2fe8 | — |
| block_25 | BlockNode | B25 | 0x6a2fd8 | — |
| block_26 | BlockNode | B26 | 0x6a3008 | — |
| block_27 | BlockNode | B27 | 0x6a3018 | — |
| block_28 | BlockNode | B28 | 0x6a2f1c | — |
| stmt_0 | StmtNode | assignment | 0x6a2ea0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a2ea0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a2f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6a2ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a2ea4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a2ea4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a2ea4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000024d, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a2eac | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000251, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6a2eac | 7 |
| expr_15 | ExprNode | None (ram, 0x6a2f1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a2eac | 8 |
| expr_17 | ExprNode | (unique, 0x10000251, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a2eb0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a2eb0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a2eb4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a2eb8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a2eb8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000023d, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6a2ebc | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a2ebc | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a2ebc | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000023d, 8), (unique, 0x10000245, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a2ebc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x6a2ec0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a2ec4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6a2ec8 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a2ec8 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022d, 8), (unique, 0x10000235, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a2ec8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a2ec8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000235, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a2ed0 | 24 |
| expr_49 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a2ed0 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a2edc, 1), (unique, 0x2200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a2ed4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6a2ed8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6a2ebc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a2ed8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000245, 8) (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a2edc | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a2edc | 30 |
| expr_61 | ExprNode | None (ram, 0x6a2f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6a2ee0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a2ee0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x3b500, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a2ee0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a2ee4 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6a2ee4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6a2f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6a2ee8 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a2ee8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x3b500, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a2ee8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a2eec | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a2ef0 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a2ef0 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a2ef4 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | load | 0x6a2ef8 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a2ef8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a2efc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6a2f00 | 46 |
| expr_93 | ExprNode | None (ram, 0x6a2f24, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a2f04 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a2f08 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6a2f0c | 49 |
| expr_99 | ExprNode | None (ram, 0x6a2ef0, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6a2f10 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a2f10 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a2f10 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a2f24 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a2f28 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a2f28 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a2f2c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a2f30 | 57 |
| expr_115 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6a2f34 | 58 |
| expr_117 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_118 | StmtNode | load | 0x6a2f38 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a2f38 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a2f38 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a2f3c | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6a2f40 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a2f40 | 64 |
| expr_129 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x3b500, 8), (const, 0x38, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a2f40 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6a2f44 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a2f44 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a2f44 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a2f48 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022c, 1) (unique, 0x10000228, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6a2f48 | 70 |
| expr_141 | ExprNode | None (ram, 0x6a2f70, 1), (unique, 0x1000022c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a2f48 | 71 |
| expr_143 | ExprNode | (unique, 0x10000228, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | load | 0x6a2f4c | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a2f4c | 73 |
| expr_147 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a2f4c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a2f50 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a2f54 | 76 |
| expr_153 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a2f54 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a2f54 | 78 |
| expr_157 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6a2f58 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a2f5c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6a2f60 | 81 |
| expr_163 | ExprNode | None (ram, 0x6a2f8c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a2f64 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a2f68 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x10000228, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6a2f6c | 84 |
| expr_169 | ExprNode | None (ram, 0x6a2f54, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6a2f70 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a2f70 | 86 |
| expr_173 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6a2f7c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a2f7c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6a2f80 | 89 |
| expr_179 | ExprNode | None (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6a2f84 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a2f84 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a2f84 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6a2f88 | 93 |
| expr_187 | ExprNode | None (ram, 0x6a2fac, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a2f8c | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000228, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a2f90 | 95 |
| expr_191 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a2f90 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a2f94 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a2f98 | 98 |
| expr_197 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6a2f9c | 99 |
| expr_199 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_200 | StmtNode | load | 0x6a2fa0 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a2fa0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000156, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a2fa0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a2fa4 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | store | 0x6a2fa8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a2fa8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000166, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a2fa8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6a2fac | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a2fac | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a2fac | 109 |
| expr_219 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a2fac | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a2fb0 | 111 |
| expr_223 | ExprNode | (unique, 0x37e00, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a2fb0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6a2fb4 | 113 |
| expr_227 | ExprNode | None (ram, 0x6a3018, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x6a2fb8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a2fb8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a2fbc | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6a2fbc | 117 |
| expr_235 | ExprNode | None (ram, 0x6a3008, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6a2fc0 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a2fc0 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a2fc4 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a2fc8 | 121 |
| expr_243 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a2fc8 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a2fc8 | 123 |
| expr_247 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6a2fcc | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a2fd0 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x3b500, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6a2fd4 | 126 |
| expr_253 | ExprNode | None (ram, 0x6a2fe8, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a2fd8 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a2fdc | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x6a2fe0 | 129 |
| expr_259 | ExprNode | None (ram, 0x6a2fc8, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a2fe8 | 130 |
| expr_261 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a2fec | 131 |
| expr_263 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a2fec | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a2ff0 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a2ff4 | 134 |
| expr_269 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6a2ff8 | 135 |
| expr_271 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_272 | StmtNode | load | 0x6a2ffc | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a2ffc | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a3000 | 138 |
| expr_277 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | store | 0x6a3004 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a3004 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6a3008 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a3008 | 142 |
| expr_285 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6a3010 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a3010 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x6a3014 | 145 |
| expr_291 | ExprNode | None (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_292 | StmtNode | return | 0x6a3028 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a3028 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a3028 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | return | 0x6a3028 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a2ea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a2ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a2f1c, 1) |  | (ram, 0x6a2f1c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a2ea4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a2ea4 | (register, 0x4040, 8) = int_sext((unique, 0x1000024d, 4)) | (register, 0x4040, 8) | (unique, 0x1000024d, 4) | inferred |
| 4 | 0x6a2ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6a2ea4 | (unique, 0x1000024d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000024d, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6a2eac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000251, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000251, 4) | inferred |
| 7 | 0x6a2eac | if ((unique, 0x2400, 1)) goto (ram, 0x6a2f1c, 1) |  | (ram, 0x6a2f1c, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6a2eac | (unique, 0x10000251, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000251, 4) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x6a2eb0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6a2eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a2eb4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a2eb8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6a2eb8 | (unique, 0x1000023d, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000023d, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x6a2ebc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6a2ebc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6a2ebc | (register, 0x40a0, 8) = phi((unique, 0x1000023d, 8), (unique, 0x10000245, 8)) | (register, 0x40a0, 8) | (unique, 0x1000023d, 8), (unique, 0x10000245, 8) | inferred |
| 17 | 0x6a2ebc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a2ec0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x6a2ec4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6a2ec8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6a2ec8 | (unique, 0x3b500, 8) = phi((unique, 0x1000022d, 8), (unique, 0x10000235, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022d, 8), (unique, 0x10000235, 8) | inferred |
| 22 | 0x6a2ec8 | (unique, 0x1000022d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000022d, 8) | (register, 0x4058, 8) | inferred |
| 23 | 0x6a2ec8 | (unique, 0x10000235, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000235, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x6a2ed0 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x6a2ed0 | if ((unique, 0x2200, 1)) goto (ram, 0x6a2edc, 1) |  | (ram, 0x6a2edc, 1), (unique, 0x2200, 1) | inferred |
| 26 | 0x6a2ed4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x6a2ed8 | if ((register, 0x108, 1)) goto (ram, 0x6a2ebc, 1) |  | (ram, 0x6a2ebc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6a2ed8 | (unique, 0x10000245, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000245, 8) | (unique, 0x3b500, 8) | inferred |
| 29 | 0x6a2edc | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a2edc | if ((unique, 0x31600, 1)) goto (ram, 0x6a2f1c, 1) |  | (ram, 0x6a2f1c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6a2ee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a2ee0 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0x100000a6, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 33 | 0x6a2ee0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6a2ee4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x6a2ee4 | if ((unique, 0x31500, 1)) goto (ram, 0x6a2f10, 1) |  | (ram, 0x6a2f10, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x6a2ee8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6a2ee8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0x100000b6, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 38 | 0x6a2ee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6a2eec | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x6a2ef0 | (register, 0x4058, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 41 | 0x6a2ef0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 42 | 0x6a2ef4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6a2ef8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 44 | 0x6a2ef8 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a2efc | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6a2f00 | if ((register, 0x108, 1)) goto (ram, 0x6a2f24, 1) |  | (ram, 0x6a2f24, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6a2f04 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 48 | 0x6a2f08 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x6a2f0c | if ((register, 0x105, 1)) goto (ram, 0x6a2ef0, 1) |  | (ram, 0x6a2ef0, 1), (register, 0x105, 1) | inferred |
| 50 | 0x6a2f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6a2f10 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x100000d6, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6a2f10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 53 | 0x6a2f24 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 54 | 0x6a2f28 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 55 | 0x6a2f28 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 56 | 0x6a2f2c | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6a2f30 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 58 | 0x6a2f34 | (ram, 0x328e30, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 59 | 0x6a2f38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x6a2f38 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 61 | 0x6a2f38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6a2f3c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 63 | 0x6a2f40 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 64 | 0x6a2f40 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x38, 8)) | (unique, 0x100000fe, 8) | (unique, 0x3b500, 8), (const, 0x38, 8) | inferred |
| 65 | 0x6a2f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 66 | 0x6a2f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6a2f44 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000010e, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 68 | 0x6a2f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6a2f48 | (unique, 0x1000022c, 1) = int_notequal((unique, 0x10000228, 4), (const, 0x0, 4)) | (unique, 0x1000022c, 1) | (unique, 0x10000228, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6a2f48 | if ((unique, 0x1000022c, 1)) goto (ram, 0x6a2f70, 1) |  | (ram, 0x6a2f70, 1), (unique, 0x1000022c, 1) | inferred |
| 71 | 0x6a2f48 | (unique, 0x10000228, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000228, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x6a2f4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6a2f4c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6a2f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6a2f50 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x6a2f54 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 77 | 0x6a2f54 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x6a2f54 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6a2f58 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 80 | 0x6a2f5c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x6a2f60 | if ((register, 0x108, 1)) goto (ram, 0x6a2f8c, 1) |  | (ram, 0x6a2f8c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6a2f64 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 83 | 0x6a2f68 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000228, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000228, 4) | inferred |
| 84 | 0x6a2f6c | if ((register, 0x105, 1)) goto (ram, 0x6a2f54, 1) |  | (ram, 0x6a2f54, 1), (register, 0x105, 1) | inferred |
| 85 | 0x6a2f70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 86 | 0x6a2f70 | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6a2f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6a2f7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6a2f80 | (register, 0x4040, 8)((unique, 0x3b500, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x6a2f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x6a2f84 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x1000013e, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6a2f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6a2f88 | branch((ram, 0x6a2fac, 1)) |  | (ram, 0x6a2fac, 1) | inferred |
| 94 | 0x6a2f8c | (unique, 0x78c00, 4) = (unique, 0x10000228, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000228, 4), (const, 0x1, 4) | exact |
| 95 | 0x6a2f90 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 96 | 0x6a2f90 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 97 | 0x6a2f94 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6a2f98 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 99 | 0x6a2f9c | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 100 | 0x6a2fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x6a2fa0 | (unique, 0x10000156, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x10000156, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 102 | 0x6a2fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (const, 0x4, 8) | inferred |
| 103 | 0x6a2fa4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 104 | 0x6a2fa8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 105 | 0x6a2fa8 | (unique, 0x10000166, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x10000166, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6a2fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6a2fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6a2fac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 109 | 0x6a2fac | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 110 | 0x6a2fac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6a2fb0 | (unique, 0x37e00, 4) = (register, 0x4040, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 112 | 0x6a2fb0 | (register, 0x108, 1) = int_equal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x6a2fb4 | if ((register, 0x108, 1)) goto (ram, 0x6a3018, 1) |  | (ram, 0x6a3018, 1), (register, 0x108, 1) | inferred |
| 114 | 0x6a2fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x6a2fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6a2fbc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x6a2fbc | if ((unique, 0x31500, 1)) goto (ram, 0x6a3008, 1) |  | (ram, 0x6a3008, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x6a2fc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6a2fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6a2fc4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x6a2fc8 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 122 | 0x6a2fc8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 123 | 0x6a2fc8 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6a2fcc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 125 | 0x6a2fd0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 126 | 0x6a2fd4 | if ((register, 0x108, 1)) goto (ram, 0x6a2fe8, 1) |  | (ram, 0x6a2fe8, 1), (register, 0x108, 1) | inferred |
| 127 | 0x6a2fd8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 128 | 0x6a2fdc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 129 | 0x6a2fe0 | if ((register, 0x105, 1)) goto (ram, 0x6a2fc8, 1) |  | (ram, 0x6a2fc8, 1), (register, 0x105, 1) | inferred |
| 130 | 0x6a2fe8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 131 | 0x6a2fec | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 132 | 0x6a2fec | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 133 | 0x6a2ff0 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6a2ff4 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 135 | 0x6a2ff8 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 136 | 0x6a2ffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x6a2ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 138 | 0x6a3000 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 139 | 0x6a3004 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 140 | 0x6a3004 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 141 | 0x6a3008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 142 | 0x6a3008 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6a3010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6a3010 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 145 | 0x6a3014 | (register, 0x4040, 8)((unique, 0x3b500, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 146 | 0x6a3028 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 147 | 0x6a3028 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x6a3028 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x6a3028 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2e88\n0x6a2ea0"]
    BB1["Block 1\n0x6a2ea4\n0x6a2eac"]
    BB2["Block 2\n0x6a2eb0\n0x6a2eb8"]
    BB3["Block 3\n0x6a2ebc\n0x6a2ec8"]
    BB4["Block 4\n0x6a2ec8\n0x6a2ec8"]
    BB5["Block 5\n0x6a2ec8\n0x6a2ed0"]
    BB6["Block 6\n0x6a2ed4\n0x6a2ed8"]
    BB7["Block 7\n0x6a2edc\n0x6a2edc"]
    BB8["Block 8\n0x6a2ee0\n0x6a2ee4"]
    BB9["Block 9\n0x6a2ee8\n0x6a2eec"]
    BB10["Block 10\n0x6a2ef0\n0x6a2f00"]
    BB11["Block 11\n0x6a2f24\n0x6a2f48"]
    BB12["Block 12\n0x6a2f04\n0x6a2f0c"]
    BB13["Block 13\n0x6a2f10\n0x6a2f14"]
    BB14["Block 14\n0x6a2f48\n0x6a2f48"]
    BB15["Block 15\n0x6a2f4c\n0x6a2f50"]
    BB16["Block 16\n0x6a2f54\n0x6a2f60"]
    BB17["Block 17\n0x6a2f8c\n0x6a2fa8"]
    BB18["Block 18\n0x6a2f64\n0x6a2f6c"]
    BB19["Block 19\n0x6a2f70\n0x6a2f88"]
    BB20["Block 20\n0x6a2fac\n0x6a2fb4"]
    BB21["Block 21\n0x6a2fb8\n0x6a2fbc"]
    BB22["Block 22\n0x6a2fc0\n0x6a2fc4"]
    BB23["Block 23\n0x6a2fc8\n0x6a2fd4"]
    BB24["Block 24\n0x6a2fe8\n0x6a3004"]
    BB25["Block 25\n0x6a2fd8\n0x6a2fe0"]
    BB26["Block 26\n0x6a3008\n0x6a3014"]
    BB27["Block 27\n0x6a3018\n0x6a3028"]
    BB28["Block 28\n0x6a2f1c\n0x6a3028"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2e88 | 0x6a2ea0 | 0 | 2 |
| 1 | 0x6a2ea4 | 0x6a2eac | 1 | 2 |
| 2 | 0x6a2eb0 | 0x6a2eb8 | 1 | 1 |
| 3 | 0x6a2ebc | 0x6a2ec8 | 2 | 2 |
| 4 | 0x6a2ec8 | 0x6a2ec8 | 1 | 1 |
| 5 | 0x6a2ec8 | 0x6a2ed0 | 2 | 2 |
| 6 | 0x6a2ed4 | 0x6a2ed8 | 1 | 2 |
| 7 | 0x6a2edc | 0x6a2edc | 2 | 2 |
| 8 | 0x6a2ee0 | 0x6a2ee4 | 1 | 2 |
| 9 | 0x6a2ee8 | 0x6a2eec | 1 | 1 |
| 10 | 0x6a2ef0 | 0x6a2f00 | 2 | 2 |
| 11 | 0x6a2f24 | 0x6a2f48 | 1 | 1 |
| 12 | 0x6a2f04 | 0x6a2f0c | 1 | 2 |
| 13 | 0x6a2f10 | 0x6a2f14 | 2 | 1 |
| 14 | 0x6a2f48 | 0x6a2f48 | 2 | 2 |
| 15 | 0x6a2f4c | 0x6a2f50 | 1 | 1 |
| 16 | 0x6a2f54 | 0x6a2f60 | 2 | 2 |
| 17 | 0x6a2f8c | 0x6a2fa8 | 1 | 1 |
| 18 | 0x6a2f64 | 0x6a2f6c | 1 | 2 |
| 19 | 0x6a2f70 | 0x6a2f88 | 2 | 1 |
| 20 | 0x6a2fac | 0x6a2fb4 | 2 | 2 |
| 21 | 0x6a2fb8 | 0x6a2fbc | 1 | 2 |
| 22 | 0x6a2fc0 | 0x6a2fc4 | 1 | 1 |
| 23 | 0x6a2fc8 | 0x6a2fd4 | 2 | 2 |
| 24 | 0x6a2fe8 | 0x6a3004 | 1 | 1 |
| 25 | 0x6a2fd8 | 0x6a2fe0 | 1 | 2 |
| 26 | 0x6a3008 | 0x6a3014 | 3 | 1 |
| 27 | 0x6a3018 | 0x6a3028 | 2 | 0 |
| 28 | 0x6a2f1c | 0x6a3028 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2e88\n0x6a2ea3"]
    BB1["Block 1\n0x6a2ea4\n0x6a2eaf"]
    BB2["Block 2\n0x6a2eb0\n0x6a2ebb"]
    BB3["Block 3\n0x6a2ebc\n0x6a2ed3"]
    BB4["Block 4\n0x6a2ed4\n0x6a2edb"]
    BB5["Block 5\n0x6a2edc\n0x6a2edf"]
    BB6["Block 6\n0x6a2ee0\n0x6a2ee7"]
    BB7["Block 7\n0x6a2ee8\n0x6a2eef"]
    BB8["Block 8\n0x6a2ef0\n0x6a2f03"]
    BB9["Block 9\n0x6a2f04\n0x6a2f0f"]
    BB10["Block 10\n0x6a2f10\n0x6a2f17"]
    BB11["Block 11\n0x6a2f18\n0x6a2f1b"]
    BB12["Block 12\n0x6a2f1c\n0x6a2f23"]
    BB13["Block 13\n0x6a2f24\n0x6a2f4b"]
    BB14["Block 14\n0x6a2f4c\n0x6a2f53"]
    BB15["Block 15\n0x6a2f54\n0x6a2f63"]
    BB16["Block 16\n0x6a2f64\n0x6a2f6f"]
    BB17["Block 17\n0x6a2f70\n0x6a2f8b"]
    BB18["Block 18\n0x6a2f8c\n0x6a2fab"]
    BB19["Block 19\n0x6a2fac\n0x6a2fb7"]
    BB20["Block 20\n0x6a2fb8\n0x6a2fbf"]
    BB21["Block 21\n0x6a2fc0\n0x6a2fc7"]
    BB22["Block 22\n0x6a2fc8\n0x6a2fd7"]
    BB23["Block 23\n0x6a2fd8\n0x6a2fe3"]
    BB24["Block 24\n0x6a2fe4\n0x6a2fe7"]
    BB25["Block 25\n0x6a2fe8\n0x6a3007"]
    BB26["Block 26\n0x6a3008\n0x6a3017"]
    BB27["Block 27\n0x6a3018\n0x6a301b"]
    BB28["Block 28\n0x6a301c\n0x6a302b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a2e88 | 0x6a2ea3 | 7 |
| 1 | 0x6a2ea4 | 0x6a2eaf | 3 |
| 2 | 0x6a2eb0 | 0x6a2ebb | 3 |
| 3 | 0x6a2ebc | 0x6a2ed3 | 6 |
| 4 | 0x6a2ed4 | 0x6a2edb | 2 |
| 5 | 0x6a2edc | 0x6a2edf | 1 |
| 6 | 0x6a2ee0 | 0x6a2ee7 | 2 |
| 7 | 0x6a2ee8 | 0x6a2eef | 2 |
| 8 | 0x6a2ef0 | 0x6a2f03 | 5 |
| 9 | 0x6a2f04 | 0x6a2f0f | 3 |
| 10 | 0x6a2f10 | 0x6a2f17 | 2 |
| 11 | 0x6a2f18 | 0x6a2f1b | 1 |
| 12 | 0x6a2f1c | 0x6a2f23 | 2 |
| 13 | 0x6a2f24 | 0x6a2f4b | 10 |
| 14 | 0x6a2f4c | 0x6a2f53 | 2 |
| 15 | 0x6a2f54 | 0x6a2f63 | 4 |
| 16 | 0x6a2f64 | 0x6a2f6f | 3 |
| 17 | 0x6a2f70 | 0x6a2f8b | 7 |
| 18 | 0x6a2f8c | 0x6a2fab | 8 |
| 19 | 0x6a2fac | 0x6a2fb7 | 3 |
| 20 | 0x6a2fb8 | 0x6a2fbf | 2 |
| 21 | 0x6a2fc0 | 0x6a2fc7 | 2 |
| 22 | 0x6a2fc8 | 0x6a2fd7 | 4 |
| 23 | 0x6a2fd8 | 0x6a2fe3 | 3 |
| 24 | 0x6a2fe4 | 0x6a2fe7 | 1 |
| 25 | 0x6a2fe8 | 0x6a3007 | 8 |
| 26 | 0x6a3008 | 0x6a3017 | 4 |
| 27 | 0x6a3018 | 0x6a301b | 1 |
| 28 | 0x6a301c | 0x6a302b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 21 | 26 |
| 20 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInputAttractor | CPedAttractor * |
| parameter | pPed | CPed * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeRegisterPed["DeRegisterPed"]
    DeRegisterPed_caller["DeRegisterPed"]
    DeRegisterPed_caller --> DeRegisterPed
    memmove_callee["memmove"]
    DeRegisterPed -->|"call"| memmove_callee
    None_callee[""]
    DeRegisterPed --->|"indirect"| None_callee
    memmove_callee["memmove"]
    DeRegisterPed -->|"call"| memmove_callee
    memmove_callee["memmove"]
    DeRegisterPed -->|"call"| memmove_callee
    None_callee[""]
    DeRegisterPed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeRegisterPed` | `CPedAttractorManager` | `0x6a2da8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a2f34` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a2f80` | Yes | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a2f9c` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a2ff8` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a3014` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d028` | — | — | INDIRECTION | No | Yes |
| `0x8e3640` | — | — | DATA | No | Yes |
| `0x6a2e84` | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | WRITE | Yes | Yes |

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

