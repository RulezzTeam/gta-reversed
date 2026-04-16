# Function: `BroadcastDeparture`

> **Qualified Name:** `CPedAttractorManager::BroadcastDeparture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4018` |
| **Signature** | `bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6a4018` .. `0x6a40ff` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1205
DWARF DIE: d71094
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a4018
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: CPedAttractor * * | CPedAttractor
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1205
   DWARF DIE: d71094
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastDeparture(CPedAttractorManager * this, CPed * pPed,
   CPedAttractor * pInputAttractor, SArray<CPedAttractor_*> * attractors) */

bool __thiscall
CPedAttractorManager::BroadcastDeparture
          (CPedAttractorManager *this,CPed *pPed,CPedAttractor *pInputAttractor,
          SArray<CPedAttractor_*> *attractors)

{
  CPedAttractor **__dest;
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
      (*pCVar1->_vptr_CPedAttractor[6])(pCVar1);
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
      if ((pCVar1->m_attractPeds).numEntries + (pCVar1->m_arrivedPeds).numEntries == 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint it@[???] */
        uVar2 = attractors->numEntries;
        if (uVar2 != 0) {
          uVar3 = 0;
          do {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: CPedAttractor * p@[???] */
            __dest = attractors->dataPtr + uVar3;
            if (*__dest == pCVar1) {
                    /* Begin: inline void Remove(SArray<CPedAttractor_*> * this, uint index) */
              memmove(__dest,__dest + 1,(ulong)((uVar2 - 1) - uVar3) << 3);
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
| 0 | `0x6a4028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6a4028` | **CBRANCH** | `` | `(ram, 0x6a40b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a402c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a402c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000010a, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6a402c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a402c` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 6 | `0x6a4034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000010e, 4)` | Signed integer less-than (<) |
| 7 | `0x6a4034` | **CBRANCH** | `` | `(ram, 0x6a40b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a4034` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 9 | `0x6a4038` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6a4038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a403c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a4040` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x6a4040` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a4044` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6a4044` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6a4044` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000fa, 8), (unique, 0x10000102, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6a4044` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6a4048` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6a404c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6a4050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6a4050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ea, 8), (unique, 0x100000f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6a4050` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 23 | `0x6a4050` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 24 | `0x6a4058` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 25 | `0x6a4058` | **CBRANCH** | `` | `(ram, 0x6a4064, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6a405c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6a4060` | **CBRANCH** | `` | `(ram, 0x6a4044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6a4060` | **COPY** | `(unique, 0x10000102, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 29 | `0x6a4064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6a4064` | **CBRANCH** | `` | `(ram, 0x6a40b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a4068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 32 | `0x6a4068` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a4070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6a4070` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6a4074` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x6a4078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6a4078` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a4078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a407c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6a407c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x3b500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a407c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a4080` | **INT_ADD** | `(unique, 0x37e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 43 | `0x6a4080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x37e00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x6a4084` | **CBRANCH** | `` | `(ram, 0x6a40f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6a4088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6a4088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a408c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x6a408c` | **CBRANCH** | `` | `(ram, 0x6a40e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6a4090` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6a4090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a4094` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x6a4098` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x6a4098` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6a4098` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6a409c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 56 | `0x6a40a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 57 | `0x6a40a4` | **CBRANCH** | `` | `(ram, 0x6a40c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a40a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x6a40ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 60 | `0x6a40b0` | **CBRANCH** | `` | `(ram, 0x6a4098, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6a40c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x6a40c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 63 | `0x6a40c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6a40c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6a40cc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 66 | `0x6a40d0` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 67 | `0x6a40d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6a40d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a40d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x6a40dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 71 | `0x6a40dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a40e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 73 | `0x6a40e0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a40e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6a40e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6a40ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x6a40fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x6a40fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x6a40fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x6a40fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 117 | 190 | 73 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 150 | 515 | 365 |
| uVar3 | (register, 0x4048, 4) | ? | — | 125 | 515 | 390 |
| uVar3 | (register, 0x4048, 4) | ? | — | 514 | 515 | 1 |
| __dest | (unique, 0x22800, 8) | ? | — | 136 | 572 | 436 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 88 | 586 | 498 |
| pCVar1 | (unique, 0x100000ea, 8) | ? | — | 314 | 583 | 269 |
| pCVar1 | (unique, 0x100000f2, 8) | ? | — | 314 | 584 | 270 |
| attractors | (register, 0x4018, 8) | ? | — | 561 | 574 | 13 |
| pCVar6 | (unique, 0x100000fa, 8) | ? | — | 501 | 585 | 84 |
| pCVar6 | (unique, 0x10000102, 8) | ? | — | 501 | 586 | 85 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 501 | 584 | 83 |
| pInputAttractor | (register, 0x4010, 8) | ? | — | 20 | 81 | 61 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 49 | 484 | 435 |
| lVar4 | (register, 0x4048, 8) | ? | — | 49 | 563 | 514 |
| lVar4 | (register, 0x4048, 8) | ? | — | 39 | 484 | 445 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 45 | 583 | 538 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedAttractorManager * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| pInputAttractor | CPedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 4) | 0x6a4098 | INT_ZEXT@0x6a4098, INT_SUB@0x6a40c4, INT_ADD@0x6a40a8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a4050 | COPY@0x6a4060, INT_NOTEQUAL@0x6a4064, PTRSUB@0x6a4068, CALLIND@0x6a4074, PTRSUB@0x6a407... |
| pCVar6 | (register, 0x40a0, 8) | 0x6a4044 | COPY@0x6a4050 |
| lVar4 | (register, 0x4048, 8) | 0x6a4044 | PTRADD@0x6a4044, INT_ADD@0x6a4048 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 58

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a4018 | — |
| block_1 | BlockNode | B1 | 0x6a402c | — |
| block_2 | BlockNode | B2 | 0x6a4038 | — |
| block_3 | BlockNode | B3 | 0x6a4044 | — |
| block_4 | BlockNode | B4 | 0x6a4050 | — |
| block_5 | BlockNode | B5 | 0x6a4050 | — |
| block_6 | BlockNode | B6 | 0x6a405c | — |
| block_7 | BlockNode | B7 | 0x6a4064 | — |
| block_8 | BlockNode | B8 | 0x6a4068 | — |
| block_9 | BlockNode | B9 | 0x6a4088 | — |
| block_10 | BlockNode | B10 | 0x6a4090 | — |
| block_11 | BlockNode | B11 | 0x6a4098 | — |
| block_12 | BlockNode | B12 | 0x6a40c0 | — |
| block_13 | BlockNode | B13 | 0x6a40a8 | — |
| block_14 | BlockNode | B14 | 0x6a40e0 | — |
| block_15 | BlockNode | B15 | 0x6a40f0 | — |
| block_16 | BlockNode | B16 | 0x6a40b8 | — |
| stmt_0 | StmtNode | assignment | 0x6a4028 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a4028 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a40b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6a402c | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a402c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a402c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a402c | 5 |
| expr_11 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a4034 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000010e, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6a4034 | 7 |
| expr_15 | ExprNode | None (ram, 0x6a40b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a4034 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010e, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a4038 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a4038 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a403c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a4040 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a4040 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6a4044 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a4044 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a4044 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a4044 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x6a4048 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a404c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6a4050 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a4050 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a4050 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a4050 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f2, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a4058 | 24 |
| expr_49 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a4058 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a4064, 1), (unique, 0x2200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a405c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6a4060 | 27 |
| expr_55 | ExprNode | None (ram, 0x6a4044, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a4060 | 28 |
| expr_57 | ExprNode | (unique, 0x10000102, 8) (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a4064 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a4064 | 30 |
| expr_61 | ExprNode | None (ram, 0x6a40b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6a4068 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a4068 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6a4070 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a4070 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6a4074 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6a4078 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a4078 | 37 |
| expr_75 | ExprNode | (unique, 0x10000072, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a4078 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6a407c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a407c | 40 |
| expr_81 | ExprNode | (unique, 0x10000082, 8) (unique, 0x3b500, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a407c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a4080 | 42 |
| expr_85 | ExprNode | (unique, 0x37e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a4080 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x37e00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6a4084 | 44 |
| expr_89 | ExprNode | None (ram, 0x6a40f0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6a4088 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a4088 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a408c | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6a408c | 48 |
| expr_97 | ExprNode | None (ram, 0x6a40e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6a4090 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a4090 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a4094 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a4098 | 52 |
| expr_105 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a4098 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a4098 | 54 |
| expr_109 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6a409c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a40a0 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x3b500, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6a40a4 | 57 |
| expr_115 | ExprNode | None (ram, 0x6a40c0, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a40a8 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a40ac | 59 |
| expr_119 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6a40b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x6a4098, 1), (register, 0x105, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a40c0 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a40c4 | 62 |
| expr_125 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a40c4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a40c8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a40cc | 65 |
| expr_131 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6a40d0 | 66 |
| expr_133 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_134 | StmtNode | load | 0x6a40d4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a40d4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a40d8 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | store | 0x6a40dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a40dc | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6a40e0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a40e0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6a40e8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a40e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6a40ec | 76 |
| expr_153 | ExprNode | None (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6a40fc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a40fc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a40fc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | return | 0x6a40fc | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a4028 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a4028 | if ((unique, 0x31600, 1)) goto (ram, 0x6a40b8, 1) |  | (ram, 0x6a40b8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a402c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a402c | (register, 0x4040, 8) = int_sext((unique, 0x1000010a, 4)) | (register, 0x4040, 8) | (unique, 0x1000010a, 4) | inferred |
| 4 | 0x6a402c | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6a402c | (unique, 0x1000010a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000010a, 4) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6a4034 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000010e, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000010e, 4) | inferred |
| 7 | 0x6a4034 | if ((unique, 0x2400, 1)) goto (ram, 0x6a40b8, 1) |  | (ram, 0x6a40b8, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6a4034 | (unique, 0x1000010e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000010e, 4) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x6a4038 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6a4038 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a403c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a4040 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x6a4040 | (unique, 0x100000fa, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x6a4044 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6a4044 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6a4044 | (register, 0x40a0, 8) = phi((unique, 0x100000fa, 8), (unique, 0x10000102, 8)) | (register, 0x40a0, 8) | (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | inferred |
| 17 | 0x6a4044 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a4048 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x6a404c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6a4050 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6a4050 | (unique, 0x3b500, 8) = phi((unique, 0x100000ea, 8), (unique, 0x100000f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ea, 8), (unique, 0x100000f2, 8) | inferred |
| 22 | 0x6a4050 | (unique, 0x100000ea, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000ea, 8) | (register, 0x4058, 8) | inferred |
| 23 | 0x6a4050 | (unique, 0x100000f2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000f2, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x6a4058 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x6a4058 | if ((unique, 0x2200, 1)) goto (ram, 0x6a4064, 1) |  | (ram, 0x6a4064, 1), (unique, 0x2200, 1) | inferred |
| 26 | 0x6a405c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x6a4060 | if ((register, 0x108, 1)) goto (ram, 0x6a4044, 1) |  | (ram, 0x6a4044, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6a4060 | (unique, 0x10000102, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000102, 8) | (unique, 0x3b500, 8) | inferred |
| 29 | 0x6a4064 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a4064 | if ((unique, 0x31600, 1)) goto (ram, 0x6a40b8, 1) |  | (ram, 0x6a40b8, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6a4068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 32 | 0x6a4068 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a4070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6a4070 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6a4074 | (register, 0x4040, 8)((unique, 0x3b500, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 36 | 0x6a4078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6a4078 | (unique, 0x10000072, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0x10000072, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 38 | 0x6a4078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6a407c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6a407c | (unique, 0x10000082, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x18, 8)) | (unique, 0x10000082, 8) | (unique, 0x3b500, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6a407c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6a4080 | (unique, 0x37e00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x37e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 43 | 0x6a4080 | (register, 0x108, 1) = int_equal((unique, 0x37e00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x37e00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6a4084 | if ((register, 0x108, 1)) goto (ram, 0x6a40f0, 1) |  | (ram, 0x6a40f0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6a4088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6a4088 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6a408c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6a408c | if ((unique, 0x31500, 1)) goto (ram, 0x6a40e0, 1) |  | (ram, 0x6a40e0, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x6a4090 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6a4090 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6a4094 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x6a4098 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 53 | 0x6a4098 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 54 | 0x6a4098 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6a409c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 56 | 0x6a40a0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x3b500, 8) | inferred |
| 57 | 0x6a40a4 | if ((register, 0x108, 1)) goto (ram, 0x6a40c0, 1) |  | (ram, 0x6a40c0, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6a40a8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 59 | 0x6a40ac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 60 | 0x6a40b0 | if ((register, 0x105, 1)) goto (ram, 0x6a4098, 1) |  | (ram, 0x6a4098, 1), (register, 0x105, 1) | inferred |
| 61 | 0x6a40c0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 62 | 0x6a40c4 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 63 | 0x6a40c4 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 64 | 0x6a40c8 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6a40cc | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 66 | 0x6a40d0 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 67 | 0x6a40d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6a40d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6a40d8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 70 | 0x6a40dc | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 71 | 0x6a40dc | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6a40e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 73 | 0x6a40e0 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6a40e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6a40e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6a40ec | (register, 0x4040, 8)((unique, 0x3b500, 8)) |  | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 77 | 0x6a40fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x6a40fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x6a40fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x6a40fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4018\n0x6a4028"]
    BB1["Block 1\n0x6a402c\n0x6a4034"]
    BB2["Block 2\n0x6a4038\n0x6a4040"]
    BB3["Block 3\n0x6a4044\n0x6a4050"]
    BB4["Block 4\n0x6a4050\n0x6a4050"]
    BB5["Block 5\n0x6a4050\n0x6a4058"]
    BB6["Block 6\n0x6a405c\n0x6a4060"]
    BB7["Block 7\n0x6a4064\n0x6a4064"]
    BB8["Block 8\n0x6a4068\n0x6a4084"]
    BB9["Block 9\n0x6a4088\n0x6a408c"]
    BB10["Block 10\n0x6a4090\n0x6a4094"]
    BB11["Block 11\n0x6a4098\n0x6a40a4"]
    BB12["Block 12\n0x6a40c0\n0x6a40dc"]
    BB13["Block 13\n0x6a40a8\n0x6a40b0"]
    BB14["Block 14\n0x6a40e0\n0x6a40ec"]
    BB15["Block 15\n0x6a40f0\n0x6a40fc"]
    BB16["Block 16\n0x6a40b8\n0x6a40fc"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4018 | 0x6a4028 | 0 | 2 |
| 1 | 0x6a402c | 0x6a4034 | 1 | 2 |
| 2 | 0x6a4038 | 0x6a4040 | 1 | 1 |
| 3 | 0x6a4044 | 0x6a4050 | 2 | 2 |
| 4 | 0x6a4050 | 0x6a4050 | 1 | 1 |
| 5 | 0x6a4050 | 0x6a4058 | 2 | 2 |
| 6 | 0x6a405c | 0x6a4060 | 1 | 2 |
| 7 | 0x6a4064 | 0x6a4064 | 2 | 2 |
| 8 | 0x6a4068 | 0x6a4084 | 1 | 2 |
| 9 | 0x6a4088 | 0x6a408c | 1 | 2 |
| 10 | 0x6a4090 | 0x6a4094 | 1 | 1 |
| 11 | 0x6a4098 | 0x6a40a4 | 2 | 2 |
| 12 | 0x6a40c0 | 0x6a40dc | 1 | 1 |
| 13 | 0x6a40a8 | 0x6a40b0 | 1 | 2 |
| 14 | 0x6a40e0 | 0x6a40ec | 3 | 1 |
| 15 | 0x6a40f0 | 0x6a40fc | 2 | 0 |
| 16 | 0x6a40b8 | 0x6a40fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4018\n0x6a402b"]
    BB1["Block 1\n0x6a402c\n0x6a4037"]
    BB2["Block 2\n0x6a4038\n0x6a4043"]
    BB3["Block 3\n0x6a4044\n0x6a405b"]
    BB4["Block 4\n0x6a405c\n0x6a4063"]
    BB5["Block 5\n0x6a4064\n0x6a4067"]
    BB6["Block 6\n0x6a4068\n0x6a4087"]
    BB7["Block 7\n0x6a4088\n0x6a408f"]
    BB8["Block 8\n0x6a4090\n0x6a4097"]
    BB9["Block 9\n0x6a4098\n0x6a40a7"]
    BB10["Block 10\n0x6a40a8\n0x6a40b3"]
    BB11["Block 11\n0x6a40b4\n0x6a40b7"]
    BB12["Block 12\n0x6a40b8\n0x6a40bf"]
    BB13["Block 13\n0x6a40c0\n0x6a40df"]
    BB14["Block 14\n0x6a40e0\n0x6a40ef"]
    BB15["Block 15\n0x6a40f0\n0x6a40f3"]
    BB16["Block 16\n0x6a40f4\n0x6a40ff"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a4018 | 0x6a402b | 5 |
| 1 | 0x6a402c | 0x6a4037 | 3 |
| 2 | 0x6a4038 | 0x6a4043 | 3 |
| 3 | 0x6a4044 | 0x6a405b | 6 |
| 4 | 0x6a405c | 0x6a4063 | 2 |
| 5 | 0x6a4064 | 0x6a4067 | 1 |
| 6 | 0x6a4068 | 0x6a4087 | 8 |
| 7 | 0x6a4088 | 0x6a408f | 2 |
| 8 | 0x6a4090 | 0x6a4097 | 2 |
| 9 | 0x6a4098 | 0x6a40a7 | 4 |
| 10 | 0x6a40a8 | 0x6a40b3 | 3 |
| 11 | 0x6a40b4 | 0x6a40b7 | 1 |
| 12 | 0x6a40b8 | 0x6a40bf | 2 |
| 13 | 0x6a40c0 | 0x6a40df | 8 |
| 14 | 0x6a40e0 | 0x6a40ef | 4 |
| 15 | 0x6a40f0 | 0x6a40f3 | 1 |
| 16 | 0x6a40f4 | 0x6a40ff | 3 |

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
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedAttractorManager * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | pInputAttractor | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BroadcastDeparture["BroadcastDeparture"]
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a4074` | Yes | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a40d0` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a40ec` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d060` | — | — | INDIRECTION | No | Yes |
| `0x8e3738` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedAttractorManager::BroadcastDeparture | CPedAttractorManager | WRITE | Yes | Yes |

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

