# Function: `SortAndStaggerAllPedsEventScannerTimers`

> **Qualified Name:** `CPedIntelligence::SortAndStaggerAllPedsEventScannerTimers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be748` |
| **Signature** | `void SortAndStaggerAllPedsEventScannerTimers(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x6be748` .. `0x6be93b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5361
DWARF DIE: dea043
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be748
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SortAndStaggerAllPedsEventScannerTimers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: StorageType * | StorageType
 * TYPE: uint | uint
 * TYPE: CPedPool * | CPedPool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* PedIntelligence.cpp:5361
   DWARF DIE: dea043
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedIntelligence::SortAndStaggerAllPedsEventScannerTimers(void)

{
  uint uVar1;
  int iVar2;
  CPedPool *pCVar3;
  uint uVar4;
  StorageType *pauVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int poolSize@[???]
                       Unresolved local var: CTickCounter * ticker@[???]
                       Unresolved local var: CTaskTimer * timer@[???]
                       Unresolved local var: int32 r@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  uVar1 = CPools::ms_pPedPool->m_nSize;
                    /* Begin: lexical_block_2
                       Unresolved local var: int p@[???] */
  if (0 < (int)uVar1) {
    uVar6 = 0;
    lVar7 = 0x538;
    do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CPedIntelligence * pInt@[???]
                       Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((-1 < (char)pCVar3->m_aFlags[uVar6]) &&
         (pauVar5 = pCVar3->m_aStorage, *pauVar5 + lVar7 != (uint8 *)0x538)) {
        lVar8 = *(long *)(*pauVar5 + lVar7);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        *(int *)(lVar8 + 0x188) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 16.0);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        *(int *)(lVar8 + 0x220) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 16.0);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(uint32 *)(lVar8 + 0x2d4) = CTimer::m_snTimeInMilliseconds;
        *(int *)(lVar8 + 0x2d8) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 500.0);
        *(undefined1 *)(lVar8 + 0x2dc) = 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(uint32 *)(lVar8 + 0x2e0) = CTimer::m_snTimeInMilliseconds;
        *(int *)(lVar8 + 0x2e4) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 500.0);
        *(undefined1 *)(lVar8 + 0x2e8) = 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(uint32 *)(lVar8 + 0x2f4) = CTimer::m_snTimeInMilliseconds;
        *(int *)(lVar8 + 0x2f8) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 1500.0);
        *(undefined1 *)(lVar8 + 0x2fc) = 1;
        iVar2 = CPedAcquaintanceScanner::ms_iAcquaintanceScanPeriod;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???] */
                    /* Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(uint32 *)(lVar8 + 0x3d8) = CTimer::m_snTimeInMilliseconds;
        *(int *)(lVar8 + 0x3dc) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)iVar2);
        *(undefined1 *)(lVar8 + 0x3e0) = 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(uint32 *)(lVar8 + 1000) = CTimer::m_snTimeInMilliseconds;
        *(int *)(lVar8 + 0x3ec) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 500.0);
        *(undefined1 *)(lVar8 + 0x3f0) = 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(uint32 *)(lVar8 + 0x3f4) = CTimer::m_snTimeInMilliseconds;
        *(int *)(lVar8 + 0x3f8) = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 100.0);
        *(undefined1 *)(lVar8 + 0x3fc) = 1;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x9c8;
    } while (uVar1 != uVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be748` | **COPY** | `(unique, 0x1000009f, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x6be778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6be778` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6be778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6be780` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000a7, 4)` | Signed integer less-than (<) |
