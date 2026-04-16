# Function: `ScanForPedAcquaintanceEvents`

> **Qualified Name:** `CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7de0` |
| **Signature** | `void ScanForPedAcquaintanceEvents(CPedAcquaintanceScanner * this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x6b7de0` .. `0x6b7edf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:1785
DWARF DIE: ddf218
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForPedAcquaintanceEvents(CPedAcquaintanceScanner * this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b7de0
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: void ScanForPedAcquaintanceEvents(CPedAcquaintanceScanner * this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsScanPermitted @ 0x6b7ee0 | CPedAcquaintanceScanner
 * CALLEE: FindClosestAcquaintance @ 0x6b7fd8 | CPedAcquaintanceScanner
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * * | CEntity
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:1785
   DWARF DIE: ddf218
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForPedAcquaintanceEvents(CPedAcquaintanceScanner * this, CPed
   * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds) */

void __thiscall
CPedAcquaintanceScanner::ScanForPedAcquaintanceEvents
          (CPedAcquaintanceScanner *this,CPed *ped,CEntity **ppNearbyPeds,int iMaxNumPeds)

{
  uint8 uVar1;
  int iVar2;
  uint32 uVar3;
  bool bVar4;
  uint32 uVar5;
  int local_3c;
  CPed *local_38;
  
  uVar5 = CTimer::m_snTimeInMilliseconds;
  iVar2 = ms_iAcquaintanceScanPeriod;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar5;
    (this->m_timer).m_iDuration = iVar2;
    uVar1 = (this->m_timer).m_bIsStopped;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    uVar1 = (this->m_timer).m_bIsStopped;
  }
  uVar5 = CTimer::m_snTimeInMilliseconds;
  if (uVar1 == '\0') {
    uVar5 = (this->m_timer).m_iStartTime;
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_bIsStopped = '\0';
    (this->m_timer).m_iStartTime = uVar5;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar3 = CTimer::m_snTimeInMilliseconds;
  iVar2 = ms_iAcquaintanceScanPeriod;
  if ((this->m_timer).m_iDuration + uVar5 <= CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = iVar2;
    bVar4 = IsScanPermitted(this,ped);
    if (bVar4) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPed * pAcquaintancePed@[???]
                       Unresolved local var: int iAcquaintancePedScanType@[???] */
      local_38 = (CPed *)0x0;
      local_3c = -1;
      FindClosestAcquaintance(this,ped,-1,ppNearbyPeds,iMaxNumPeds,&local_38,&local_3c);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b7de0` | **COPY** | `(unique, 0x1000014a, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 1 | `0x6b7de0` | **COPY** | `(unique, 0x10000152, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x6b7df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6b7df8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b7df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b7e08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6b7e08` | **CBRANCH** | `` | `(ram, 0x6b7e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b7e0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6b7e0c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b7e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000032, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b7e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6b7e20` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6b7e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b7e20` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b7e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b7e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000156, 4)` | Store value to memory address |
| 16 | `0x6b7e24` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6b7e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b7e24` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b7e24` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b7e28` | **BRANCH** | `` | `(ram, 0x6b7e5c, 1)` | Unconditional jump to target address |
| 21 | `0x6b7e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x6b7e48` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b7e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6b7e48` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b7e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b7e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x10000152, 4)` | Store value to memory address |
| 27 | `0x6b7e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000014a, 4)` | Store value to memory address |
| 28 | `0x6b7e4c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b7e4c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6b7e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b7e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6b7e4c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b7e4c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b7e4c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b7e4c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b7e50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x6b7e50` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b7e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b7e54` | **INT_EQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x6b7e54` | **CBRANCH** | `` | `(ram, 0x6b7e14, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6b7e54` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6b7e54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b7e54` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b7e54` | **COPY** | `(unique, 0x10000156, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x6b7e58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 46 | `0x6b7e58` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b7e58` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b7e5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000156, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6b7e5c` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6b7e5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b7e5c` | **COPY** | `(unique, 0x1000014e, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 52 | `0x6b7e5c` | **COPY** | `(unique, 0x1000015a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x6b7e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6b7e60` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b7e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b7e68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 57 | `0x6b7e74` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x6b7e74` | **CBRANCH** | `` | `(ram, 0x6b7ecc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6b7e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x6b7e90` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6b7e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b7e90` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b7e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x1000015a, 4)` | Store value to memory address |
| 65 | `0x6b7e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000014e, 4)` | Store value to memory address |
| 66 | `0x6b7e94` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b7e94` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b7e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b7e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b7e94` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b7e94` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b7e94` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b7e94` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b7e98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b7ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x6b7e98` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6b7e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b7e9c` | **CBRANCH** | `` | `(ram, 0x6b7ecc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6b7ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b7eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b7ec0` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x6b7ec4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x6b7ec8` | **CALL** | `` | `(ram, 0x6b7fd8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 83 | `0x6b7ec8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b7ec8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6b7ec8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6b7ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b7ecc` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6b7ecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6b7edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x6b7edc` | **COPY** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 91 | `0x6b7edc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x1000014a, 4) | ? | — | 184 | 462 | 278 |
| iVar2 | (unique, 0x1000014e, 4) | ? | — | 98 | 463 | 365 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 188 | 424 | 236 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 186 | 424 | 238 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 36 | 424 | 388 |
| bVar4 | (register, 0x4000, 1) | ? | — | 100 | 105 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 130 | 369 | 239 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 369 | 369 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 128 | 372 | 244 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 372 | 372 | 0 |
| uVar3 | (unique, 0x1000015a, 4) | ? | — | 96 | 466 | 370 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 161 | 353 | 192 |
| uVar5 | (unique, 0x10000152, 4) | ? | — | 182 | 464 | 282 |
| uVar5 | (unique, 0x10000156, 4) | ? | — | 51 | 465 | 414 |
| uVar5 | (register, 0x4040, 4) | ? | — | 62 | 353 | 291 |
| ped | (register, 0x4008, 8) | ? | — | 100 | 132 | 32 |
| iMaxNumPeds | (register, 0x4018, 4) | ? | — | 132 | 132 | 0 |
| ppNearbyPeds | (register, 0x4010, 8) | ? | — | 132 | 132 | 0 |
| this | (register, 0x4000, 8) | ? | — | 100 | 445 | 345 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| iMaxNumPeds | int | 1 |
| ppNearbyPeds | CEntity * * | 1 |
| this | CPedAcquaintanceScanner * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x4a100, 1) | 0x6b7e54 | INT_EQUAL@0x6b7e54 |
| uVar5 | (register, 0x4040, 4) | 0x6b7e5c | INT_ADD@0x6b7e68 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b7de0 | — |
| block_1 | BlockNode | B1 | 0x6b7e2c | — |
| block_2 | BlockNode | B2 | 0x6b7e0c | — |
| block_3 | BlockNode | B3 | 0x6b7e54 | — |
| block_4 | BlockNode | B4 | 0x6b7e58 | — |
| block_5 | BlockNode | B5 | 0x6b7e14 | — |
| block_6 | BlockNode | B6 | 0x6b7e5c | — |
| block_7 | BlockNode | B7 | 0x6b7e78 | — |
| block_8 | BlockNode | B8 | 0x6b7ea0 | — |
| block_9 | BlockNode | B9 | 0x6b7ecc | — |
| stmt_0 | StmtNode | assignment | 0x6b7de0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000014a, 4) (ram, 0x98c258, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b7de0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000152, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6b7df8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b7df8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b7df8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b7e08 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6b7e08 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b7e2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6b7e0c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b7e0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b7e0c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000032, 8), (const, 0x9, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6b7e20 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b7e20 | 11 |
| expr_23 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b7e20 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b7e20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b7e20 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6b7e24 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000156, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b7e24 | 16 |
| expr_33 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b7e24 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b7e24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b7e24 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6b7e28 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b7e5c, 1) | — | — |
| stmt_42 | StmtNode | store | 0x6b7e48 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b7e48 | 22 |
| expr_45 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xb2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b7e48 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b7e48 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b7e48 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6b7e4c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x10000152, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6b7e4c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000014a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b7e4c | 28 |
| expr_57 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xb6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b7e4c | 29 |
| expr_59 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xb8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b7e4c | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b7e4c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b7e4c | 32 |
| expr_65 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b7e4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b7e4c | 34 |
| expr_69 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b7e4c | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6b7e50 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b7e50 | 37 |
| expr_75 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b7e50 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b7e54 | 39 |
| expr_79 | ExprNode | (unique, 0x10000021, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6b7e54 | 40 |
| expr_81 | ExprNode | None (ram, 0x6b7e14, 1), (unique, 0x10000021, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b7e54 | 41 |
| expr_83 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b7e54 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b7e54 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b7e54 | 44 |
| expr_89 | ExprNode | (unique, 0x10000156, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6b7e58 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b7e58 | 46 |
| expr_93 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b7e58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b7e5c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x10000156, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b7e5c | 49 |
| expr_99 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b7e5c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b7e5c | 51 |
| expr_103 | ExprNode | (unique, 0x1000014e, 4) (ram, 0x98c258, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b7e5c | 52 |
| expr_105 | ExprNode | (unique, 0x1000015a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6b7e60 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b7e60 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b7e60 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b7e68 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b7e74 | 57 |
| expr_115 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6b7e74 | 58 |
| expr_117 | ExprNode | None (ram, 0x6b7ecc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_118 | StmtNode | store | 0x6b7e90 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b7e90 | 60 |
| expr_121 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b7e90 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b7e90 | 62 |
| expr_125 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b7e90 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6b7e94 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x1000015a, 4) | — | — |
| stmt_130 | StmtNode | store | 0x6b7e94 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000014e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b7e94 | 66 |
| expr_133 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b7e94 | 67 |
| expr_135 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x62, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b7e94 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b7e94 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b7e94 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b7e94 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b7e94 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b7e94 | 73 |
| expr_147 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6b7e98 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x6b7ee0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x6b7e98 | 75 |
| expr_151 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b7e98 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6b7e9c | 77 |
| expr_155 | ExprNode | None (ram, 0x6b7ecc, 1), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b7ea8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b7eac | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b7ec0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b7ec4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6b7ec8 | 82 |
| expr_165 | ExprNode | None (ram, 0x6b7fd8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_166 | StmtNode | assignment | 0x6b7ec8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b7ec8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b7ec8 | 85 |
| expr_171 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x84, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b7ec8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b7ecc | 87 |
| expr_175 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b7ecc | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | return | 0x6b7edc | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b7edc | 90 |
| expr_181 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b7edc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b7de0 | (unique, 0x1000014a, 4) = copy((ram, 0x98c258, 4)) | (unique, 0x1000014a, 4) | (ram, 0x98c258, 4) | inferred |
| 1 | 0x6b7de0 | (unique, 0x10000152, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000152, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x6b7df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6b7df8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b7df8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6b7e08 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6b7e08 | if ((unique, 0x31500, 1)) goto (ram, 0x6b7e2c, 1) |  | (ram, 0x6b7e2c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6b7e0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6b7e0c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b7e0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000032, 8), (const, 0x9, 8) | inferred |
| 10 | 0x6b7e20 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x6b7e20 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x31, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x31, 4) | inferred |
| 12 | 0x6b7e20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 13 | 0x6b7e20 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b7e20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x9, 8) | inferred |
| 15 | 0x6b7e24 | *((unique, 0x100000fa, 8)) = (unique, 0x10000156, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000156, 4) | exact |
| 16 | 0x6b7e24 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x33, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x33, 4) | inferred |
| 17 | 0x6b7e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 18 | 0x6b7e24 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b7e24 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6b7e28 | branch((ram, 0x6b7e5c, 1)) |  | (ram, 0x6b7e5c, 1) | inferred |
| 21 | 0x6b7e48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x6b7e48 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xb2, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xb2, 4) | inferred |
| 23 | 0x6b7e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 24 | 0x6b7e48 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b7e48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6b7e4c | *((unique, 0x1000010a, 8)) = (unique, 0x10000152, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x10000152, 4) | exact |
| 27 | 0x6b7e4c | *((unique, 0x73e00, 8)) = (unique, 0x1000014a, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000014a, 4) | exact |
| 28 | 0x6b7e4c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xb6, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xb6, 4) | inferred |
| 29 | 0x6b7e4c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xb8, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xb8, 4) | inferred |
| 30 | 0x6b7e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 31 | 0x6b7e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 32 | 0x6b7e4c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b7e4c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6b7e4c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6b7e4c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6b7e50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x6b7e50 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6b7e50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x9, 8) | inferred |
| 39 | 0x6b7e54 | (unique, 0x10000021, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000021, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x6b7e54 | if ((unique, 0x10000021, 1)) goto (ram, 0x6b7e14, 1) |  | (ram, 0x6b7e14, 1), (unique, 0x10000021, 1) | inferred |
| 41 | 0x6b7e54 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 42 | 0x6b7e54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6b7e54 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 44 | 0x6b7e54 | (unique, 0x10000156, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000156, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x6b7e58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 46 | 0x6b7e58 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6b7e58 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b7e5c | (register, 0x4040, 4) = phi((unique, 0x10000156, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000156, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x6b7e5c | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 50 | 0x6b7e5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x6b7e5c | (unique, 0x1000014e, 4) = copy((ram, 0x98c258, 4)) | (unique, 0x1000014e, 4) | (ram, 0x98c258, 4) | inferred |
| 52 | 0x6b7e5c | (unique, 0x1000015a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000015a, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x6b7e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6b7e60 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b7e60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6b7e68 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 57 | 0x6b7e74 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x6b7e74 | if ((unique, 0x1d00, 1)) goto (ram, 0x6b7ecc, 1) |  | (ram, 0x6b7ecc, 1), (unique, 0x1d00, 1) | inferred |
| 59 | 0x6b7e90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 60 | 0x6b7e90 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x5c, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x5c, 4) | inferred |
| 61 | 0x6b7e90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 62 | 0x6b7e90 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b7e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6b7e94 | *((unique, 0x1000013a, 8)) = (unique, 0x1000015a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (unique, 0x1000015a, 4) | exact |
| 65 | 0x6b7e94 | *((unique, 0x73e00, 8)) = (unique, 0x1000014e, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000014e, 4) | exact |
| 66 | 0x6b7e94 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x60, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x60, 4) | inferred |
| 67 | 0x6b7e94 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x62, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x62, 4) | inferred |
| 68 | 0x6b7e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 69 | 0x6b7e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 70 | 0x6b7e94 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6b7e94 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b7e94 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b7e94 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6b7e98 | (register, 0x4000, 1) = (ram, 0x6b7ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6b7ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x6b7e98 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x64, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x64, 4) | inferred |
| 76 | 0x6b7e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 77 | 0x6b7e9c | if ((register, 0x4000, 1)) goto (ram, 0x6b7ecc, 1) |  | (ram, 0x6b7ecc, 1), (register, 0x4000, 1) | inferred |
| 78 | 0x6b7ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 79 | 0x6b7eac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 80 | 0x6b7ec0 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x6b7ec4 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0xffffffff, 4) | inferred |
| 82 | 0x6b7ec8 | (ram, 0x6b7fd8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (register, 0x4010, 8), (register, 0x4018, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x6b7fd8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 83 | 0x6b7ec8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x84, 4) | inferred |
| 84 | 0x6b7ec8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | inferred |
| 85 | 0x6b7ec8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x84, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x84, 4) | inferred |
| 86 | 0x6b7ec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 87 | 0x6b7ecc | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 88 | 0x6b7ecc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x6b7edc | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x6b7edc | (ram, 0x98c258, 4) = copy((ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4) | inferred |
| 91 | 0x6b7edc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7de0\n0x6b7e08"]
    BB1["Block 1\n0x6b7e2c\n0x6b7e54"]
    BB2["Block 2\n0x6b7e0c\n0x6b7e10"]
    BB3["Block 3\n0x6b7e54\n0x6b7e54"]
    BB4["Block 4\n0x6b7e58\n0x6b7e58"]
    BB5["Block 5\n0x6b7e14\n0x6b7e28"]
    BB6["Block 6\n0x6b7e5c\n0x6b7e74"]
    BB7["Block 7\n0x6b7e78\n0x6b7e9c"]
    BB8["Block 8\n0x6b7ea0\n0x6b7ec8"]
    BB9["Block 9\n0x6b7ecc\n0x6b7edc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7de0 | 0x6b7e08 | 0 | 2 |
| 1 | 0x6b7e2c | 0x6b7e54 | 1 | 1 |
| 2 | 0x6b7e0c | 0x6b7e10 | 1 | 1 |
| 3 | 0x6b7e54 | 0x6b7e54 | 2 | 2 |
| 4 | 0x6b7e58 | 0x6b7e58 | 1 | 1 |
| 5 | 0x6b7e14 | 0x6b7e28 | 1 | 1 |
| 6 | 0x6b7e5c | 0x6b7e74 | 2 | 2 |
| 7 | 0x6b7e78 | 0x6b7e9c | 1 | 2 |
| 8 | 0x6b7ea0 | 0x6b7ec8 | 1 | 1 |
| 9 | 0x6b7ecc | 0x6b7edc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7de0\n0x6b7e0b"]
    BB1["Block 1\n0x6b7e0c\n0x6b7e13"]
    BB2["Block 2\n0x6b7e14\n0x6b7e2b"]
    BB3["Block 3\n0x6b7e2c\n0x6b7e57"]
    BB4["Block 4\n0x6b7e58\n0x6b7e5b"]
    BB5["Block 5\n0x6b7e5c\n0x6b7e77"]
    BB6["Block 6\n0x6b7e78\n0x6b7e9f"]
    BB7["Block 7\n0x6b7ea0\n0x6b7ecb"]
    BB8["Block 8\n0x6b7ecc\n0x6b7edf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b7de0 | 0x6b7e0b | 11 |
| 1 | 0x6b7e0c | 0x6b7e13 | 2 |
| 2 | 0x6b7e14 | 0x6b7e2b | 6 |
| 3 | 0x6b7e2c | 0x6b7e57 | 11 |
| 4 | 0x6b7e58 | 0x6b7e5b | 1 |
| 5 | 0x6b7e5c | 0x6b7e77 | 7 |
| 6 | 0x6b7e78 | 0x6b7e9f | 10 |
| 7 | 0x6b7ea0 | 0x6b7ecb | 11 |
| 8 | 0x6b7ecc | 0x6b7edf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | iMaxNumPeds | int |
| parameter | ppNearbyPeds | CEntity * * |
| parameter | this | CPedAcquaintanceScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x6b7ee0, 8) |
| call_arg | callee: (ram, 0x6b7fd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForPedAcquaintanceEvents["ScanForPedAcquaintanceEvents"]
    IsScanPermitted_callee["IsScanPermitted"]
    ScanForPedAcquaintanceEvents -->|"call"| IsScanPermitted_callee
    FindClosestAcquaintance_callee["FindClosestAcquaintance"]
    ScanForPedAcquaintanceEvents -->|"call"| FindClosestAcquaintance_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` | `0x6b7e98` | No | No |  |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` | `0x6b7ec8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d968` | — | — | INDIRECTION | No | Yes |
| `0x8e5dd8` | — | — | DATA | No | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

