# Function: `Clone`

> **Qualified Name:** `CEventHitByWaterCannon::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e478` |
| **Signature** | `CEvent * Clone(CEventHitByWaterCannon * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventHitByWaterCannon` |
| **Class** | `CEventHitByWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x54e478` .. `0x54e537` |

## Function Metadata

**Comment:**

Events.h:2173
DWARF DIE: 7c5828
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEvent * Clone(CEventHitByWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e478
 * Qualified namespace: CEventHitByWaterCannon
 * Class / struct (namespace): CEventHitByWaterCannon
 * Signature: CEvent * Clone(CEventHitByWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CEventHitByWaterCannon * | CEventHitByWaterCannon
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: CEventPool * | CEventPool
 */

/* Events.h:2173
   DWARF DIE: 7c5828
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEvent * Clone(CEventHitByWaterCannon * this) */

CEvent * __thiscall CEventHitByWaterCannon::Clone(CEventHitByWaterCannon *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CEvent *pCVar5;
  int iVar6;
  
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar4 = CPools::ms_pEventPool;
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar6 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar4->m_nFreeIndex = iVar6;
    if (iVar6 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pCVar5 = (CEvent *)0x0;
        goto LAB_0054e4f8;
      }
      iVar6 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar6];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar6] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pCVar5 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_0054e4f8:
                    /* Begin: inline void CEventHitByWaterCannon(CEventHitByWaterCannon * this,
                       CVector * vPos, CVector * vVel)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar5->m_iAccumulatedTime = 0;
  pCVar5->m_bIsPersistent = false;
  pCVar5->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092e060;
  pCVar5[1].m_iAccumulatedTime = (int)(this->m_vPos).super_RwV3d.z;
  pCVar5[1]._vptr_CEvent = *(_func_int ***)&(this->m_vPos).super_RwV3d;
  *(RwReal *)((long)&pCVar5[2]._vptr_CEvent + 4) = (this->m_vVel).super_RwV3d.z;
  *(undefined8 *)&pCVar5[1].m_bIsPersistent = *(undefined8 *)&(this->m_vVel).super_RwV3d;
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e478` | **COPY** | `(unique, 0x10000144, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54e480` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54e488` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54e488` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54e488` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54e488` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54e48c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54e48c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54e48c` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54e48c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54e490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54e494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54e494` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54e494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54e498` | **CBRANCH** | `` | `(ram, 0x54e4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54e49c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54e49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54e4a0` | **CBRANCH** | `` | `(ram, 0x54e4f4, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54e4a4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54e4a8` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54e4ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54e4ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54e4ac` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54e4ac` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54e4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54e4b0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54e4b0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54e4b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54e4b4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54e4b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000014c, 1)` | Signed integer less-than (<) |
| 31 | `0x54e4b8` | **CBRANCH** | `` | `(ram, 0x54e48c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54e4b8` | **CAST** | `(unique, 0x1000014c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54e4bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54e4c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54e4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54e4c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54e4c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54e4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54e4c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54e4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54e4c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54e4c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54e4cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54e4cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54e4d0` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54e4d8` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54e4d8` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54e4d8` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 49 | `0x54e4dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54e4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54e4dc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54e4e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 53 | `0x54e4e0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54e4e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54e4e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54e4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54e4ec` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54e4ec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 59 | `0x54e4f0` | **BRANCH** | `` | `(ram, 0x54e4f8, 1)` | Unconditional jump to target address |
| 60 | `0x54e4f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54e4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x54e4f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54e4f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x54e4f8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x54e4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54e4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x54e4fc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x54e4fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54e50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000155, 8)` | Store value to memory address |
| 70 | `0x54e50c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x54e50c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92e060, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54e50c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54e50c` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 74 | `0x54e510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x54e510` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54e510` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54e510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54e514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015d, 4)` | Store value to memory address |
| 79 | `0x54e514` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54e514` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x54e514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54e514` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 83 | `0x54e518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 84 | `0x54e518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54e518` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54e518` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 87 | `0x54e51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x4048, 8)` | Store value to memory address |
| 88 | `0x54e51c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x54e51c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54e51c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54e520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x54e520` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54e520` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54e524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x54e524` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x54e524` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x54e524` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x54e524` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x54e524` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 101 | `0x54e524` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 102 | `0x54e528` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 103 | `0x54e528` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54e528` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x54e528` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 106 | `0x54e52c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 107 | `0x54e530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x4048, 8)` | Store value to memory address |
| 108 | `0x54e530` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x54e530` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x54e530` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x54e530` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 112 | `0x54e534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x54e534` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| this | (register, 0x4000, 8) | ? | — | 325 | 338 | 13 |
| bVar3 | (unique, 0x10000018, 1) | ? | — | 42 | 294 | 252 |
| bVar3 | (unique, 0x10000019, 1) | ? | — | 293 | 294 | 1 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 294 | 295 | 1 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 293 | 296 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 53 | 354 | 301 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 146 | 340 | 194 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 218 | 355 | 137 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 152 | 218 | 66 |
| pCVar4 | (unique, 0x10000144, 8) | ? | — | 315 | 353 | 38 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 18 | 265 | 247 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 11 | 264 | 253 |
| iVar6 | (register, 0x4050, 4) | ? | — | 18 | 264 | 246 |
| iVar6 | (register, 0x4050, 4) | ? | — | 264 | 350 | 86 |
| iVar6 | (register, 0x4050, 4) | ? | — | 265 | 266 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHitByWaterCannon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventHitByWaterCannon * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000018, 1) | 0x54e48c | CBRANCH@0x54e4a0, MULTIEQUAL@0x54e4ac |
| bVar3 | (unique, 0x10000019, 1) | 0x54e4ac | MULTIEQUAL@0x54e48c |
| pCVar5 | (register, 0x4040, 8) | 0x54e4f8 | PTRSUB@0x54e4f8, PTRSUB@0x54e4fc, PTRSUB@0x54e50c, PTRADD@0x54e514, PTRADD@0x54e51c, PT... |
| iVar6 | (register, 0x4050, 4) | 0x54e48c | INT_ADD@0x54e48c |
| iVar6 | (register, 0x4050, 4) | 0x54e4ac | MULTIEQUAL@0x54e48c, INT_SEXT@0x54e4b0, INT_SEXT@0x54e4b0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e478 | — |
| block_1 | BlockNode | B1 | 0x54e48c | — |
| block_2 | BlockNode | B2 | 0x54e49c | — |
| block_3 | BlockNode | B3 | 0x54e4f4 | — |
| block_4 | BlockNode | B4 | 0x54e4a4 | — |
| block_5 | BlockNode | B5 | 0x54e4ac | — |
| block_6 | BlockNode | B6 | 0x54e4bc | — |
| block_7 | BlockNode | B7 | 0x54e4f8 | — |
| stmt_0 | StmtNode | assignment | 0x54e478 | 0 |
| expr_1 | ExprNode | (unique, 0x10000144, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e480 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54e488 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54e488 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54e488 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54e488 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54e48c | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54e48c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54e48c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54e48c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54e490 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54e494 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54e494 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54e494 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54e498 | 14 |
| expr_29 | ExprNode | None (ram, 0x54e4ac, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54e49c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54e49c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54e49c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54e4a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x54e4f4, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54e4a4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54e4a8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54e4ac | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54e4ac | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54e4ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54e4ac | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54e4ac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54e4b0 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54e4b0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54e4b4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54e4b4 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54e4b8 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54e4b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x54e48c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54e4b8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54e4bc | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54e4c0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54e4c0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54e4c0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54e4c4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54e4c4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54e4c8 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54e4c8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54e4c8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54e4c8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54e4cc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54e4cc | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54e4d0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54e4d8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54e4d8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54e4d8 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54e4dc | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54e4dc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54e4dc | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54e4e0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54e4e0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54e4e4 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54e4e4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54e4e4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54e4ec | 57 |
| expr_115 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54e4ec | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54e4f0 | 59 |
| expr_119 | ExprNode | None (ram, 0x54e4f8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54e4f4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x54e4f8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x54e4f8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54e4f8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x54e4f8 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54e4f8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x54e4fc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x54e4fc | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54e4fc | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x54e50c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000155, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54e50c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54e50c | 71 |
| expr_143 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92e060, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54e50c | 72 |
| expr_145 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54e50c | 73 |
| expr_147 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_148 | StmtNode | load | 0x54e510 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54e510 | 75 |
| expr_151 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54e510 | 76 |
| expr_153 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54e510 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54e514 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54e514 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x86, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54e514 | 80 |
| expr_161 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54e514 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54e514 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x54e518 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54e518 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54e518 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54e518 | 86 |
| expr_173 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_174 | StmtNode | store | 0x54e51c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54e51c | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54e51c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54e51c | 90 |
| expr_181 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x54e520 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54e520 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54e520 | 93 |
| expr_187 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54e520 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x54e524 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x54e524 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54e524 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54e524 | 98 |
| expr_197 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54e524 | 99 |
| expr_199 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54e524 | 100 |
| expr_201 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54e524 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8) | — | — |
| stmt_204 | StmtNode | load | 0x54e528 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54e528 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54e528 | 104 |
| expr_209 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54e528 | 105 |
| expr_211 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54e52c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | store | 0x54e530 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54e530 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x95, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x54e530 | 109 |
| expr_219 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54e530 | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000fc, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54e530 | 111 |
| expr_223 | ExprNode | (unique, 0x10000181, 8) (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | return | 0x54e534 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54e534 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e478 | (unique, 0x10000144, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000144, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54e480 | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54e488 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54e488 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54e488 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54e488 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54e48c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54e48c | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54e48c | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 9 | 0x54e48c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54e490 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54e494 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54e494 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x20, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x54e494 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54e498 | if ((register, 0x108, 1)) goto (ram, 0x54e4ac, 1) |  | (ram, 0x54e4ac, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54e49c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54e49c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x25, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x25, 4) | inferred |
| 17 | 0x54e49c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54e4a0 | if ((unique, 0x10000018, 1)) goto (ram, 0x54e4f4, 1) |  | (ram, 0x54e4f4, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x54e4a4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54e4a8 | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54e4ac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54e4ac | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54e4ac | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 24 | 0x54e4ac | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54e4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54e4b0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54e4b0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54e4b4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54e4b4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54e4b8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000014c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000014c, 1) | inferred |
| 31 | 0x54e4b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54e48c, 1) |  | (ram, 0x54e48c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54e4b8 | (unique, 0x1000014c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000014c, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54e4bc | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54e4c0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54e4c0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54e4c0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x43, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x54e4c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54e4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54e4c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54e4c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54e4c8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54e4c8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54e4cc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54e4cc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54e4d0 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54e4d8 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54e4d8 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54e4d8 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 49 | 0x54e4dc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54e4dc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54e4dc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x54e4e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 53 | 0x54e4e0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54e4e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54e4e4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54e4e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54e4ec | (unique, 0x1000014d, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x1000014d, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54e4ec | (register, 0x4040, 8) = cast((unique, 0x1000014d, 8)) | (register, 0x4040, 8) | (unique, 0x1000014d, 8) | inferred |
| 59 | 0x54e4f0 | branch((ram, 0x54e4f8, 1)) |  | (ram, 0x54e4f8, 1) | inferred |
| 60 | 0x54e4f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54e4f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x54e4f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x54e4f8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x71, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x71, 4) | inferred |
| 64 | 0x54e4f8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 65 | 0x54e4f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 66 | 0x54e4fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x54e4fc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 68 | 0x54e4fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 69 | 0x54e50c | *((unique, 0x1000007c, 8)) = (unique, 0x10000155, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000155, 8) | exact |
| 70 | 0x54e50c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x81, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x81, 4) | inferred |
| 71 | 0x54e50c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92e060, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92e060, 8) | inferred |
| 72 | 0x54e50c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54e50c | (unique, 0x10000155, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000001c, 8) | inferred |
| 74 | 0x54e510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x54e510 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 76 | 0x54e510 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 77 | 0x54e510 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 78 | 0x54e514 | *((unique, 0xc000, 8)) = (unique, 0x1000015d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015d, 4) | exact |
| 79 | 0x54e514 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x86, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x86, 4) | inferred |
| 80 | 0x54e514 | (unique, 0x10000094, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x54e514 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 82 | 0x54e514 | (unique, 0x1000015d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000015d, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x54e518 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 84 | 0x54e518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x54e518 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x54e518 | (unique, 0x10000161, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000ac, 8) | inferred |
| 87 | 0x54e51c | *((unique, 0x100000bc, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (register, 0x4048, 8) | exact |
| 88 | 0x54e51c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8a, 4) | inferred |
| 89 | 0x54e51c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x54e51c | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 91 | 0x54e520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x54e520 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 93 | 0x54e520 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54e520 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 95 | 0x54e524 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x54e524 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8f, 4) | inferred |
| 97 | 0x54e524 | (unique, 0x100000d4, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 98 | 0x54e524 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 99 | 0x54e524 | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (const, 0x4, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x4, 8) | exact |
| 100 | 0x54e524 | (unique, 0x10000169, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000dc, 8) | inferred |
| 101 | 0x54e524 | (unique, 0xc000, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8) | inferred |
| 102 | 0x54e528 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 103 | 0x54e528 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 104 | 0x54e528 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 105 | 0x54e528 | (unique, 0x10000179, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000f4, 8) | inferred |
| 106 | 0x54e52c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 107 | 0x54e530 | *((unique, 0x10000181, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x4048, 8) | exact |
| 108 | 0x54e530 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x95, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x95, 4) | inferred |
| 109 | 0x54e530 | (unique, 0x100000fc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x54e530 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000fc, 8), (const, 0xc, 8) | inferred |
| 111 | 0x54e530 | (unique, 0x10000181, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000181, 8) | (unique, 0xcb00, 8) | inferred |
| 112 | 0x54e534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x54e534 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54e478\n0x54e488"]
    BB1["Block 1\n0x54e48c\n0x54e498"]
    BB2["Block 2\n0x54e49c\n0x54e4a0"]
    BB3["Block 3\n0x54e4f4\n0x54e4f4"]
    BB4["Block 4\n0x54e4a4\n0x54e4a8"]
    BB5["Block 5\n0x54e4ac\n0x54e4b8"]
    BB6["Block 6\n0x54e4bc\n0x54e4f0"]
    BB7["Block 7\n0x54e4f8\n0x54e534"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e478 | 0x54e488 | 0 | 1 |
| 1 | 0x54e48c | 0x54e498 | 2 | 2 |
| 2 | 0x54e49c | 0x54e4a0 | 1 | 2 |
| 3 | 0x54e4f4 | 0x54e4f4 | 1 | 1 |
| 4 | 0x54e4a4 | 0x54e4a8 | 1 | 1 |
| 5 | 0x54e4ac | 0x54e4b8 | 2 | 2 |
| 6 | 0x54e4bc | 0x54e4f0 | 1 | 1 |
| 7 | 0x54e4f8 | 0x54e534 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54e478\n0x54e48b"]
    BB1["Block 1\n0x54e48c\n0x54e49b"]
    BB2["Block 2\n0x54e49c\n0x54e4a3"]
    BB3["Block 3\n0x54e4a4\n0x54e4ab"]
    BB4["Block 4\n0x54e4ac\n0x54e4bb"]
    BB5["Block 5\n0x54e4bc\n0x54e4f3"]
    BB6["Block 6\n0x54e4f4\n0x54e4f7"]
    BB7["Block 7\n0x54e4f8\n0x54e537"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e478 | 0x54e48b | 5 |
| 1 | 0x54e48c | 0x54e49b | 4 |
| 2 | 0x54e49c | 0x54e4a3 | 2 |
| 3 | 0x54e4a4 | 0x54e4ab | 2 |
| 4 | 0x54e4ac | 0x54e4bb | 4 |
| 5 | 0x54e4bc | 0x54e4f3 | 14 |
| 6 | 0x54e4f4 | 0x54e4f7 | 1 |
| 7 | 0x54e4f8 | 0x54e537 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHitByWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874f18` | — | — | INDIRECTION | No | Yes |
| `0x8c1c00` | — | — | DATA | No | Yes |
| `0x92e088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventHitByWaterCannon::Clone | CEventHitByWaterCannon | DATA | Yes | Yes |

## Class Context: `CEventHitByWaterCannon`

```mermaid
classDiagram
    class CEventHitByWaterCannon {
        CEvent super_CEvent
        CVector m_vPos
        CVector m_vVel
        CEventHitByWaterCannon()
        CEventHitByWaterCannon()
        virtual ~CEventHitByWaterCannon()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e050`
