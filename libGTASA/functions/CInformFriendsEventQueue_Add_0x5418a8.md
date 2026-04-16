# Function: `Add`

> **Qualified Name:** `CInformFriendsEventQueue::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5418a8` |
| **Signature** | `bool Add(CPed * pPedToInform, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CInformFriendsEventQueue` |
| **Class** | `CInformFriendsEventQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x5418a8` .. `0x5419db` |

## Function Metadata

**Comment:**

Events.cpp:245
DWARF DIE: 7ad2bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5418a8
 * Qualified namespace: CInformFriendsEventQueue
 * Class / struct (namespace): CInformFriendsEventQueue
 * Signature: bool Add(CPed * pPedToInform, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: long | long
 * TYPE: CEvent * * | CEvent
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:245
   DWARF DIE: 7ad2bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CInformFriendsEventQueue::Add(CPed *pPedToInform,CEvent *pEvent)

{
  uint32 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  CEvent **ppCVar8;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iEmptySlot@[???] */
  lVar7 = -1;
  ppCVar8 = &ms_informFriendsEvents[0].m_pEvent;
  iVar6 = -1;
  do {
    if (((CInformFriendsEvent *)(ppCVar8 + -1))->m_pPedToInform == pPedToInform) {
      iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent);
      iVar4 = (*(*ppCVar8)->_vptr_CEvent[2])(*ppCVar8);
      if (iVar3 == iVar4) goto LAB_005419c0;
    }
    else if ((iVar6 == -1) && (iVar6 = -1, *ppCVar8 == (CEvent *)0x0)) {
      iVar6 = (int)lVar7 + 1;
    }
    lVar7 = lVar7 + 1;
    ppCVar8 = ppCVar8 + 3;
  } while (lVar7 < 7);
  if (iVar6 == -1) {
LAB_005419c0:
    bVar2 = false;
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
                    /* Begin: inline void Set(CInformFriendsEvent * this, CPed * pPed, CEvent *
                       pEvent, int iTime) */
    ms_informFriendsEvents[iVar6].m_pPedToInform = pPedToInform;
    if (pPedToInform != (CPed *)0x0) {
      CEntity::RegisterReference
                ((CEntity *)pPedToInform,(CEntity **)(ms_informFriendsEvents + iVar6));
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar1 = CTimer::m_snTimeInMilliseconds;
    bVar2 = true;
    ms_informFriendsEvents[iVar6].m_pEvent = pEvent;
    ms_informFriendsEvents[iVar6].m_informTime =
         (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 500.0) + 300 + uVar1;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5418d4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x5418d8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5418d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5418dc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x5418e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 5 | `0x5418e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5418e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5418e0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5418e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5418e0` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5418e0` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5418e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 12 | `0x5418e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x5418e8` | **CBRANCH** | `` | `(ram, 0x541904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5418ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 15 | `0x5418f0` | **CBRANCH** | `` | `(ram, 0x541934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5418f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 17 | `0x5418f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x5418fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5418fc` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x5418fc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 21 | `0x5418fc` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x541904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 23 | `0x541904` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54190c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x54190c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x541910` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x541910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x541914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 29 | `0x54191c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 30 | `0x54191c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x541924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x541924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x541928` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x541928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x54192c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 36 | `0x541930` | **CBRANCH** | `` | `(ram, 0x5419c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x541934` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x541934` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x541934` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x54193c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x541940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 42 | `0x541940` | **CBRANCH** | `` | `(ram, 0x5418e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x541944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 44 | `0x541948` | **CBRANCH** | `` | `(ram, 0x5419c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x541950` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x541950` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x541954` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x541954` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x541954` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x541958` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 51 | `0x541958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54196c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 53 | `0x541970` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 54 | `0x541974` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 55 | `0x541978` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 56 | `0x54197c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x541980` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x12c, 4)` | Integer addition |
| 58 | `0x541984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x541984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x541984` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x541988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x541988` | **CBRANCH** | `` | `(ram, 0x541998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x541994` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | Direct function call |
| 64 | `0x541994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x541994` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x541994` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 67 | `0x541998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x541998` | **COPY** | `(unique, 0x100000f3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 69 | `0x5419a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x5419b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 71 | `0x5419b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5419b0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5419b0` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000053, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5419b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5419b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (unique, 0x100000f3, 4)` | Integer addition |
| 76 | `0x5419b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 77 | `0x5419b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5419b8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5419b8` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000063, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5419b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5419bc` | **BRANCH** | `` | `(ram, 0x5419c4, 1)` | Unconditional jump to target address |
| 82 | `0x5419c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x5419c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5419c4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5419c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5419d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x5419d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 88 | `0x5419d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 97 | 513 | 416 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 97 | 513 | 416 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 43 | 513 | 470 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 515 | 809 | 294 |
| ppCVar8 | (unique, 0x23700, 8) | ? | — | 515 | 812 | 297 |
| ppCVar8 | (register, 0x40c8, 8) | ? | — | 77 | 812 | 735 |
| uVar5 | (register, 0x4000, 4) | ? | — | 140 | 155 | 15 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 91 | 672 | 581 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 506 | 672 | 166 |
| iVar6 | (register, 0x40d0, 4) | ? | — | 69 | 672 | 603 |
| iVar6 | (register, 0x40d0, 4) | ? | — | 671 | 674 | 3 |
| iVar6 | (register, 0x40d0, 4) | ? | — | 125 | 826 | 701 |
| iVar3 | (register, 0x4000, 4) | ? | — | 255 | 271 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 266 | 271 | 5 |
| pPedToInform | (register, 0x4000, 8) | ? | — | 58 | 829 | 771 |
| uVar1 | (unique, 0x100000f3, 4) | ? | — | 206 | 827 | 621 |
| bVar2 | (register, 0x4000, 1) | ? | — | 437 | 789 | 352 |
| bVar2 | (register, 0x4000, 1) | ? | — | 787 | 789 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 788 | 789 | 1 |
| pEvent | (register, 0x4008, 8) | ? | — | 202 | 811 | 609 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedToInform | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40c0, 8) | 0x5418e0 | SUBPIECE@0x5418fc, INT_ADD@0x541934 |
| ppCVar8 | (register, 0x40c8, 8) | 0x5418e0 | PTRADD@0x5418e0, LOAD@0x541914, LOAD@0x5418f4, PTRADD@0x54193c |
| iVar6 | (register, 0x40d0, 4) | 0x5418e0 | INT_EQUAL@0x5418ec, MULTIEQUAL@0x541934, MULTIEQUAL@0x541934 |
| iVar6 | (register, 0x40d0, 4) | 0x541934 | MULTIEQUAL@0x5418e0, INT_EQUAL@0x541944, INT_SEXT@0x541954, INT_SEXT@0x541950, INT_SEXT... |
| bVar2 | (register, 0x4000, 1) | 0x5419c4 | COPY@0x5419d8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 54

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5418a8 | — |
| block_1 | BlockNode | B1 | 0x5418e0 | — |
| block_2 | BlockNode | B2 | 0x541904 | — |
| block_3 | BlockNode | B3 | 0x5418ec | — |
| block_4 | BlockNode | B4 | 0x5418f4 | — |
| block_5 | BlockNode | B5 | 0x5418fc | — |
| block_6 | BlockNode | B6 | 0x541934 | — |
| block_7 | BlockNode | B7 | 0x541944 | — |
| block_8 | BlockNode | B8 | 0x5419c0 | — |
| block_9 | BlockNode | B9 | 0x54194c | — |
| block_10 | BlockNode | B10 | 0x54198c | — |
| block_11 | BlockNode | B11 | 0x541998 | — |
| block_12 | BlockNode | B12 | 0x5419c4 | — |
| stmt_0 | StmtNode | assignment | 0x5418d4 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5418d8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5418d8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5418dc | 3 |
| expr_7 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5418e0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5418e0 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5418e0 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5418e0 | 7 |
| expr_15 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5418e0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5418e0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x5418e0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5418e0 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5418e4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5418e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x541904, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5418ec | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5418f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x541934, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5418f4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5418f8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5418fc | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5418fc | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5418fc | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5418fc | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x541904 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541904 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x54190c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54190c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x541910 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x541910 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | load | 0x541914 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x54191c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54191c | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x541924 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x541924 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x541928 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x541928 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x54192c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x541930 | 36 |
| expr_73 | ExprNode | None (ram, 0x5419c0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x541934 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x541934 | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x541934 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x54193c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x541940 | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x541940 | 42 |
| expr_85 | ExprNode | None (ram, 0x5418e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x541944 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x541948 | 44 |
| expr_89 | ExprNode | None (ram, 0x5419c0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x541950 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (register, 0x40d0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x541950 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (register, 0x40d0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x541954 | 47 |
| expr_95 | ExprNode | (unique, 0x6db00, 8) (register, 0x40d0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x541954 | 48 |
| expr_97 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x541954 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_100 | StmtNode | call | 0x541958 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x541958 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x54196c | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x541970 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x541974 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x541978 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54197c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x541980 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x12c, 4) | — | — |
| stmt_116 | StmtNode | store | 0x541984 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x541984 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x541984 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x541988 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x541988 | 62 |
| expr_125 | ExprNode | None (ram, 0x541998, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x541994 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x541994 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x541994 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x541994 | 66 |
| expr_133 | ExprNode | (unique, 0x10000107, 8) (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x541998 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x541998 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5419a8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5419b0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5419b0 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5419b0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5419b0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000053, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x5419b0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5419b4 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_152 | StmtNode | store | 0x5419b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5419b8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5419b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5419b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000063, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x5419b8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x5419bc | 81 |
| expr_163 | ExprNode | None (ram, 0x5419c4, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5419c0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5419c0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5419c4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5419c4 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | return | 0x5419d8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5419d8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5419d8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5418d4 | (register, 0x40c0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x5418d8 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 2 | 0x5418d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5418dc | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x5418e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 5 | 0x5418e0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x5418e0 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5418e0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 8 | 0x5418e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 9 | 0x5418e0 | (unique, 0x100000f7, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x100000f7, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5418e0 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5418e0 | (unique, 0xcb00, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f7, 8) | inferred |
| 12 | 0x5418e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x5418e8 | if ((register, 0x108, 1)) goto (ram, 0x541904, 1) |  | (ram, 0x541904, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5418ec | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | inferred |
| 15 | 0x5418f0 | if ((register, 0x108, 1)) goto (ram, 0x541934, 1) |  | (ram, 0x541934, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5418f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 17 | 0x5418f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5418fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5418fc | (unique, 0x3c500, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 20 | 0x5418fc | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 21 | 0x5418fc | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 22 | 0x541904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 23 | 0x541904 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x54190c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x54190c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x541910 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x541910 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 28 | 0x541914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 29 | 0x54191c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 30 | 0x54191c | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x541924 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x541924 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x541928 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x541928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 35 | 0x54192c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x541930 | if ((register, 0x108, 1)) goto (ram, 0x5419c0, 1) |  | (ram, 0x5419c0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x541934 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 38 | 0x541934 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40b8, 4), (unique, 0x3c500, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40b8, 4)... | inferred |
| 39 | 0x541934 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 40 | 0x54193c | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 41 | 0x541940 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x7, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 42 | 0x541940 | if ((unique, 0x2400, 1)) goto (ram, 0x5418e0, 1) |  | (ram, 0x5418e0, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x541944 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x541948 | if ((register, 0x108, 1)) goto (ram, 0x5419c0, 1) |  | (ram, 0x5419c0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x541950 | (register, 0x40b8, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40b8, 8) | (register, 0x40d0, 4) | inferred |
| 46 | 0x541950 | (register, 0x40b8, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x40b8, 8) | (register, 0x40d0, 4) | inferred |
| 47 | 0x541954 | (unique, 0x6db00, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x6db00, 8) | (register, 0x40d0, 4) | inferred |
| 48 | 0x541954 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 49 | 0x541954 | (register, 0x40a8, 8) = ptradd((unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 50 | 0x541958 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 51 | 0x541958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 52 | 0x54196c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 53 | 0x541970 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 54 | 0x541974 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 55 | 0x541978 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 56 | 0x54197c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x541980 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x12c, 4) | exact |
| 58 | 0x541984 | *((unique, 0x100000e3, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x4000, 8) | exact |
| 59 | 0x541984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 60 | 0x541984 | (unique, 0x100000e3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x541988 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x541988 | if ((unique, 0x31600, 1)) goto (ram, 0x541998, 1) |  | (ram, 0x541998, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x541994 | (ram, 0x325aa0, 8)((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 64 | 0x541994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 65 | 0x541994 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x541994 | (unique, 0x10000107, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000107, 8) | (register, 0x40a8, 8) | inferred |
| 67 | 0x541998 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x541998 | (unique, 0x100000f3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000f3, 4) | (ram, 0xcdc558, 4) | inferred |
| 69 | 0x5419a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x5419b0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 71 | 0x5419b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 72 | 0x5419b0 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 73 | 0x5419b0 | (unique, 0x100000ab, 8) = ptradd((unique, 0x10000053, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000053, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 74 | 0x5419b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5419b4 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (unique, 0x100000f3, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (unique, 0x100000f3, 4) | exact |
| 76 | 0x5419b8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 77 | 0x5419b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 78 | 0x5419b8 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 79 | 0x5419b8 | (unique, 0x100000bb, 8) = ptradd((unique, 0x10000063, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000063, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 80 | 0x5419b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 81 | 0x5419bc | branch((ram, 0x5419c4, 1)) |  | (ram, 0x5419c4, 1) | inferred |
| 82 | 0x5419c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x5419c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x5419c4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 85 | 0x5419c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x5419d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x5419d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 88 | 0x5419d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5418a8\n0x5418dc"]
    BB1["Block 1\n0x5418e0\n0x5418e8"]
    BB2["Block 2\n0x541904\n0x541930"]
    BB3["Block 3\n0x5418ec\n0x5418f0"]
    BB4["Block 4\n0x5418f4\n0x5418fc"]
    BB5["Block 5\n0x5418fc\n0x5418fc"]
    BB6["Block 6\n0x541934\n0x541940"]
    BB7["Block 7\n0x541944\n0x541948"]
    BB8["Block 8\n0x5419c0\n0x5419c0"]
    BB9["Block 9\n0x54194c\n0x541988"]
    BB10["Block 10\n0x54198c\n0x541994"]
    BB11["Block 11\n0x541998\n0x5419bc"]
    BB12["Block 12\n0x5419c4\n0x5419d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5418a8 | 0x5418dc | 0 | 1 |
| 1 | 0x5418e0 | 0x5418e8 | 2 | 2 |
| 2 | 0x541904 | 0x541930 | 1 | 2 |
| 3 | 0x5418ec | 0x5418f0 | 1 | 2 |
| 4 | 0x5418f4 | 0x5418fc | 1 | 2 |
| 5 | 0x5418fc | 0x5418fc | 1 | 1 |
| 6 | 0x541934 | 0x541940 | 4 | 2 |
| 7 | 0x541944 | 0x541948 | 1 | 2 |
| 8 | 0x5419c0 | 0x5419c0 | 2 | 1 |
| 9 | 0x54194c | 0x541988 | 1 | 2 |
| 10 | 0x54198c | 0x541994 | 1 | 1 |
| 11 | 0x541998 | 0x5419bc | 2 | 1 |
| 12 | 0x5419c4 | 0x5419d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5418a8\n0x5418df"]
    BB1["Block 1\n0x5418e0\n0x5418eb"]
    BB2["Block 2\n0x5418ec\n0x5418f3"]
    BB3["Block 3\n0x5418f4\n0x541903"]
    BB4["Block 4\n0x541904\n0x541933"]
    BB5["Block 5\n0x541934\n0x541943"]
    BB6["Block 6\n0x541944\n0x54194b"]
    BB7["Block 7\n0x54194c\n0x54198b"]
    BB8["Block 8\n0x54198c\n0x541997"]
    BB9["Block 9\n0x541998\n0x5419bf"]
    BB10["Block 10\n0x5419c0\n0x5419c3"]
    BB11["Block 11\n0x5419c4\n0x5419db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5418a8 | 0x5418df | 14 |
| 1 | 0x5418e0 | 0x5418eb | 3 |
| 2 | 0x5418ec | 0x5418f3 | 2 |
| 3 | 0x5418f4 | 0x541903 | 4 |
| 4 | 0x541904 | 0x541933 | 12 |
| 5 | 0x541934 | 0x541943 | 4 |
| 6 | 0x541944 | 0x54194b | 2 |
| 7 | 0x54194c | 0x54198b | 16 |
| 8 | 0x54198c | 0x541997 | 3 |
| 9 | 0x541998 | 0x5419bf | 10 |
| 10 | 0x5419c0 | 0x5419c3 | 1 |
| 11 | 0x5419c4 | 0x5419db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 1 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 1 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedToInform | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    InformRespectedFriends_caller["InformRespectedFriends"]
    InformRespectedFriends_caller --> Add
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    rand_callee["rand"]
    Add -->|"call"| rand_callee
    RegisterReference_callee["RegisterReference"]
    Add -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x542488` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541910` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x541928` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x541958` | No | Yes | rand |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x541994` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874080` | — | — | INDIRECTION | No | Yes |
| `0x8be830` | — | — | DATA | No | Yes |
| `0x5425f0` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | WRITE | Yes | Yes |

## Class Context: `CInformFriendsEventQueue`

```mermaid
classDiagram
    class CInformFriendsEventQueue {
        undefined ?
        Flush()
        Process()
        Init()
        CInformFriendsEventQueue()
        ~CInformFriendsEventQueue()
    }
    note "No inheritance relations found"
```