| 5 | `0x6be780` | **CBRANCH** | `` | `(ram, 0x6be918, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6be780` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x6be7b4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6be7b8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x538, 8)` | Direct copy/assignment of a value |
| 9 | `0x6be7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6be7c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6be7c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6be7c0` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6be7c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6be7c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6be7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6be7c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6be7c4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6be7c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000ab, 1)` | Signed integer less-than (<) |
| 19 | `0x6be7c8` | **CBRANCH** | `` | `(ram, 0x6be908, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6be7c8` | **CAST** | `(unique, 0x100000ab, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x6be7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 22 | `0x6be7cc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6be7d0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6be7d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6be7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x538, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6be7d8` | **CBRANCH** | `` | `(ram, 0x6be908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6be7dc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 28 | `0x6be7dc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6be7dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008b, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6be7dc` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 31 | `0x6be7e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 32 | `0x6be7e0` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6be7e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6be7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6be7e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 36 | `0x6be7e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 37 | `0x6be7ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 38 | `0x6be7f0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 39 | `0x6be7f0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 40 | `0x6be7f4` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(register, 0x40d0, 8), (const, 0x188, 8)` | Integer addition |
| 41 | `0x6be7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 42 | `0x6be7f4` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6be7f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6be7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6be7f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 46 | `0x6be7f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 47 | `0x6be7f8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6be7f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6be7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6be7fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 51 | `0x6be800` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 52 | `0x6be804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 53 | `0x6be808` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 54 | `0x6be808` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 55 | `0x6be80c` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(register, 0x40d0, 8), (const, 0x220, 8)` | Integer addition |
| 56 | `0x6be80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 57 | `0x6be80c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6be80c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6be80c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6be80c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 61 | `0x6be810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 62 | `0x6be810` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6be810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6be810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6be814` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 66 | `0x6be81c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 67 | `0x6be820` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 68 | `0x6be824` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 69 | `0x6be828` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x6be82c` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(register, 0x40d0, 8), (const, 0x2d4, 8)` | Integer addition |
| 71 | `0x6be82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 72 | `0x6be82c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6be82c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6be82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6be82c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 76 | `0x6be830` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(register, 0x40d0, 8), (const, 0x2d8, 8)` | Integer addition |
| 77 | `0x6be830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 78 | `0x6be830` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6be830` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6be830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6be830` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 82 | `0x6be834` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(register, 0x40d0, 8), (const, 0x2dc, 8)` | Integer addition |
| 83 | `0x6be834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 84 | `0x6be834` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6be834` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6be834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6be834` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 88 | `0x6be838` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 89 | `0x6be838` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6be838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6be838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6be83c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 93 | `0x6be844` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 94 | `0x6be848` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 95 | `0x6be84c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 96 | `0x6be850` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 97 | `0x6be854` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(register, 0x40d0, 8), (const, 0x2e0, 8)` | Integer addition |
| 98 | `0x6be854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 99 | `0x6be854` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6be854` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6be854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6be854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 103 | `0x6be858` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(register, 0x40d0, 8), (const, 0x2e4, 8)` | Integer addition |
| 104 | `0x6be858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 105 | `0x6be858` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6be858` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6be858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6be858` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 109 | `0x6be85c` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(register, 0x40d0, 8), (const, 0x2e8, 8)` | Integer addition |
| 110 | `0x6be85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x6be85c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6be85c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6be85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6be85c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 115 | `0x6be860` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 116 | `0x6be860` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6be860` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6be860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6be864` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 120 | `0x6be86c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 121 | `0x6be870` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 122 | `0x6be874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44bb8000, 4)` | Floating-point multiplication |
| 123 | `0x6be878` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 124 | `0x6be87c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(register, 0x40d0, 8), (const, 0x2f4, 8)` | Integer addition |
| 125 | `0x6be87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 126 | `0x6be87c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6be87c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6be87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6be87c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 130 | `0x6be880` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(register, 0x40d0, 8), (const, 0x2f8, 8)` | Integer addition |
| 131 | `0x6be880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 132 | `0x6be880` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6be880` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6be880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6be880` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 136 | `0x6be884` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(register, 0x40d0, 8), (const, 0x2fc, 8)` | Integer addition |
| 137 | `0x6be884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 138 | `0x6be884` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6be884` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6be884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6be884` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 142 | `0x6be884` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 143 | `0x6be88c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 144 | `0x6be88c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6be88c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6be88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6be890` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 148 | `0x6be898` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 149 | `0x6be89c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000009b, 4)` | P-code operation |
| 150 | `0x6be8a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 151 | `0x6be8a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 152 | `0x6be8a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 153 | `0x6be8ac` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(register, 0x40d0, 8), (const, 0x3d8, 8)` | Integer addition |
| 154 | `0x6be8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 155 | `0x6be8ac` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6be8ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6be8ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6be8ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 159 | `0x6be8b0` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(register, 0x40d0, 8), (const, 0x3dc, 8)` | Integer addition |
| 160 | `0x6be8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 161 | `0x6be8b0` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6be8b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6be8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6be8b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 165 | `0x6be8b4` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(register, 0x40d0, 8), (const, 0x3e0, 8)` | Integer addition |
| 166 | `0x6be8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 167 | `0x6be8b4` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6be8b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6be8b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6be8b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 171 | `0x6be8b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 172 | `0x6be8b8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6be8b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6be8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6be8bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 176 | `0x6be8c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 177 | `0x6be8c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 178 | `0x6be8cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 179 | `0x6be8d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 180 | `0x6be8d4` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(register, 0x40d0, 8), (const, 0x3e8, 8)` | Integer addition |
| 181 | `0x6be8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 182 | `0x6be8d4` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6be8d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6be8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6be8d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 186 | `0x6be8d8` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(register, 0x40d0, 8), (const, 0x3ec, 8)` | Integer addition |
| 187 | `0x6be8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 188 | `0x6be8d8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6be8d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6be8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6be8d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 192 | `0x6be8dc` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(register, 0x40d0, 8), (const, 0x3f0, 8)` | Integer addition |
| 193 | `0x6be8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 194 | `0x6be8dc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6be8dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6be8dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6be8dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 198 | `0x6be8e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 199 | `0x6be8e0` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6be8e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6be8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6be8e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 203 | `0x6be8ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 204 | `0x6be8f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 205 | `0x6be8f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 206 | `0x6be8f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 207 | `0x6be8fc` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(register, 0x40d0, 8), (const, 0x3f4, 8)` | Integer addition |
| 208 | `0x6be8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 209 | `0x6be8fc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6be8fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6be8fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6be8fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 213 | `0x6be900` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(register, 0x40d0, 8), (const, 0x3f8, 8)` | Integer addition |
| 214 | `0x6be900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 215 | `0x6be900` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6be900` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6be900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6be900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 219 | `0x6be904` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(register, 0x40d0, 8), (const, 0x3fc, 8)` | Integer addition |
| 220 | `0x6be904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 221 | `0x6be904` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6be904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6be904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6be904` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 225 | `0x6be908` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 226 | `0x6be908` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6be908` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6be908` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6be90c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 230 | `0x6be910` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x9c8, 8)` | Integer addition |
| 231 | `0x6be914` | **CBRANCH** | `` | `(ram, 0x6be7c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6be918` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6be918` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6be918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6be938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 236 | `0x6be938` | **COPY** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 237 | `0x6be938` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 238 | `0x6be938` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar5 | (register, 0x4040, 8) | ? | — | 118 | 1483 | 1365 |
| uVar4 | (register, 0x4000, 4) | ? | — | 143 | 144 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 163 | 164 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 214 | 215 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 245 | 246 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 282 | 283 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 318 | 319 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 349 | 350 | 1 |
| pCVar3 | (unique, 0x1000009f, 8) | ? | — | 1479 | 1486 | 7 |
| iVar2 | (unique, 0x1000009b, 4) | ? | — | 293 | 1485 | 1192 |
| lVar8 | (register, 0x40d0, 8) | ? | — | 141 | 377 | 236 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 398 | 807 | 409 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 398 | 1484 | 1086 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 102 | 807 | 705 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 382 | 805 | 423 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 109 | 805 | 696 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 101 | 805 | 704 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 1487 | 1434 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b0, 8) | 0x6be7c0 | PTRADD@0x6be7d0, PTRADD@0x6be7dc, INT_ADD@0x6be910 |
| uVar6 | (register, 0x40a8, 8) | 0x6be7c0 | PTRADD@0x6be7c4, INT_ADD@0x6be908 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 64

## Decompiler AST

Nodes: 486 | Edges: 485

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be748 | — |
| block_1 | BlockNode | B1 | 0x6be784 | — |
| block_2 | BlockNode | B2 | 0x6be7c0 | — |
| block_3 | BlockNode | B3 | 0x6be7cc | — |
| block_4 | BlockNode | B4 | 0x6be7dc | — |
| block_5 | BlockNode | B5 | 0x6be908 | — |
| block_6 | BlockNode | B6 | 0x6be918 | — |
| stmt_0 | StmtNode | assignment | 0x6be748 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009f, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6be778 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be778 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6be778 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6be780 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6be780 | 5 |
| expr_11 | ExprNode | None (ram, 0x6be918, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be780 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be7b4 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6be7b8 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6be7c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6be7c0 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be7c0 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be7c0 | 12 |
| expr_25 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be7c0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be7c0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6be7c0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be7c4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x6be7c4 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6be7c8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6be7c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6be908, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6be7c8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6be7cc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6be7cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6be7d0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be7d0 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x6be7d4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x538, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6be7d8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6be908, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6be7dc | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6be7dc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6be7dc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008b, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x6be7dc | 30 |
| expr_61 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6be7e0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6be7e0 | 32 |
| expr_65 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x8f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6be7e0 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6be7e0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6be7e4 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6be7e8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6be7ec | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6be7f0 | 38 |
| expr_77 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6be7f0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6be7f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 8) (register, 0x40d0, 8), (const, 0x188, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6be7f4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6be7f4 | 42 |
| expr_85 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xa1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6be7f4 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6be7f4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6be7f4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6be7f8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6be7f8 | 47 |
| expr_95 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xa3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6be7f8 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6be7f8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6be7fc | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6be800 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6be804 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6be808 | 53 |
| expr_107 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6be808 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6be80c | 55 |
| expr_111 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40d0, 8), (const, 0x220, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6be80c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6be80c | 57 |
| expr_115 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xb5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6be80c | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6be80c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6be80c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6be810 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6be810 | 62 |
| expr_125 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xb7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6be810 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6be810 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6be814 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6be81c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6be820 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6be824 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6be828 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6be82c | 70 |
| expr_141 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40d0, 8), (const, 0x2d4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6be82c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6be82c | 72 |
| expr_145 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xcf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6be82c | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6be82c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6be82c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6be830 | 76 |
| expr_153 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40d0, 8), (const, 0x2d8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6be830 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6be830 | 78 |
| expr_157 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xd1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6be830 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6be830 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6be830 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6be834 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40d0, 8), (const, 0x2dc, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6be834 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6be834 | 84 |
| expr_169 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xd4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6be834 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6be834 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6be834 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6be838 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6be838 | 89 |
| expr_179 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xd6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6be838 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6be838 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6be83c | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6be844 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6be848 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6be84c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6be850 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6be854 | 97 |
| expr_195 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40d0, 8), (const, 0x2e0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6be854 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6be854 | 99 |
| expr_199 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xee, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6be854 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xee, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6be854 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6be854 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6be858 | 103 |
| expr_207 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40d0, 8), (const, 0x2e4, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6be858 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6be858 | 105 |
| expr_211 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xf0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6be858 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6be858 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6be858 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6be85c | 109 |
| expr_219 | ExprNode | (unique, 0x100000ec, 8) (register, 0x40d0, 8), (const, 0x2e8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6be85c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6be85c | 111 |
| expr_223 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xf3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6be85c | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6be85c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6be85c | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6be860 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6be860 | 116 |
| expr_233 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xf5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6be860 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6be860 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6be864 | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6be86c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6be870 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6be874 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44bb8000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6be878 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6be87c | 124 |
| expr_249 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40d0, 8), (const, 0x2f4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6be87c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6be87c | 126 |
| expr_253 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x10d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6be87c | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6be87c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6be87c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6be880 | 130 |
| expr_261 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40d0, 8), (const, 0x2f8, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6be880 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6be880 | 132 |
| expr_265 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x10f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6be880 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6be880 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6be880 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6be884 | 136 |
| expr_273 | ExprNode | (unique, 0x10000104, 8) (register, 0x40d0, 8), (const, 0x2fc, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6be884 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6be884 | 138 |
| expr_277 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x112, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6be884 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x112, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6be884 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6be884 | 141 |
| expr_283 | ExprNode | (unique, 0x1000009b, 4) (ram, 0x98c258, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6be884 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6be88c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6be88c | 144 |
| expr_289 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x11a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6be88c | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x11a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6be88c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6be890 | 147 |
| expr_295 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6be898 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6be89c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x1000009b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6be8a0 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6be8a4 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6be8a8 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6be8ac | 153 |
| expr_307 | ExprNode | (unique, 0x1000010c, 8) (register, 0x40d0, 8), (const, 0x3d8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x6be8ac | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6be8ac | 155 |
| expr_311 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x137, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6be8ac | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x137, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6be8ac | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6be8ac | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6be8b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000114, 8) (register, 0x40d0, 8), (const, 0x3dc, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6be8b0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6be8b0 | 161 |
| expr_323 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x139, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6be8b0 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x139, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6be8b0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6be8b0 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6be8b4 | 165 |
| expr_331 | ExprNode | (unique, 0x1000011c, 8) (register, 0x40d0, 8), (const, 0x3e0, 8) | — | — |
| stmt_332 | StmtNode | store | 0x6be8b4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6be8b4 | 167 |
| expr_335 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x13c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6be8b4 | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6be8b4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6be8b4 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_342 | StmtNode | call | 0x6be8b8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6be8b8 | 172 |
| expr_345 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x13e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6be8b8 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x13e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6be8b8 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6be8bc | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6be8c4 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6be8c8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6be8cc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6be8d0 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6be8d4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000124, 8) (register, 0x40d0, 8), (const, 0x3e8, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6be8d4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6be8d4 | 182 |
| expr_365 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x156, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6be8d4 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x156, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6be8d4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6be8d4 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6be8d8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40d0, 8), (const, 0x3ec, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6be8d8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6be8d8 | 188 |
| expr_377 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x158, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6be8d8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x158, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6be8d8 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x158, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6be8d8 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6be8dc | 192 |
| expr_385 | ExprNode | (unique, 0x10000134, 8) (register, 0x40d0, 8), (const, 0x3f0, 8) | — | — |
| stmt_386 | StmtNode | store | 0x6be8dc | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6be8dc | 194 |
| expr_389 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x15b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6be8dc | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6be8dc | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6be8dc | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_396 | StmtNode | call | 0x6be8e0 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6be8e0 | 199 |
| expr_399 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x15d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6be8e0 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6be8e0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6be8e4 | 202 |
| expr_405 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6be8ec | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6be8f0 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6be8f4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6be8f8 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6be8fc | 207 |
| expr_415 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40d0, 8), (const, 0x3f4, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6be8fc | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6be8fc | 209 |
| expr_419 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x175, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6be8fc | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x175, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6be8fc | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6be8fc | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6be900 | 213 |
| expr_427 | ExprNode | (unique, 0x10000144, 8) (register, 0x40d0, 8), (const, 0x3f8, 8) | — | — |
| stmt_428 | StmtNode | store | 0x6be900 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6be900 | 215 |
| expr_431 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x177, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6be900 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x177, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6be900 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6be900 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6be904 | 219 |
| expr_439 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40d0, 8), (const, 0x3fc, 8) | — | — |
| stmt_440 | StmtNode | store | 0x6be904 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6be904 | 221 |
| expr_443 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x17a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6be904 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x17a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6be904 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6be904 | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6be908 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6be908 | 226 |
| expr_453 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6be908 | 227 |
| expr_455 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6be908 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6be90c | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6be910 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x9c8, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x6be914 | 231 |
| expr_463 | ExprNode | None (ram, 0x6be7c0, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6be918 | 232 |
| expr_465 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6be918 | 233 |
| expr_467 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6be918 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_470 | StmtNode | return | 0x6be938 | 235 |
| expr_471 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6be938 | 236 |
| expr_473 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6be938 | 237 |
| expr_475 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x6be938 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be748 | (unique, 0x1000009f, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x1000009f, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x6be778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6be778 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x6be778 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6be780 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000a7, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000a7, 4) | inferred |
| 5 | 0x6be780 | if ((unique, 0x2400, 1)) goto (ram, 0x6be918, 1) |  | (ram, 0x6be918, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x6be780 | (unique, 0x100000a7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a7, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6be7b4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6be7b8 | (register, 0x40b0, 8) = copy((const, 0x538, 8)) | (register, 0x40b0, 8) | (const, 0x538, 8) | inferred |
| 9 | 0x6be7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6be7c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6be7c0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6be7c0 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 13 | 0x6be7c0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 14 | 0x6be7c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x6be7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6be7c4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6be7c4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6be7c8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000ab, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000ab, 1) | inferred |
| 19 | 0x6be7c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6be908, 1) |  | (ram, 0x6be908, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x6be7c8 | (unique, 0x100000ab, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000ab, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x6be7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 22 | 0x6be7cc | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6be7d0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6be7d0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007b, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 25 | 0x6be7d4 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x538, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x538, 8) | inferred |
| 26 | 0x6be7d8 | if ((register, 0x108, 1)) goto (ram, 0x6be908, 1) |  | (ram, 0x6be908, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6be7dc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 28 | 0x6be7dc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6be7dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008b, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6be7dc | (unique, 0x100000ac, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ac, 8) | (unique, 0xe300, 8) | inferred |
| 31 | 0x6be7e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 32 | 0x6be7e0 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x8f, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x8f, 4) | inferred |
| 33 | 0x6be7e0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8f, 4) | inferred |
| 34 | 0x6be7e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 35 | 0x6be7e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 36 | 0x6be7e8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 37 | 0x6be7ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 38 | 0x6be7f0 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 39 | 0x6be7f0 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 40 | 0x6be7f4 | (unique, 0x100000b4, 8) = (register, 0x40d0, 8) + (const, 0x188, 8) | (unique, 0x100000b4, 8) | (register, 0x40d0, 8), (const, 0x188, 8) | exact |
| 41 | 0x6be7f4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 42 | 0x6be7f4 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xa1, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xa1, 4) | inferred |
| 43 | 0x6be7f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa1, 4) | inferred |
| 44 | 0x6be7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 45 | 0x6be7f4 | (unique, 0xc000, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8) | inferred |
| 46 | 0x6be7f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 47 | 0x6be7f8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xa3, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xa3, 4) | inferred |
| 48 | 0x6be7f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa3, 4) | inferred |
| 49 | 0x6be7f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 50 | 0x6be7fc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 51 | 0x6be800 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 52 | 0x6be804 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 53 | 0x6be808 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 54 | 0x6be808 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 55 | 0x6be80c | (unique, 0x100000bc, 8) = (register, 0x40d0, 8) + (const, 0x220, 8) | (unique, 0x100000bc, 8) | (register, 0x40d0, 8), (const, 0x220, 8) | exact |
| 56 | 0x6be80c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 57 | 0x6be80c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xb5, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xb5, 4) | inferred |
| 58 | 0x6be80c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb5, 4) | inferred |
| 59 | 0x6be80c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 60 | 0x6be80c | (unique, 0xc000, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8) | inferred |
| 61 | 0x6be810 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 62 | 0x6be810 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xb7, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xb7, 4) | inferred |
| 63 | 0x6be810 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | inferred |
| 64 | 0x6be810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 65 | 0x6be814 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 66 | 0x6be81c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 67 | 0x6be820 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 68 | 0x6be824 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 69 | 0x6be828 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x6be82c | (unique, 0x100000c4, 8) = (register, 0x40d0, 8) + (const, 0x2d4, 8) | (unique, 0x100000c4, 8) | (register, 0x40d0, 8), (const, 0x2d4, 8) | exact |
| 71 | 0x6be82c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 72 | 0x6be82c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xcf, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xcf, 4) | inferred |
| 73 | 0x6be82c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xcf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xcf, 4) | inferred |
| 74 | 0x6be82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 75 | 0x6be82c | (unique, 0xc000, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8) | inferred |
| 76 | 0x6be830 | (unique, 0x100000cc, 8) = (register, 0x40d0, 8) + (const, 0x2d8, 8) | (unique, 0x100000cc, 8) | (register, 0x40d0, 8), (const, 0x2d8, 8) | exact |
| 77 | 0x6be830 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 78 | 0x6be830 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xd1, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xd1, 4) | inferred |
| 79 | 0x6be830 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd1, 4) | inferred |
| 80 | 0x6be830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 81 | 0x6be830 | (unique, 0xc000, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8) | inferred |
| 82 | 0x6be834 | (unique, 0x100000d4, 8) = (register, 0x40d0, 8) + (const, 0x2dc, 8) | (unique, 0x100000d4, 8) | (register, 0x40d0, 8), (const, 0x2dc, 8) | exact |
| 83 | 0x6be834 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 84 | 0x6be834 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xd4, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xd4, 4) | inferred |
| 85 | 0x6be834 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd4, 4) | inferred |
| 86 | 0x6be834 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 87 | 0x6be834 | (unique, 0xbc00, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8) | inferred |
| 88 | 0x6be838 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 89 | 0x6be838 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xd6, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xd6, 4) | inferred |
| 90 | 0x6be838 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd6, 4) | inferred |
| 91 | 0x6be838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 92 | 0x6be83c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 93 | 0x6be844 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 94 | 0x6be848 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 95 | 0x6be84c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 96 | 0x6be850 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x6be854 | (unique, 0x100000dc, 8) = (register, 0x40d0, 8) + (const, 0x2e0, 8) | (unique, 0x100000dc, 8) | (register, 0x40d0, 8), (const, 0x2e0, 8) | exact |
| 98 | 0x6be854 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 99 | 0x6be854 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xee, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xee, 4) | inferred |
| 100 | 0x6be854 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xee, 4) | inferred |
| 101 | 0x6be854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 102 | 0x6be854 | (unique, 0xc000, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8) | inferred |
| 103 | 0x6be858 | (unique, 0x100000e4, 8) = (register, 0x40d0, 8) + (const, 0x2e4, 8) | (unique, 0x100000e4, 8) | (register, 0x40d0, 8), (const, 0x2e4, 8) | exact |
| 104 | 0x6be858 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 105 | 0x6be858 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xf0, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xf0, 4) | inferred |
| 106 | 0x6be858 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf0, 4) | inferred |
| 107 | 0x6be858 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 108 | 0x6be858 | (unique, 0xc000, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8) | inferred |
| 109 | 0x6be85c | (unique, 0x100000ec, 8) = (register, 0x40d0, 8) + (const, 0x2e8, 8) | (unique, 0x100000ec, 8) | (register, 0x40d0, 8), (const, 0x2e8, 8) | exact |
| 110 | 0x6be85c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 111 | 0x6be85c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xf3, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xf3, 4) | inferred |
| 112 | 0x6be85c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf3, 4) | inferred |
| 113 | 0x6be85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 114 | 0x6be85c | (unique, 0xbc00, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8) | inferred |
| 115 | 0x6be860 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 116 | 0x6be860 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xf5, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xf5, 4) | inferred |
| 117 | 0x6be860 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf5, 4) | inferred |
| 118 | 0x6be860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 119 | 0x6be864 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 120 | 0x6be86c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 121 | 0x6be870 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 122 | 0x6be874 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44bb8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44bb8000, 4) | inferred |
| 123 | 0x6be878 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x6be87c | (unique, 0x100000f4, 8) = (register, 0x40d0, 8) + (const, 0x2f4, 8) | (unique, 0x100000f4, 8) | (register, 0x40d0, 8), (const, 0x2f4, 8) | exact |
| 125 | 0x6be87c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 126 | 0x6be87c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x10d, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x10d, 4) | inferred |
| 127 | 0x6be87c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10d, 4) | inferred |
| 128 | 0x6be87c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 129 | 0x6be87c | (unique, 0xc000, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8) | inferred |
| 130 | 0x6be880 | (unique, 0x100000fc, 8) = (register, 0x40d0, 8) + (const, 0x2f8, 8) | (unique, 0x100000fc, 8) | (register, 0x40d0, 8), (const, 0x2f8, 8) | exact |
| 131 | 0x6be880 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 132 | 0x6be880 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x10f, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x10f, 4) | inferred |
| 133 | 0x6be880 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10f, 4) | inferred |
| 134 | 0x6be880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 135 | 0x6be880 | (unique, 0xc000, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8) | inferred |
| 136 | 0x6be884 | (unique, 0x10000104, 8) = (register, 0x40d0, 8) + (const, 0x2fc, 8) | (unique, 0x10000104, 8) | (register, 0x40d0, 8), (const, 0x2fc, 8) | exact |
| 137 | 0x6be884 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 138 | 0x6be884 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x112, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x112, 4) | inferred |
| 139 | 0x6be884 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x112, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x112, 4) | inferred |
| 140 | 0x6be884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 141 | 0x6be884 | (unique, 0x1000009b, 4) = copy((ram, 0x98c258, 4)) | (unique, 0x1000009b, 4) | (ram, 0x98c258, 4) | inferred |
| 142 | 0x6be884 | (unique, 0xbc00, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8) | inferred |
| 143 | 0x6be88c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 144 | 0x6be88c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x11a, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x11a, 4) | inferred |
| 145 | 0x6be88c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11a, 4) | inferred |
| 146 | 0x6be88c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 147 | 0x6be890 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 148 | 0x6be898 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 149 | 0x6be89c | (register, 0x5000, 4) = int2float((unique, 0x1000009b, 4)) | (register, 0x5000, 4) | (unique, 0x1000009b, 4) | inferred |
| 150 | 0x6be8a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 151 | 0x6be8a4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x6be8a8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x6be8ac | (unique, 0x1000010c, 8) = (register, 0x40d0, 8) + (const, 0x3d8, 8) | (unique, 0x1000010c, 8) | (register, 0x40d0, 8), (const, 0x3d8, 8) | exact |
| 154 | 0x6be8ac | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 155 | 0x6be8ac | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x137, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x137, 4) | inferred |
| 156 | 0x6be8ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x137, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x137, 4) | inferred |
| 157 | 0x6be8ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 158 | 0x6be8ac | (unique, 0xc000, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8) | inferred |
| 159 | 0x6be8b0 | (unique, 0x10000114, 8) = (register, 0x40d0, 8) + (const, 0x3dc, 8) | (unique, 0x10000114, 8) | (register, 0x40d0, 8), (const, 0x3dc, 8) | exact |
| 160 | 0x6be8b0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 161 | 0x6be8b0 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x139, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x139, 4) | inferred |
| 162 | 0x6be8b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x139, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x139, 4) | inferred |
| 163 | 0x6be8b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 164 | 0x6be8b0 | (unique, 0xc000, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8) | inferred |
| 165 | 0x6be8b4 | (unique, 0x1000011c, 8) = (register, 0x40d0, 8) + (const, 0x3e0, 8) | (unique, 0x1000011c, 8) | (register, 0x40d0, 8), (const, 0x3e0, 8) | exact |
| 166 | 0x6be8b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 167 | 0x6be8b4 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x13c, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x13c, 4) | inferred |
| 168 | 0x6be8b4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13c, 4) | inferred |
| 169 | 0x6be8b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 170 | 0x6be8b4 | (unique, 0xbc00, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011c, 8) | inferred |
| 171 | 0x6be8b8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 172 | 0x6be8b8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x13e, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x13e, 4) | inferred |
| 173 | 0x6be8b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x13e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x13e, 4) | inferred |
| 174 | 0x6be8b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 175 | 0x6be8bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 176 | 0x6be8c4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 177 | 0x6be8c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 178 | 0x6be8cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 179 | 0x6be8d0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 180 | 0x6be8d4 | (unique, 0x10000124, 8) = (register, 0x40d0, 8) + (const, 0x3e8, 8) | (unique, 0x10000124, 8) | (register, 0x40d0, 8), (const, 0x3e8, 8) | exact |
| 181 | 0x6be8d4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 182 | 0x6be8d4 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x156, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x156, 4) | inferred |
| 183 | 0x6be8d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x156, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x156, 4) | inferred |
| 184 | 0x6be8d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 185 | 0x6be8d4 | (unique, 0xc000, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8) | inferred |
| 186 | 0x6be8d8 | (unique, 0x1000012c, 8) = (register, 0x40d0, 8) + (const, 0x3ec, 8) | (unique, 0x1000012c, 8) | (register, 0x40d0, 8), (const, 0x3ec, 8) | exact |
| 187 | 0x6be8d8 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 188 | 0x6be8d8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x158, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x158, 4) | inferred |
| 189 | 0x6be8d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x158, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x158, 4) | inferred |
| 190 | 0x6be8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 191 | 0x6be8d8 | (unique, 0xc000, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8) | inferred |
| 192 | 0x6be8dc | (unique, 0x10000134, 8) = (register, 0x40d0, 8) + (const, 0x3f0, 8) | (unique, 0x10000134, 8) | (register, 0x40d0, 8), (const, 0x3f0, 8) | exact |
| 193 | 0x6be8dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 194 | 0x6be8dc | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x15b, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x15b, 4) | inferred |
| 195 | 0x6be8dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15b, 4) | inferred |
| 196 | 0x6be8dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 197 | 0x6be8dc | (unique, 0xbc00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8) | inferred |
| 198 | 0x6be8e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 199 | 0x6be8e0 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x15d, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x15d, 4) | inferred |
| 200 | 0x6be8e0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15d, 4) | inferred |
| 201 | 0x6be8e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 202 | 0x6be8e4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 203 | 0x6be8ec | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 204 | 0x6be8f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 205 | 0x6be8f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 206 | 0x6be8f8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x6be8fc | (unique, 0x1000013c, 8) = (register, 0x40d0, 8) + (const, 0x3f4, 8) | (unique, 0x1000013c, 8) | (register, 0x40d0, 8), (const, 0x3f4, 8) | exact |
| 208 | 0x6be8fc | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 209 | 0x6be8fc | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x175, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x175, 4) | inferred |
| 210 | 0x6be8fc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x175, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x175, 4) | inferred |
| 211 | 0x6be8fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 212 | 0x6be8fc | (unique, 0xc000, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8) | inferred |
| 213 | 0x6be900 | (unique, 0x10000144, 8) = (register, 0x40d0, 8) + (const, 0x3f8, 8) | (unique, 0x10000144, 8) | (register, 0x40d0, 8), (const, 0x3f8, 8) | exact |
| 214 | 0x6be900 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 215 | 0x6be900 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x177, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x177, 4) | inferred |
| 216 | 0x6be900 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x177, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x177, 4) | inferred |
| 217 | 0x6be900 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 218 | 0x6be900 | (unique, 0xc000, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8) | inferred |
| 219 | 0x6be904 | (unique, 0x1000014c, 8) = (register, 0x40d0, 8) + (const, 0x3fc, 8) | (unique, 0x1000014c, 8) | (register, 0x40d0, 8), (const, 0x3fc, 8) | exact |
| 220 | 0x6be904 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 221 | 0x6be904 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x17a, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x17a, 4) | inferred |
| 222 | 0x6be904 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x17a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x17a, 4) | inferred |
| 223 | 0x6be904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 224 | 0x6be904 | (unique, 0xbc00, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014c, 8) | inferred |
| 225 | 0x6be908 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 226 | 0x6be908 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 227 | 0x6be908 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 228 | 0x6be908 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 229 | 0x6be90c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 230 | 0x6be910 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x9c8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x9c8, 8) | exact |
| 231 | 0x6be914 | if ((register, 0x108, 1)) goto (ram, 0x6be7c0, 1) |  | (ram, 0x6be7c0, 1), (register, 0x108, 1) | inferred |
| 232 | 0x6be918 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 233 | 0x6be918 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 234 | 0x6be918 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 235 | 0x6be938 | return  |  | (const, 0x0, 8) | inferred |
| 236 | 0x6be938 | (ram, 0x98c258, 4) = copy((ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4) | inferred |
| 237 | 0x6be938 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 238 | 0x6be938 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6be748\n0x6be780"]
    BB1["Block 1\n0x6be784\n0x6be7bc"]
    BB2["Block 2\n0x6be7c0\n0x6be7c8"]
    BB3["Block 3\n0x6be7cc\n0x6be7d8"]
    BB4["Block 4\n0x6be7dc\n0x6be904"]
    BB5["Block 5\n0x6be908\n0x6be914"]
    BB6["Block 6\n0x6be918\n0x6be938"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be748 | 0x6be780 | 0 | 2 |
| 1 | 0x6be784 | 0x6be7bc | 1 | 1 |
| 2 | 0x6be7c0 | 0x6be7c8 | 2 | 2 |
| 3 | 0x6be7cc | 0x6be7d8 | 1 | 2 |
| 4 | 0x6be7dc | 0x6be904 | 1 | 1 |
| 5 | 0x6be908 | 0x6be914 | 3 | 2 |
| 6 | 0x6be918 | 0x6be938 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6be748\n0x6be783"]
    BB1["Block 1\n0x6be784\n0x6be7bf"]
    BB2["Block 2\n0x6be7c0\n0x6be7cb"]
    BB3["Block 3\n0x6be7cc\n0x6be7db"]
    BB4["Block 4\n0x6be7dc\n0x6be907"]
    BB5["Block 5\n0x6be908\n0x6be917"]
    BB6["Block 6\n0x6be918\n0x6be93b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be748 | 0x6be783 | 15 |
| 1 | 0x6be784 | 0x6be7bf | 15 |
| 2 | 0x6be7c0 | 0x6be7cb | 3 |
| 3 | 0x6be7cc | 0x6be7db | 4 |
| 4 | 0x6be7dc | 0x6be907 | 75 |
| 5 | 0x6be908 | 0x6be917 | 4 |
| 6 | 0x6be918 | 0x6be93b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortAndStaggerAllPedsEventScannerTimers["SortAndStaggerAllPedsEventScannerTimers"]
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
    rand_callee["rand"]
    SortAndStaggerAllPedsEventScannerTimers -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be7e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be7f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be810` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be838` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be860` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be88c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be8b8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6be8e0` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dc78` | — | — | INDIRECTION | No | Yes |
| `0x8e6a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CPedIntelligence::SortAndStaggerAllPedsEventScannerTimers | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

