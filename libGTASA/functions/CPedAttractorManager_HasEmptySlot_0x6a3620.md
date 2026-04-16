# Function: `HasEmptySlot`

> **Qualified Name:** `CPedAttractorManager::HasEmptySlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3620` |
| **Signature** | `bool HasEmptySlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6a3620` .. `0x6a3713` |

## Function Metadata

**Comment:**

PedAttractor.cpp:950
DWARF DIE: d6d445
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasEmptySlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a3620
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool HasEmptySlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:950
   DWARF DIE: d6d445
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasEmptySlot(CPedAttractorManager * this, C2dEffect * pEffect,
   CEntity * pEntity) */

bool __thiscall
CPedAttractorManager::HasEmptySlot(CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity)

{
  uint uVar1;
  long lVar2;
  CPedAttractor *pCVar3;
  
                    /* Unresolved local var: CPedAttractor * pAttractor@[???] */
  if (pEffect == (C2dEffect *)0x0) {
    return false;
  }
  if (pEffect->m_type == '\x03') {
    switch((pEffect->attr).q.m_type) {
    case '\0':
      this = (CPedAttractorManager *)&this->m_atms;
      break;
    case '\x01':
      break;
    case '\x02':
      this = (CPedAttractorManager *)&this->m_stops;
      break;
    case '\x03':
      this = (CPedAttractorManager *)&this->m_pizzas;
      break;
    case '\x04':
      this = (CPedAttractorManager *)&this->m_shelters;
      break;
    case '\x05':
      this = (CPedAttractorManager *)&this->m_triggerScripts;
      break;
    case '\x06':
      this = (CPedAttractorManager *)&this->m_lookAts;
      break;
    case '\a':
      this = (CPedAttractorManager *)&this->m_scripted;
      break;
    case '\b':
      this = (CPedAttractorManager *)&this->m_parks;
      break;
    case '\t':
      this = (CPedAttractorManager *)&this->m_steps;
      break;
    default:
      return true;
    }
                    /* Begin: inline CPedAttractor * FindAssociatedAttractor(CPedAttractorManager *
                       this, C2dEffect * pEffect, CEntity * pEntity, SArray<CPedAttractor_*> *
                       attractors)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
    uVar1 = (this->m_seats).numEntries;
    if ((int)uVar1 < 1) {
      return true;
    }
    lVar2 = 0;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPedAttractor * p@[???] */
    while ((pCVar3 = (this->m_seats).dataPtr[lVar2], pCVar3->m_pEffect != pEffect ||
           (pCVar3->m_pEntity != pEntity))) {
      lVar2 = lVar2 + 1;
      if ((int)uVar1 <= lVar2) {
        return true;
      }
    }
                    /* Begin: inline bool HasEmptySlot(CPedAttractor * this)
                       Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
    return (int)((pCVar3->m_attractPeds).numEntries + (pCVar3->m_arrivedPeds).numEntries) <
           pCVar3->m_iMaxNoOfPeds;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6a3620` | **CBRANCH** | `` | `(ram, 0x6a3658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6a3624` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6a3624` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a3628` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 5 | `0x6a362c` | **CBRANCH** | `` | `(ram, 0x6a3660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a3630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6a3630` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a3630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000115, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a3630` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a364c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x6a3650` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a3650` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 13 | `0x6a3654` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 14 | `0x6a365c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6a365c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x6a3664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6a3664` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6a366c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x6a366c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x6a3670` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a3670` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 22 | `0x6a3674` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 23 | `0x6a3678` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6a3678` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 25 | `0x6a367c` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 26 | `0x6a3680` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a3680` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 28 | `0x6a3684` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 29 | `0x6a3688` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a3688` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 31 | `0x6a368c` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 32 | `0x6a3690` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a3690` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 34 | `0x6a3694` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 35 | `0x6a3698` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6a3698` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 37 | `0x6a369c` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 38 | `0x6a36a0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a36a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 40 | `0x6a36a4` | **BRANCH** | `` | `(ram, 0x6a36ac, 1)` | Unconditional jump to target address |
| 41 | `0x6a36a8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a36a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 43 | `0x6a36ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6a36ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000165, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x6a36ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6a36ac` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a36ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a36ac` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 49 | `0x6a36b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000169, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 50 | `0x6a36b4` | **CBRANCH** | `` | `(ram, 0x6a36f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6a36b4` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 52 | `0x6a36b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6a36b8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a36b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a36bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x6a36c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x6a36c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6a36c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6a36c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6a36c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a36c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6a36cc` | **CBRANCH** | `` | `(ram, 0x6a36dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6a36d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6a36d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a36d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6a36d8` | **CBRANCH** | `` | `(ram, 0x6a36f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6a36dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x6a36e4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 69 | `0x6a36e4` | **CBRANCH** | `` | `(ram, 0x6a36c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6a36ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x6a36ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x6a36f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x6a36f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x6a36f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x6a36f8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a36f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a36fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x6a36fc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6a36fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a3700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6a3700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a3704` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 83 | `0x6a370c` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x1000016d, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 84 | `0x6a370c` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 85 | `0x6a3710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x6a3710` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4058, 8) | ? | — | 96 | 342 | 246 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 125 | 298 | 173 |
| lVar2 | (register, 0x4050, 8) | ? | — | 125 | 335 | 210 |
| lVar2 | (register, 0x4050, 8) | ? | — | 91 | 298 | 207 |
| pEntity | (register, 0x4010, 8) | ? | — | 116 | 116 | 0 |
| uVar1 | (unique, 0x4cd00, 4) | ? | — | 75 | 361 | 286 |
| pEffect | (register, 0x4008, 8) | ? | — | 0 | 320 | 320 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 351 | 73 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 352 | 74 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 353 | 75 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 354 | 76 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 355 | 77 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 356 | 78 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 357 | 79 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 358 | 80 |
| this | (unique, 0x23700, 8) | ? | — | 278 | 359 | 81 |
| this | (register, 0x4000, 8) | ? | — | 278 | 333 | 55 |
| this | (register, 0x4000, 8) | ? | — | 278 | 330 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| this | CPedAttractorManager * | 11 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x6a36c0 | PTRADD@0x6a36c0, INT_ADD@0x6a36dc |
| this | (register, 0x4000, 8) | 0x6a36ac | PTRSUB@0x6a36ac, PTRSUB@0x6a36b8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 53

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a3620 | — |
| block_1 | BlockNode | B1 | 0x6a3658 | — |
| block_2 | BlockNode | B2 | 0x6a3624 | — |
| block_3 | BlockNode | B3 | 0x6a3660 | — |
| block_4 | BlockNode | B4 | 0x6a3630 | — |
| block_5 | BlockNode | B5 | 0x6a3668 | — |
| block_6 | BlockNode | B6 | 0x6a36a8 | — |
| block_7 | BlockNode | B7 | 0x6a36a0 | — |
| block_8 | BlockNode | B8 | 0x6a3698 | — |
| block_9 | BlockNode | B9 | 0x6a3690 | — |
| block_10 | BlockNode | B10 | 0x6a3688 | — |
| block_11 | BlockNode | B11 | 0x6a3680 | — |
| block_12 | BlockNode | B12 | 0x6a3678 | — |
| block_13 | BlockNode | B13 | 0x6a3670 | — |
| block_14 | BlockNode | B14 | 0x6a3650 | — |
| block_15 | BlockNode | B15 | 0x6a36ac | — |
| block_16 | BlockNode | B16 | 0x6a36b8 | — |
| block_17 | BlockNode | B17 | 0x6a36c0 | — |
| block_18 | BlockNode | B18 | 0x6a36d0 | — |
| block_19 | BlockNode | B19 | 0x6a36dc | — |
| block_20 | BlockNode | B20 | 0x6a36e8 | — |
| block_21 | BlockNode | B21 | 0x6a36f8 | — |
| block_22 | BlockNode | B22 | 0x6a36f0 | — |
| stmt_0 | StmtNode | assignment | 0x6a3620 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6a3620 | 1 |
| expr_3 | ExprNode | None (ram, 0x6a3658, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6a3624 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a3624 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a3628 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6a362c | 5 |
| expr_11 | ExprNode | None (ram, 0x6a3660, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6a3630 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a3630 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a3630 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000115, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a3630 | 9 |
| expr_19 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000033, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6a364c | 10 |
| expr_21 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a3650 | 11 |
| expr_23 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a3650 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6a3654 | 13 |
| expr_27 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6a365c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a365c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | return | 0x6a3664 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a3664 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x6a366c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a366c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a3670 | 20 |
| expr_41 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a3670 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6a3674 | 22 |
| expr_45 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a3678 | 23 |
| expr_47 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a3678 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a367c | 25 |
| expr_51 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a3680 | 26 |
| expr_53 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a3680 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a3684 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a3688 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a3688 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6a368c | 31 |
| expr_63 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a3690 | 32 |
| expr_65 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a3690 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6a3694 | 34 |
| expr_69 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a3698 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a3698 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6a369c | 37 |
| expr_75 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a36a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a36a0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6a36a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6a36ac, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a36a8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a36a8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6a36ac | 43 |
| expr_87 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a36ac | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000165, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a36ac | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x6a36ac | 46 |
| expr_93 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a36ac | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a36ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000165, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a36b4 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000169, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6a36b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x6a36f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a36b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000169, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6a36b8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a36b8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a36b8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a36bc | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6a36c0 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a36c0 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a36c0 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_118 | StmtNode | load | 0x6a36c4 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a36c4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a36c8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6a36cc | 62 |
| expr_125 | ExprNode | None (ram, 0x6a36dc, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6a36d0 | 63 |
| expr_127 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a36d0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a36d4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6a36d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x6a36f8, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a36dc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a36e4 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6a36e4 | 69 |
| expr_139 | ExprNode | None (ram, 0x6a36c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | return | 0x6a36ec | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a36ec | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | return | 0x6a36f4 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a36f4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6a36f8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a36f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a36f8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6a36fc | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a36fc | 78 |
| expr_157 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a36fc | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6a3700 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a3700 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x48, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a3704 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a370c | 83 |
| expr_167 | ExprNode | (unique, 0x5600, 1) (unique, 0x1000016d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a370c | 84 |
| expr_169 | ExprNode | (unique, 0x1000016d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | return | 0x6a3710 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a3710 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (unique, 0x5600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a3620 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6a3620 | if ((unique, 0x31600, 1)) goto (ram, 0x6a3658, 1) |  | (ram, 0x6a3658, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6a3624 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6a3624 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 4 | 0x6a3628 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 5 | 0x6a362c | if ((register, 0x108, 1)) goto (ram, 0x6a3660, 1) |  | (ram, 0x6a3660, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6a3630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6a3630 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6a3630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000115, 8), (const, 0x24, 8) | inferred |
| 9 | 0x6a3630 | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 4)) | (unique, 0x10000115, 8) | (unique, 0x10000033, 8), (const, 0x0, 4) | inferred |
| 10 | 0x6a364c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 11 | 0x6a3650 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6a3650 | (unique, 0x23700, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015d, 8) | inferred |
| 13 | 0x6a3654 | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 14 | 0x6a365c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6a365c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x6a3664 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6a3664 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x6a366c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x6a366c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x6a3670 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6a3670 | (unique, 0x23700, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8) | inferred |
| 22 | 0x6a3674 | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 23 | 0x6a3678 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6a3678 | (unique, 0x23700, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014d, 8) | inferred |
| 25 | 0x6a367c | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 26 | 0x6a3680 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x6a3680 | (unique, 0x23700, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8) | inferred |
| 28 | 0x6a3684 | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 29 | 0x6a3688 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 30 | 0x6a3688 | (unique, 0x23700, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013d, 8) | inferred |
| 31 | 0x6a368c | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 32 | 0x6a3690 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x6a3690 | (unique, 0x23700, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8) | inferred |
| 34 | 0x6a3694 | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 35 | 0x6a3698 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 36 | 0x6a3698 | (unique, 0x23700, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012d, 8) | inferred |
| 37 | 0x6a369c | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 38 | 0x6a36a0 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 39 | 0x6a36a0 | (unique, 0x23700, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8) | inferred |
| 40 | 0x6a36a4 | branch((ram, 0x6a36ac, 1)) |  | (ram, 0x6a36ac, 1) | inferred |
| 41 | 0x6a36a8 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 42 | 0x6a36a8 | (unique, 0x23700, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011d, 8) | inferred |
| 43 | 0x6a36ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6a36ac | (register, 0x4040, 8) = int_sext((unique, 0x10000165, 4)) | (register, 0x4040, 8) | (unique, 0x10000165, 4) | inferred |
| 45 | 0x6a36ac | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 46 | 0x6a36ac | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a36ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6a36ac | (unique, 0x10000165, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000165, 4) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x6a36b4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000169, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000169, 4), (const, 0x1, 4) | inferred |
| 50 | 0x6a36b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a36f0, 1) |  | (ram, 0x6a36f0, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x6a36b4 | (unique, 0x10000169, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000169, 4) | (unique, 0x4cd00, 4) | inferred |
| 52 | 0x6a36b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6a36b8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a36b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6a36bc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x6a36c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x6a36c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x6a36c0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6a36c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6a36c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6a36c8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x6a36cc | if ((register, 0x108, 1)) goto (ram, 0x6a36dc, 1) |  | (ram, 0x6a36dc, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6a36d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6a36d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6a36d4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 66 | 0x6a36d8 | if ((register, 0x108, 1)) goto (ram, 0x6a36f8, 1) |  | (ram, 0x6a36f8, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6a36dc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 68 | 0x6a36e4 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x6a36e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a36c0, 1) |  | (ram, 0x6a36c0, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x6a36ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x6a36ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x6a36f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x6a36f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x6a36f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x6a36f8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000c3, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 76 | 0x6a36f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6a36fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x6a36fc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x100000d3, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6a36fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x4, 8) | inferred |
| 80 | 0x6a3700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6a3700 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 82 | 0x6a3704 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 83 | 0x6a370c | (unique, 0x5600, 1) = int_sless((unique, 0x1000016d, 4), (unique, 0x48f00, 4)) | (unique, 0x5600, 1) | (unique, 0x1000016d, 4), (unique, 0x48f00, 4) | inferred |
| 84 | 0x6a370c | (unique, 0x1000016d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000016d, 4) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x6a3710 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x6a3710 | (register, 0x4000, 1) = copy((unique, 0x5600, 1)) | (register, 0x4000, 1) | (unique, 0x5600, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3620\n0x6a3620"]
    BB1["Block 1\n0x6a3658\n0x6a365c"]
    BB2["Block 2\n0x6a3624\n0x6a362c"]
    BB3["Block 3\n0x6a3660\n0x6a3664"]
    BB4["Block 4\n0x6a3630\n0x6a364c"]
    BB5["Block 5\n0x6a3668\n0x6a366c"]
    BB6["Block 6\n0x6a36a8\n0x6a36a8"]
    BB7["Block 7\n0x6a36a0\n0x6a36a4"]
    BB8["Block 8\n0x6a3698\n0x6a369c"]
    BB9["Block 9\n0x6a3690\n0x6a3694"]
    BB10["Block 10\n0x6a3688\n0x6a368c"]
    BB11["Block 11\n0x6a3680\n0x6a3684"]
    BB12["Block 12\n0x6a3678\n0x6a367c"]
    BB13["Block 13\n0x6a3670\n0x6a3674"]
    BB14["Block 14\n0x6a3650\n0x6a3654"]
    BB15["Block 15\n0x6a36ac\n0x6a36b4"]
    BB16["Block 16\n0x6a36b8\n0x6a36bc"]
    BB17["Block 17\n0x6a36c0\n0x6a36cc"]
    BB18["Block 18\n0x6a36d0\n0x6a36d8"]
    BB19["Block 19\n0x6a36dc\n0x6a36e4"]
    BB20["Block 20\n0x6a36e8\n0x6a36ec"]
    BB21["Block 21\n0x6a36f8\n0x6a3710"]
    BB22["Block 22\n0x6a36f0\n0x6a36f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB17
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3620 | 0x6a3620 | 0 | 2 |
| 1 | 0x6a3658 | 0x6a365c | 1 | 0 |
| 2 | 0x6a3624 | 0x6a362c | 1 | 2 |
| 3 | 0x6a3660 | 0x6a3664 | 1 | 0 |
| 4 | 0x6a3630 | 0x6a364c | 1 | 11 |
| 5 | 0x6a3668 | 0x6a366c | 1 | 0 |
| 6 | 0x6a36a8 | 0x6a36a8 | 1 | 1 |
| 7 | 0x6a36a0 | 0x6a36a4 | 1 | 1 |
| 8 | 0x6a3698 | 0x6a369c | 1 | 1 |
| 9 | 0x6a3690 | 0x6a3694 | 1 | 1 |
| 10 | 0x6a3688 | 0x6a368c | 1 | 1 |
| 11 | 0x6a3680 | 0x6a3684 | 1 | 1 |
| 12 | 0x6a3678 | 0x6a367c | 1 | 1 |
| 13 | 0x6a3670 | 0x6a3674 | 1 | 1 |
| 14 | 0x6a3650 | 0x6a3654 | 1 | 1 |
| 15 | 0x6a36ac | 0x6a36b4 | 10 | 2 |
| 16 | 0x6a36b8 | 0x6a36bc | 1 | 1 |
| 17 | 0x6a36c0 | 0x6a36cc | 2 | 2 |
| 18 | 0x6a36d0 | 0x6a36d8 | 1 | 2 |
| 19 | 0x6a36dc | 0x6a36e4 | 2 | 2 |
| 20 | 0x6a36e8 | 0x6a36ec | 1 | 0 |
| 21 | 0x6a36f8 | 0x6a3710 | 1 | 0 |
| 22 | 0x6a36f0 | 0x6a36f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3620\n0x6a3623"]
    BB1["Block 1\n0x6a3624\n0x6a362f"]
    BB2["Block 2\n0x6a3630\n0x6a363b"]
    BB3["Block 3\n0x6a363c\n0x6a364b"]
    BB4["Block 4\n0x6a364c\n0x6a364f"]
    BB5["Block 5\n0x6a3650\n0x6a3657"]
    BB6["Block 6\n0x6a3658\n0x6a365f"]
    BB7["Block 7\n0x6a3660\n0x6a3667"]
    BB8["Block 8\n0x6a3668\n0x6a366f"]
    BB9["Block 9\n0x6a3670\n0x6a3677"]
    BB10["Block 10\n0x6a3678\n0x6a367f"]
    BB11["Block 11\n0x6a3680\n0x6a3687"]
    BB12["Block 12\n0x6a3688\n0x6a368f"]
    BB13["Block 13\n0x6a3690\n0x6a3697"]
    BB14["Block 14\n0x6a3698\n0x6a369f"]
    BB15["Block 15\n0x6a36a0\n0x6a36a7"]
    BB16["Block 16\n0x6a36a8\n0x6a36ab"]
    BB17["Block 17\n0x6a36ac\n0x6a36b7"]
    BB18["Block 18\n0x6a36b8\n0x6a36bf"]
    BB19["Block 19\n0x6a36c0\n0x6a36cf"]
    BB20["Block 20\n0x6a36d0\n0x6a36db"]
    BB21["Block 21\n0x6a36dc\n0x6a36e7"]
    BB22["Block 22\n0x6a36e8\n0x6a36ef"]
    BB23["Block 23\n0x6a36f0\n0x6a36f7"]
    BB24["Block 24\n0x6a36f8\n0x6a3713"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a3620 | 0x6a3623 | 1 |
| 1 | 0x6a3624 | 0x6a362f | 3 |
| 2 | 0x6a3630 | 0x6a363b | 3 |
| 3 | 0x6a363c | 0x6a364b | 4 |
| 4 | 0x6a364c | 0x6a364f | 1 |
| 5 | 0x6a3650 | 0x6a3657 | 2 |
| 6 | 0x6a3658 | 0x6a365f | 2 |
| 7 | 0x6a3660 | 0x6a3667 | 2 |
| 8 | 0x6a3668 | 0x6a366f | 2 |
| 9 | 0x6a3670 | 0x6a3677 | 2 |
| 10 | 0x6a3678 | 0x6a367f | 2 |
| 11 | 0x6a3680 | 0x6a3687 | 2 |
| 12 | 0x6a3688 | 0x6a368f | 2 |
| 13 | 0x6a3690 | 0x6a3697 | 2 |
| 14 | 0x6a3698 | 0x6a369f | 2 |
| 15 | 0x6a36a0 | 0x6a36a7 | 2 |
| 16 | 0x6a36a8 | 0x6a36ab | 1 |
| 17 | 0x6a36ac | 0x6a36b7 | 3 |
| 18 | 0x6a36b8 | 0x6a36bf | 2 |
| 19 | 0x6a36c0 | 0x6a36cf | 4 |
| 20 | 0x6a36d0 | 0x6a36db | 3 |
| 21 | 0x6a36dc | 0x6a36e7 | 3 |
| 22 | 0x6a36e8 | 0x6a36ef | 2 |
| 23 | 0x6a36f0 | 0x6a36f7 | 2 |
| 24 | 0x6a36f8 | 0x6a3713 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 4 | 13 |
| 4 | 14 |
| 4 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 18 | 21 |
| 15 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 11 | 0..10 | 14, 15, 13, 12, 11, 10, 9, 8, 7, 6, 5 | out_edges=11 |
| jump_table_candidate | 4 | 0x6a364c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasEmptySlot["HasEmptySlot"]
    HasEmptySlot_caller["HasEmptySlot"]
    HasEmptySlot_caller --> HasEmptySlot
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b18` | — | — | DATA | No | Yes |
| `0x32b4dc` | CPedAttractorManager::HasEmptySlot | CPedAttractorManager | COMPUTED_CALL | Yes | Yes |
| `0x87d040` | — | — | INDIRECTION | No | Yes |
| `0x8e36c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6a3658` | CPedAttractorManager::HasEmptySlot | CPedAttractorManager::HasEmptySlot | CPedAttractorManager | CONDITIONAL_JUMP | No | Yes |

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

