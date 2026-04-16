# Function: `ExtractPedsWithGuns`

> **Qualified Name:** `CPedList::ExtractPedsWithGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767814` |
| **Signature** | `void ExtractPedsWithGuns(CPedList * this, CPedList * SourcePedList)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x767814` .. `0x76790f` |

## Function Metadata

**Comment:**

formation.cpp:165
DWARF DIE: 109a6c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExtractPedsWithGuns(CPedList * this, CPedList * SourcePedList)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767814
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void ExtractPedsWithGuns(CPedList * this, CPedList * SourcePedList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CPedList * | CPedList
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:165
   DWARF DIE: 109a6c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExtractPedsWithGuns(CPedList * this, CPedList * SourcePedList) */

void __thiscall CPedList::ExtractPedsWithGuns(CPedList *this,CPedList *SourcePedList)

{
  long lVar1;
  bool bVar2;
  Int32 IVar3;
  int iVar4;
  CPed *pCVar5;
  long lVar6;
  CPedList *pCVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
  if (0 < SourcePedList->m_nMembers) {
    lVar6 = 0;
    pCVar7 = SourcePedList;
    do {
      pCVar7 = (CPedList *)pCVar7->m_aMembers;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      bVar2 = CWeapon::IsTypeMelee
                        ((*(CPed **)pCVar7)->m_WeaponSlots + (*(CPed **)pCVar7)->m_nCurrentWeapon);
      if (bVar2) {
        IVar3 = SourcePedList->m_nMembers;
      }
      else {
                    /* Begin: inline void AddMember(CPedList * this, CPed * pPed) */
        if (this->m_nMembers < 0x1e) {
          this->m_aMembers[this->m_nMembers] = *(CPed **)pCVar7;
          this->m_nMembers = this->m_nMembers + 1;
        }
        *(CPed **)pCVar7 = (CPed *)0x0;
        IVar3 = SourcePedList->m_nMembers + -1;
        SourcePedList->m_nMembers = IVar3;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < IVar3);
  }
  iVar4 = 0;
  lVar6 = 8;
  do {
                    /* Begin: inline void FillUpHoles(CPedList * this)
                       Unresolved local var: Int32 WritePos@[???] */
    pCVar5 = *(CPed **)((long)SourcePedList->m_aMembers + lVar6 + -8);
    if (pCVar5 != (CPed *)0x0) {
      lVar1 = (long)iVar4;
      iVar4 = iVar4 + 1;
      SourcePedList->m_aMembers[lVar1] = pCVar5;
    }
    lVar6 = lVar6 + 8;
  } while (lVar6 != 0xf8);
  if (iVar4 < 0x1e) {
    memset(SourcePedList->m_aMembers + iVar4,0,(ulong)(0x1d - iVar4) * 8 + 8);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 1 | `0x767828` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x767834` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x767834` | **CBRANCH** | `` | `(ram, 0x7678a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x767838` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x76783c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76783c` | **COPY** | `(unique, 0x10000142, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7 | `0x76783c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 8 | `0x767840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 9 | `0x767840` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x767840` | **MULTIEQUAL** | `(unique, 0x10000036, 8)` | `(unique, 0x10000142, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x767840` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 12 | `0x767844` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x767844` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x767844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76784c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x76784c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x767850` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x767854` | **CBRANCH** | `` | `(ram, 0x767860, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x767858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 20 | `0x767858` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76785c` | **BRANCH** | `` | `(ram, 0x767894, 1)` | Unconditional jump to target address |
| 22 | `0x767860` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 23 | `0x767860` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x767860` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x767868` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 26 | `0x767868` | **CBRANCH** | `` | `(ram, 0x767884, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x76786c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 28 | `0x76786c` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 29 | `0x767874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 30 | `0x767874` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x767874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x767878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 33 | `0x767878` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76787c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x767880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 36 | `0x767880` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x767884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x767884` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 39 | `0x767888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 40 | `0x767888` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76788c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x767890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 43 | `0x767890` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x767894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x767894` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x767898` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7678a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 48 | `0x7678a0` | **CBRANCH** | `` | `(ram, 0x767840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7678a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7678a8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 51 | `0x7678ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x7678ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7678ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7678ac` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 55 | `0x7678ac` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7678ac` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (unique, 0x100000ca, 8)` | Integer addition |
| 57 | `0x7678ac` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 58 | `0x7678ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 59 | `0x7678b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7678b0` | **CBRANCH** | `` | `(ram, 0x7678c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7678b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7678b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x7678bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 64 | `0x7678bc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7678bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7678c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x7678c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7678c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf8, 8)` | Integer inequality comparison (!=) |
| 69 | `0x7678c8` | **CBRANCH** | `` | `(ram, 0x7678ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7678d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 71 | `0x7678d0` | **CBRANCH** | `` | `(ram, 0x767900, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7678d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7678e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1d, 4), (register, 0x4040, 4)` | Integer subtraction |
| 74 | `0x7678e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x7678e8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 76 | `0x7678ec` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7678ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7678f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 79 | `0x7678fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 80 | `0x7678fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x76790c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 133 | 551 | 418 |
| iVar4 | (register, 0x4040, 4) | ? | — | 120 | 551 | 431 |
| iVar4 | (register, 0x4040, 4) | ? | — | 549 | 550 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 170 | 551 | 381 |
| SourcePedList | (register, 0x4008, 8) | ? | — | 586 | 618 | 32 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 117 | 138 | 21 |
| bVar2 | (register, 0x4000, 1) | ? | — | 72 | 77 | 5 |
| IVar3 | (unique, 0x48f00, 4) | ? | — | 79 | 541 | 462 |
| IVar3 | (unique, 0x78c00, 4) | ? | — | 291 | 541 | 250 |
| IVar3 | (register, 0x4040, 4) | ? | — | 89 | 541 | 452 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 85 | 533 | 448 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 142 | 519 | 377 |
| lVar6 | (register, 0x4048, 8) | ? | — | 142 | 603 | 461 |
| lVar6 | (register, 0x4048, 8) | ? | — | 112 | 519 | 407 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 85 | 533 | 448 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 43 | 533 | 490 |
| pCVar7 | (unique, 0x10000036, 8) | ? | — | 557 | 587 | 30 |
| pCVar7 | (unique, 0x10000142, 8) | ? | — | 557 | 618 | 61 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 557 | 622 | 65 |
| this | (register, 0x4000, 8) | ? | — | 594 | 600 | 6 |
| lVar1 | (unique, 0xb700, 8) | ? | — | 120 | 616 | 496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SourcePedList | CPedList * | 1 |
| this | CPedList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4040, 4) | 0x7678ac | INT_SEXT@0x7678b4, INT_ADD@0x7678b8, MULTIEQUAL@0x7678c0 |
| iVar4 | (register, 0x4040, 4) | 0x7678c0 | MULTIEQUAL@0x7678ac, INT_SLESS@0x7678d0, INT_SEXT@0x7678d4, INT_SUB@0x7678e4 |
| IVar3 | (register, 0x4040, 4) | 0x767894 | INT_SEXT@0x767898 |
| lVar6 | (register, 0x4048, 8) | 0x7678ac | INT_ADD@0x7678ac, INT_ADD@0x7678c0 |
| lVar6 | (register, 0x40a8, 8) | 0x767840 | INT_ADD@0x767894 |
| pCVar7 | (unique, 0x10000036, 8) | 0x767840 | PTRSUB@0x76783c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 63

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767814 | — |
| block_1 | BlockNode | B1 | 0x767838 | — |
| block_2 | BlockNode | B2 | 0x767840 | — |
| block_3 | BlockNode | B3 | 0x767860 | — |
| block_4 | BlockNode | B4 | 0x76786c | — |
| block_5 | BlockNode | B5 | 0x767884 | — |
| block_6 | BlockNode | B6 | 0x767858 | — |
| block_7 | BlockNode | B7 | 0x767894 | — |
| block_8 | BlockNode | B8 | 0x7678a4 | — |
| block_9 | BlockNode | B9 | 0x7678ac | — |
| block_10 | BlockNode | B10 | 0x7678b4 | — |
| block_11 | BlockNode | B11 | 0x7678c0 | — |
| block_12 | BlockNode | B12 | 0x7678cc | — |
| block_13 | BlockNode | B13 | 0x767900 | — |
| block_14 | BlockNode | B14 | 0x7678d4 | — |
| stmt_0 | StmtNode | load | 0x767828 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x767828 | 1 |
| expr_3 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x767834 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x767834 | 3 |
| expr_7 | ExprNode | None (ram, 0x7678a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x767838 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76783c | 5 |
| expr_11 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76783c | 6 |
| expr_13 | ExprNode | (unique, 0x10000142, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76783c | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_16 | StmtNode | load | 0x767840 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x767840 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767840 | 10 |
| expr_21 | ExprNode | (unique, 0x10000036, 8) (unique, 0x10000142, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x767840 | 11 |
| expr_23 | ExprNode | (unique, 0x10000152, 8) (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x767844 | 12 |
| expr_25 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x767844 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x767844 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76784c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76784c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_34 | StmtNode | call | 0x767850 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x767854 | 18 |
| expr_37 | ExprNode | None (ram, 0x767860, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x767858 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x767858 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x76785c | 21 |
| expr_43 | ExprNode | None (ram, 0x767894, 1) | — | — |
| stmt_44 | StmtNode | load | 0x767860 | 22 |
| expr_45 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x767860 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x767860 | 24 |
| expr_49 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x767868 | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x1e, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x767868 | 26 |
| expr_53 | ExprNode | None (ram, 0x767884, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | load | 0x76786c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76786c | 28 |
| expr_57 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40b0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x767874 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x767874 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x767874 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | load | 0x767878 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x767878 | 33 |
| expr_67 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76787c | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | store | 0x767880 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x767880 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x767884 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x767884 | 38 |
| expr_77 | ExprNode | (unique, 0x10000162, 8) (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x767888 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x767888 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76788c | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | store | 0x767890 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x767890 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x767894 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x767894 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x767898 | 46 |
| expr_93 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7678a0 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7678a0 | 48 |
| expr_97 | ExprNode | None (ram, 0x767840, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7678a4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7678a8 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7678ac | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7678ac | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7678ac | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7678ac | 54 |
| expr_109 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7678ac | 55 |
| expr_111 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7678ac | 56 |
| expr_113 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7678ac | 57 |
| expr_115 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7678ac | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000172, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7678b0 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7678b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x7678c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7678b4 | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7678b8 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | store | 0x7678bc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7678bc | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7678bc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | assignment | 0x7678c0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7678c0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7678c4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xf8, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x7678c8 | 69 |
| expr_139 | ExprNode | None (ram, 0x7678ac, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7678d0 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x1e, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7678d0 | 71 |
| expr_143 | ExprNode | None (ram, 0x767900, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7678d4 | 72 |
| expr_145 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7678e4 | 73 |
| expr_147 | ExprNode | (unique, 0x79a00, 4) (const, 0x1d, 4), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7678e4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7678e8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7678ec | 76 |
| expr_153 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7678ec | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x7678f0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x7678fc | 79 |
| expr_159 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23... | — | — |
| stmt_160 | StmtNode | return | 0x7678fc | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x76790c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 1 | 0x767828 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x767834 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x767834 | if ((unique, 0x2b00, 1)) goto (ram, 0x7678a4, 1) |  | (ram, 0x7678a4, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x767838 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x76783c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 6 | 0x76783c | (unique, 0x10000142, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000142, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x76783c | (register, 0x40b0, 8) = cast((unique, 0x1000014a, 8)) | (register, 0x40b0, 8) | (unique, 0x1000014a, 8) | inferred |
| 8 | 0x767840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 9 | 0x767840 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x767840 | (unique, 0x10000036, 8) = phi((unique, 0x10000142, 8), (register, 0x40b0, 8)) | (unique, 0x10000036, 8) | (unique, 0x10000142, 8), (register, 0x40b0, 8) | inferred |
| 11 | 0x767840 | (unique, 0x10000152, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000152, 8) | (register, 0x40b0, 8) | inferred |
| 12 | 0x767844 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x767844 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 14 | 0x767844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 15 | 0x76784c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 16 | 0x76784c | (unique, 0x23700, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 17 | 0x767850 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x767854 | if ((register, 0x4000, 1)) goto (ram, 0x767860, 1) |  | (ram, 0x767860, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x767858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 20 | 0x767858 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76785c | branch((ram, 0x767894, 1)) |  | (ram, 0x767894, 1) | inferred |
| 22 | 0x767860 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 23 | 0x767860 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 24 | 0x767860 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x767868 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1e, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x1e, 4) | inferred |
| 26 | 0x767868 | if ((unique, 0x2800, 1)) goto (ram, 0x767884, 1) |  | (ram, 0x767884, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x76786c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 28 | 0x76786c | (unique, 0x1000015a, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000015a, 8) | (register, 0x40b0, 8) | inferred |
| 29 | 0x767874 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 30 | 0x767874 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x767874 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x767878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 33 | 0x767878 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76787c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 35 | 0x767880 | *((unique, 0x100000b2, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x22f00, 4) | exact |
| 36 | 0x767880 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x767884 | *((unique, 0x10000162, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 8) | exact |
| 38 | 0x767884 | (unique, 0x10000162, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000162, 8) | (register, 0x40b0, 8) | inferred |
| 39 | 0x767888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 40 | 0x767888 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x76788c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 42 | 0x767890 | *((unique, 0x100000c2, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (unique, 0x78c00, 4) | exact |
| 43 | 0x767890 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x767894 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 45 | 0x767894 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 46 | 0x767898 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 47 | 0x7678a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 48 | 0x7678a0 | if ((unique, 0x2400, 1)) goto (ram, 0x767840, 1) |  | (ram, 0x767840, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x7678a4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7678a8 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 51 | 0x7678ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x7678ac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x7678ac | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 54 | 0x7678ac | (unique, 0x100000ca, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100000ca, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 55 | 0x7678ac | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7678ac | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (unique, 0x100000ca, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (unique, 0x100000ca, 8) | exact |
| 57 | 0x7678ac | (unique, 0x1000016a, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d2, 8) | inferred |
| 58 | 0x7678ac | (unique, 0xe300, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xe300, 8) | (unique, 0x10000172, 8) | inferred |
| 59 | 0x7678b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7678b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7678c0, 1) |  | (ram, 0x7678c0, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x7678b4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 62 | 0x7678b8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 63 | 0x7678bc | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 64 | 0x7678bc | (unique, 0x100000f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7678bc | (unique, 0xc200, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7678c0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 67 | 0x7678c0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 68 | 0x7678c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xf8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xf8, 8) | inferred |
| 69 | 0x7678c8 | if ((register, 0x108, 1)) goto (ram, 0x7678ac, 1) |  | (ram, 0x7678ac, 1), (register, 0x108, 1) | inferred |
| 70 | 0x7678d0 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x1e, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x1e, 4) | inferred |
| 71 | 0x7678d0 | if ((unique, 0x2800, 1)) goto (ram, 0x767900, 1) |  | (ram, 0x767900, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x7678d4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 73 | 0x7678e4 | (unique, 0x79a00, 4) = (const, 0x1d, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x1d, 4), (register, 0x4040, 4) | exact |
| 74 | 0x7678e4 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 75 | 0x7678e8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7678ec | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7678ec | (unique, 0x23700, 8) = ptradd((unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7678f0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 79 | 0x7678fc | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique,... | inferred |
| 80 | 0x7678fc | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x76790c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x767814\n0x767834"]
    BB1["Block 1\n0x767838\n0x76783c"]
    BB2["Block 2\n0x767840\n0x767854"]
    BB3["Block 3\n0x767860\n0x767868"]
    BB4["Block 4\n0x76786c\n0x767880"]
    BB5["Block 5\n0x767884\n0x767890"]
    BB6["Block 6\n0x767858\n0x76785c"]
    BB7["Block 7\n0x767894\n0x7678a0"]
    BB8["Block 8\n0x7678a4\n0x7678a8"]
    BB9["Block 9\n0x7678ac\n0x7678b0"]
    BB10["Block 10\n0x7678b4\n0x7678bc"]
    BB11["Block 11\n0x7678c0\n0x7678c8"]
    BB12["Block 12\n0x7678cc\n0x7678d0"]
    BB13["Block 13\n0x767900\n0x76790c"]
    BB14["Block 14\n0x7678d4\n0x7678fc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767814 | 0x767834 | 0 | 2 |
| 1 | 0x767838 | 0x76783c | 1 | 1 |
| 2 | 0x767840 | 0x767854 | 2 | 2 |
| 3 | 0x767860 | 0x767868 | 1 | 2 |
| 4 | 0x76786c | 0x767880 | 1 | 1 |
| 5 | 0x767884 | 0x767890 | 2 | 1 |
| 6 | 0x767858 | 0x76785c | 1 | 1 |
| 7 | 0x767894 | 0x7678a0 | 2 | 2 |
| 8 | 0x7678a4 | 0x7678a8 | 2 | 1 |
| 9 | 0x7678ac | 0x7678b0 | 2 | 2 |
| 10 | 0x7678b4 | 0x7678bc | 1 | 1 |
| 11 | 0x7678c0 | 0x7678c8 | 2 | 2 |
| 12 | 0x7678cc | 0x7678d0 | 1 | 2 |
| 13 | 0x767900 | 0x76790c | 1 | 0 |
| 14 | 0x7678d4 | 0x7678fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x767814\n0x767837"]
    BB1["Block 1\n0x767838\n0x76783f"]
    BB2["Block 2\n0x767840\n0x767857"]
    BB3["Block 3\n0x767858\n0x76785f"]
    BB4["Block 4\n0x767860\n0x76786b"]
    BB5["Block 5\n0x76786c\n0x767883"]
    BB6["Block 6\n0x767884\n0x767893"]
    BB7["Block 7\n0x767894\n0x7678a3"]
    BB8["Block 8\n0x7678a4\n0x7678ab"]
    BB9["Block 9\n0x7678ac\n0x7678b3"]
    BB10["Block 10\n0x7678b4\n0x7678bf"]
    BB11["Block 11\n0x7678c0\n0x7678cb"]
    BB12["Block 12\n0x7678cc\n0x7678d3"]
    BB13["Block 13\n0x7678d4\n0x7678ff"]
    BB14["Block 14\n0x767900\n0x76790f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767814 | 0x767837 | 9 |
| 1 | 0x767838 | 0x76783f | 2 |
| 2 | 0x767840 | 0x767857 | 6 |
| 3 | 0x767858 | 0x76785f | 2 |
| 4 | 0x767860 | 0x76786b | 3 |
| 5 | 0x76786c | 0x767883 | 6 |
| 6 | 0x767884 | 0x767893 | 4 |
| 7 | 0x767894 | 0x7678a3 | 4 |
| 8 | 0x7678a4 | 0x7678ab | 2 |
| 9 | 0x7678ac | 0x7678b3 | 2 |
| 10 | 0x7678b4 | 0x7678bf | 3 |
| 11 | 0x7678c0 | 0x7678cb | 3 |
| 12 | 0x7678cc | 0x7678d3 | 2 |
| 13 | 0x7678d4 | 0x7678ff | 11 |
| 14 | 0x767900 | 0x76790f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SourcePedList | CPedList * |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3230d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtractPedsWithGuns["ExtractPedsWithGuns"]
    ExtractPedsWithGuns_caller["ExtractPedsWithGuns"]
    ExtractPedsWithGuns_caller --> ExtractPedsWithGuns
    IsTypeMelee_callee["IsTypeMelee"]
    ExtractPedsWithGuns -->|"call"| IsTypeMelee_callee
    memset_callee["memset"]
    ExtractPedsWithGuns -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtractPedsWithGuns` | `CPedList` | `0x3318a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x767850` | No | Yes | IsTypeMelee |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7678fc` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d00` | — | — | DATA | No | Yes |
| `0x3318ac` | CPedList::ExtractPedsWithGuns | CPedList | COMPUTED_CALL | Yes | Yes |
| `0x8844f0` | — | — | INDIRECTION | No | Yes |
| `0x9016a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedList::ExtractPedsWithGuns | CPedList | WRITE | Yes | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

