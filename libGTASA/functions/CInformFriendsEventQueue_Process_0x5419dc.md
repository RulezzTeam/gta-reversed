# Function: `Process`

> **Qualified Name:** `CInformFriendsEventQueue::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5419dc` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformFriendsEventQueue` |
| **Class** | `CInformFriendsEventQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x5419dc` .. `0x541ad7` |

## Function Metadata

**Comment:**

Events.cpp:299
DWARF DIE: 7ad3a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5419dc
 * Qualified namespace: CInformFriendsEventQueue
 * Class / struct (namespace): CInformFriendsEventQueue
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: int * | int
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:299
   DWARF DIE: 7ad3a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CInformFriendsEventQueue::Process(void)

{
  CEntity **ppAddress;
  CEntity *this;
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  
                    /* Unresolved local var: int i@[???] */
  lVar3 = 0;
  lVar4 = 0;
  do {
                    /* Begin: inline void Process(CInformFriendsEvent * this) */
    lVar2 = *(long *)((long)&ms_informFriendsEvents[0].m_pPedToInform + lVar3);
    if (lVar2 == 0) {
                    /* Begin: inline void Flush(CInformFriendsEvent * this) */
      plVar1 = *(long **)((long)&ms_informFriendsEvents[0].m_pEvent + lVar3);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
        *(undefined8 *)((long)&ms_informFriendsEvents[0].m_pEvent + lVar3) = 0;
      }
      piVar5 = &ms_informFriendsEvents[lVar4].m_informTime;
LAB_00541aa8:
      *piVar5 = 0xffffffff;
    }
    else {
      piVar5 = (int *)((long)&ms_informFriendsEvents[0].m_informTime + lVar3);
      if ((uint)*piVar5 < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add((CEventGroup *)(*(long *)(lVar2 + 0x538) + 200),
                         *(CEvent **)((long)&ms_informFriendsEvents[0].m_pEvent + lVar3),false);
                    /* Begin: inline void Flush(CInformFriendsEvent * this) */
        this = *(CEntity **)((long)&ms_informFriendsEvents[0].m_pPedToInform + lVar3);
        if (this != (CEntity *)0x0) {
          ppAddress = (CEntity **)((long)&ms_informFriendsEvents[0].m_pPedToInform + lVar3);
          CEntity::CleanUpOldReference(this,ppAddress);
          *ppAddress = (CEntity *)0x0;
        }
        plVar1 = *(long **)((long)&ms_informFriendsEvents[0].m_pEvent + lVar3);
        if (plVar1 != (long *)0x0) {
          (**(code **)(*plVar1 + 8))();
          *(undefined8 *)((long)&ms_informFriendsEvents[0].m_pEvent + lVar3) = 0;
        }
        goto LAB_00541aa8;
      }
    }
    lVar3 = lVar3 + 0x18;
    lVar4 = lVar4 + 1;
    if (lVar3 == 0xc0) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541a08` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x541a0c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x541a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x541a18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x541a18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x541a18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x541a18` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x541a18` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x541a18` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (register, 0x40a0, 8)` | Integer addition |
| 9 | `0x541a18` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 10 | `0x541a18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 11 | `0x541a1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x541a1c` | **CBRANCH** | `` | `(ram, 0x541a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x541a20` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x541a20` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x541a20` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (register, 0x40a0, 8)` | Integer addition |
| 16 | `0x541a20` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 17 | `0x541a20` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 18 | `0x541a28` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 19 | `0x541a28` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x541a28` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x541a28` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (register, 0x40a0, 8)` | Integer addition |
| 22 | `0x541a28` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 23 | `0x541a28` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 24 | `0x541a30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000219, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 25 | `0x541a30` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 26 | `0x541a34` | **CBRANCH** | `` | `(ram, 0x541aac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x541a38` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Integer addition |
| 28 | `0x541a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x541a38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 30 | `0x541a3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x541a3c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x541a3c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x541a3c` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (register, 0x40a0, 8)` | Integer addition |
| 34 | `0x541a3c` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 35 | `0x541a3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 36 | `0x541a44` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Integer addition |
| 37 | `0x541a44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 38 | `0x541a48` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 39 | `0x541a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x541a4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 41 | `0x541a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x541a50` | **CBRANCH** | `` | `(ram, 0x541a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x541a54` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x541a54` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x541a54` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (register, 0x40a0, 8)` | Integer addition |
| 46 | `0x541a54` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 47 | `0x541a54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 48 | `0x541a5c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 49 | `0x541a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x541a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x541a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x541a64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x541a64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x541a64` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x541a64` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x541a64` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (register, 0x40a0, 8)` | Integer addition |
| 57 | `0x541a64` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 58 | `0x541a64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 59 | `0x541a68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x541a68` | **CBRANCH** | `` | `(ram, 0x541aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x541a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 62 | `0x541a70` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 63 | `0x541a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x541a70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 65 | `0x541a74` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x541a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x541a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x541a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x541a78` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x541a78` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x541a78` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (register, 0x40a0, 8)` | Integer addition |
| 72 | `0x541a78` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 73 | `0x541a78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 74 | `0x541a7c` | **BRANCH** | `` | `(ram, 0x541aa8, 1)` | Unconditional jump to target address |
| 75 | `0x541a84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x541a84` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x541a84` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x541a84` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (register, 0x40a0, 8)` | Integer addition |
| 79 | `0x541a84` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 80 | `0x541a84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 81 | `0x541a88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x541a88` | **CBRANCH** | `` | `(ram, 0x541aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x541a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 84 | `0x541a90` | **INT_ADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 85 | `0x541a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x541a90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 87 | `0x541a94` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x541a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x541a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x541a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x541a98` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x541a98` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x541a98` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (register, 0x40a0, 8)` | Integer addition |
| 94 | `0x541a98` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 95 | `0x541a98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 96 | `0x541aa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x541aa4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xb064a0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x541aa4` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000099, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x541aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x541aa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 101 | `0x541aa8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x541aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x541aa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x541aac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Integer addition |
| 105 | `0x541aac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x541ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc0, 8)` | Integer equality comparison (==) |
| 107 | `0x541ab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 108 | `0x541ab8` | **CBRANCH** | `` | `(ram, 0x541a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x541ad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x541ad4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 152 | 432 | 280 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 152 | 615 | 463 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 47 | 432 | 385 |
| piVar5 | (unique, 0x23700, 8) | ? | — | 434 | 616 | 182 |
| piVar5 | (register, 0x40d0, 8) | ? | — | 131 | 434 | 303 |
| piVar5 | (register, 0x40d0, 8) | ? | — | 68 | 627 | 559 |
| this | (register, 0x4000, 8) | ? | — | 99 | 111 | 12 |
| plVar1 | (register, 0x4000, 8) | ? | — | 201 | 205 | 4 |
| plVar1 | (register, 0x4000, 8) | ? | — | 116 | 120 | 4 |
| lVar2 | (register, 0x4040, 8) | ? | — | 56 | 83 | 27 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 135 | 431 | 296 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 135 | 614 | 479 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 46 | 431 | 385 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 111 | 634 | 523 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x541a18 | PTRADD@0x541aa4, INT_ADD@0x541ab4 |
| piVar5 | (register, 0x40d0, 8) | 0x541aa8 | STORE@0x541aa8 |
| lVar3 | (register, 0x40a0, 8) | 0x541a18 | INT_ADD@0x541a18, INT_ADD@0x541a84, INT_ADD@0x541a98, INT_ADD@0x541a20, INT_ADD@0x541a2... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 46

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5419dc | — |
| block_1 | BlockNode | B1 | 0x541a18 | — |
| block_2 | BlockNode | B2 | 0x541a80 | — |
| block_3 | BlockNode | B3 | 0x541a8c | — |
| block_4 | BlockNode | B4 | 0x541aa0 | — |
| block_5 | BlockNode | B5 | 0x541a20 | — |
| block_6 | BlockNode | B6 | 0x541a38 | — |
| block_7 | BlockNode | B7 | 0x541a54 | — |
| block_8 | BlockNode | B8 | 0x541a64 | — |
| block_9 | BlockNode | B9 | 0x541a6c | — |
| block_10 | BlockNode | B10 | 0x541aa8 | — |
| block_11 | BlockNode | B11 | 0x541aac | — |
| block_12 | BlockNode | B12 | 0x541abc | — |
| stmt_0 | StmtNode | assignment | 0x541a08 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541a0c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x541a18 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x541a18 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x541a18 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541a18 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x541a18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541a18 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x541a18 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x541a18 | 9 |
| expr_19 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x541a18 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x541a1c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x541a1c | 12 |
| expr_25 | ExprNode | None (ram, 0x541a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x541a20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x541a20 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x541a20 | 15 |
| expr_31 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541a20 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x541a20 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000201, 8) | — | — |
| stmt_36 | StmtNode | load | 0x541a28 | 18 |
| expr_37 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x541a28 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x541a28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000a9, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x541a28 | 21 |
| expr_43 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x541a28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000129, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541a28 | 23 |
| expr_47 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000211, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x541a30 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x10000219, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x541a30 | 25 |
| expr_51 | ExprNode | (unique, 0x10000219, 4) (unique, 0x49300, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x541a34 | 26 |
| expr_53 | ExprNode | None (ram, 0x541aac, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x541a38 | 27 |
| expr_55 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_56 | StmtNode | load | 0x541a38 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x541a38 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_60 | StmtNode | load | 0x541a3c | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x541a3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x541a3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x541a3c | 33 |
| expr_67 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x541a3c | 34 |
| expr_69 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000141, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x541a3c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x541a44 | 36 |
| expr_73 | ExprNode | (unique, 0x10000235, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x541a44 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000235, 8) | — | — |
| stmt_76 | StmtNode | call | 0x541a48 | 38 |
| expr_77 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x541a48 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_80 | StmtNode | load | 0x541a4c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x541a50 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x541a50 | 42 |
| expr_85 | ExprNode | None (ram, 0x541a64, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x541a54 | 43 |
| expr_87 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x541a54 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x541a54 | 45 |
| expr_91 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x541a54 | 46 |
| expr_93 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x541a54 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000245, 8) | — | — |
| stmt_96 | StmtNode | call | 0x541a5c | 48 |
| expr_97 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x541a5c | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | store | 0x541a60 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x541a60 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | load | 0x541a64 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x541a64 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x541a64 | 54 |
| expr_109 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x541a64 | 55 |
| expr_111 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x541a64 | 56 |
| expr_113 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x541a64 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000159, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x541a64 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x541a68 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x541a68 | 60 |
| expr_121 | ExprNode | None (ram, 0x541aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x541a6c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x541a70 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x541a70 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x541a70 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_130 | StmtNode | call | 0x541a74 | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x541a74 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | store | 0x541a78 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x541a78 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x541a78 | 69 |
| expr_139 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x541a78 | 70 |
| expr_141 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x541a78 | 71 |
| expr_143 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x541a78 | 72 |
| expr_145 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000171, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x541a78 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x541a7c | 74 |
| expr_149 | ExprNode | None (ram, 0x541aa8, 1) | — | — |
| stmt_150 | StmtNode | load | 0x541a84 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x541a84 | 76 |
| expr_153 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x541a84 | 77 |
| expr_155 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x541a84 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x541a84 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000189, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x541a84 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x541a88 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x541a88 | 82 |
| expr_165 | ExprNode | None (ram, 0x541aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x541a8c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x541a90 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x541a90 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x541a90 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_174 | StmtNode | call | 0x541a94 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x541a94 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_178 | StmtNode | store | 0x541a98 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x541a98 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x541a98 | 91 |
| expr_183 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x541a98 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x541a98 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x541a98 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x541a98 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x541aa0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x541aa4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xb064a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x541aa4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000099, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x541aa4 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b1, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | store | 0x541aa8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x541aa8 | 101 |
| expr_203 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x541aa8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x541aa8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x541aac | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x541aac | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x541ab0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x541ab4 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x541ab8 | 108 |
| expr_217 | ExprNode | None (ram, 0x541a18, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | return | 0x541ad4 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x541ad4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541a08 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x541a0c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x541a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x541a18 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x541a18 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x541a18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 6 | 0x541a18 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 7 | 0x541a18 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 8 | 0x541a18 | (unique, 0x100001c9, 8) = (unique, 0x100001c1, 8) + (register, 0x40a0, 8) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (register, 0x40a0, 8) | exact |
| 9 | 0x541a18 | (unique, 0x100001c1, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000b9, 8) | inferred |
| 10 | 0x541a18 | (unique, 0xe300, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8) | inferred |
| 11 | 0x541a1c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x541a1c | if ((unique, 0x31600, 1)) goto (ram, 0x541a80, 1) |  | (ram, 0x541a80, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x541a20 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 14 | 0x541a20 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 15 | 0x541a20 | (unique, 0x10000201, 8) = (unique, 0x100001f9, 8) + (register, 0x40a0, 8) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (register, 0x40a0, 8) | exact |
| 16 | 0x541a20 | (unique, 0x100001f9, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000c9, 8) | inferred |
| 17 | 0x541a20 | (unique, 0x24100, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x24100, 8) | (unique, 0x10000201, 8) | inferred |
| 18 | 0x541a28 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 19 | 0x541a28 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 20 | 0x541a28 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x10, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000a9, 8), (const, 0x10, 8) | inferred |
| 21 | 0x541a28 | (unique, 0x10000211, 8) = (unique, 0x10000209, 8) + (register, 0x40a0, 8) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (register, 0x40a0, 8) | exact |
| 22 | 0x541a28 | (unique, 0x10000209, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000129, 8) | inferred |
| 23 | 0x541a28 | (register, 0x40d0, 8) = cast((unique, 0x10000211, 8)) | (register, 0x40d0, 8) | (unique, 0x10000211, 8) | inferred |
| 24 | 0x541a30 | (register, 0x105, 1) = int_less((unique, 0x10000219, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x10000219, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x541a30 | (unique, 0x10000219, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000219, 4) | (unique, 0x49300, 4) | inferred |
| 26 | 0x541a34 | if ((register, 0x105, 1)) goto (ram, 0x541aac, 1) |  | (ram, 0x541aac, 1), (register, 0x105, 1) | inferred |
| 27 | 0x541a38 | (unique, 0x1000021d, 8) = (register, 0x4040, 8) + (const, 0x538, 8) | (unique, 0x1000021d, 8) | (register, 0x4040, 8), (const, 0x538, 8) | exact |
| 28 | 0x541a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x541a38 | (unique, 0xc200, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8) | inferred |
| 30 | 0x541a3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x541a3c | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 32 | 0x541a3c | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 33 | 0x541a3c | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (register, 0x40a0, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (register, 0x40a0, 8) | exact |
| 34 | 0x541a3c | (unique, 0x10000225, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000141, 8) | inferred |
| 35 | 0x541a3c | (unique, 0xc200, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8) | inferred |
| 36 | 0x541a44 | (unique, 0x10000235, 8) = (register, 0x4040, 8) + (const, 0xc8, 8) | (unique, 0x10000235, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | exact |
| 37 | 0x541a44 | (unique, 0x23700, 8) = cast((unique, 0x10000235, 8)) | (unique, 0x23700, 8) | (unique, 0x10000235, 8) | inferred |
| 38 | 0x541a48 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 39 | 0x541a48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 40 | 0x541a4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 41 | 0x541a50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x541a50 | if ((unique, 0x31600, 1)) goto (ram, 0x541a64, 1) |  | (ram, 0x541a64, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x541a54 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 44 | 0x541a54 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 45 | 0x541a54 | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (register, 0x40a0, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (register, 0x40a0, 8) | exact |
| 46 | 0x541a54 | (unique, 0x1000023d, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000e9, 8) | inferred |
| 47 | 0x541a54 | (unique, 0x24100, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x24100, 8) | (unique, 0x10000245, 8) | inferred |
| 48 | 0x541a5c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x541a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x541a60 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 51 | 0x541a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 52 | 0x541a64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x541a64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x541a64 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 55 | 0x541a64 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 56 | 0x541a64 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (register, 0x40a0, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (register, 0x40a0, 8) | exact |
| 57 | 0x541a64 | (unique, 0x1000024d, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000159, 8) | inferred |
| 58 | 0x541a64 | (unique, 0xc200, 8) = cast((unique, 0x10000255, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8) | inferred |
| 59 | 0x541a68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x541a68 | if ((unique, 0x31600, 1)) goto (ram, 0x541aa8, 1) |  | (ram, 0x541aa8, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x541a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 62 | 0x541a70 | (unique, 0x1000025d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 63 | 0x541a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x541a70 | (unique, 0xc200, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8) | inferred |
| 65 | 0x541a74 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 66 | 0x541a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 67 | 0x541a78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 68 | 0x541a78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 69 | 0x541a78 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 70 | 0x541a78 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 71 | 0x541a78 | (unique, 0x1000026d, 8) = (unique, 0x10000265, 8) + (register, 0x40a0, 8) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (register, 0x40a0, 8) | exact |
| 72 | 0x541a78 | (unique, 0x10000265, 8) = cast((unique, 0x10000171, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000171, 8) | inferred |
| 73 | 0x541a78 | (unique, 0xc200, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8) | inferred |
| 74 | 0x541a7c | branch((ram, 0x541aa8, 1)) |  | (ram, 0x541aa8, 1) | inferred |
| 75 | 0x541a84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x541a84 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 77 | 0x541a84 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 78 | 0x541a84 | (unique, 0x100001d9, 8) = (unique, 0x100001d1, 8) + (register, 0x40a0, 8) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (register, 0x40a0, 8) | exact |
| 79 | 0x541a84 | (unique, 0x100001d1, 8) = cast((unique, 0x10000189, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000189, 8) | inferred |
| 80 | 0x541a84 | (unique, 0xc200, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8) | inferred |
| 81 | 0x541a88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x541a88 | if ((unique, 0x31600, 1)) goto (ram, 0x541aa0, 1) |  | (ram, 0x541aa0, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x541a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 84 | 0x541a90 | (unique, 0x100001e1, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 85 | 0x541a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x541a90 | (unique, 0xc200, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8) | inferred |
| 87 | 0x541a94 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 88 | 0x541a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 89 | 0x541a98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 90 | 0x541a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 91 | 0x541a98 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 92 | 0x541a98 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 93 | 0x541a98 | (unique, 0x100001f1, 8) = (unique, 0x100001e9, 8) + (register, 0x40a0, 8) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (register, 0x40a0, 8) | exact |
| 94 | 0x541a98 | (unique, 0x100001e9, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001a1, 8) | inferred |
| 95 | 0x541a98 | (unique, 0xc200, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8) | inferred |
| 96 | 0x541aa0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 97 | 0x541aa4 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xb064a0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xb064a0, 8) | inferred |
| 98 | 0x541aa4 | (unique, 0x100001b1, 8) = ptradd((unique, 0x10000099, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000099, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 99 | 0x541aa4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b1, 8), (const, 0x10, 8) | inferred |
| 100 | 0x541aa8 | *((register, 0x40d0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0xffffffff, 4) | exact |
| 101 | 0x541aa8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x541aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 103 | 0x541aa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x541aac | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | exact |
| 105 | 0x541aac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 106 | 0x541ab0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xc0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc0, 8) | inferred |
| 107 | 0x541ab4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 108 | 0x541ab8 | if ((register, 0x108, 1)) goto (ram, 0x541a18, 1) |  | (ram, 0x541a18, 1), (register, 0x108, 1) | inferred |
| 109 | 0x541ad4 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x541ad4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5419dc\n0x541a14"]
    BB1["Block 1\n0x541a18\n0x541a1c"]
    BB2["Block 2\n0x541a80\n0x541a88"]
    BB3["Block 3\n0x541a8c\n0x541a98"]
    BB4["Block 4\n0x541aa0\n0x541aa4"]
    BB5["Block 5\n0x541a20\n0x541a34"]
    BB6["Block 6\n0x541a38\n0x541a50"]
    BB7["Block 7\n0x541a54\n0x541a60"]
    BB8["Block 8\n0x541a64\n0x541a68"]
    BB9["Block 9\n0x541a6c\n0x541a7c"]
    BB10["Block 10\n0x541aa8\n0x541aa8"]
    BB11["Block 11\n0x541aac\n0x541ab8"]
    BB12["Block 12\n0x541abc\n0x541ad4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5419dc | 0x541a14 | 0 | 1 |
| 1 | 0x541a18 | 0x541a1c | 2 | 2 |
| 2 | 0x541a80 | 0x541a88 | 1 | 2 |
| 3 | 0x541a8c | 0x541a98 | 1 | 1 |
| 4 | 0x541aa0 | 0x541aa4 | 2 | 1 |
| 5 | 0x541a20 | 0x541a34 | 1 | 2 |
| 6 | 0x541a38 | 0x541a50 | 1 | 2 |
| 7 | 0x541a54 | 0x541a60 | 1 | 1 |
| 8 | 0x541a64 | 0x541a68 | 2 | 2 |
| 9 | 0x541a6c | 0x541a7c | 1 | 1 |
| 10 | 0x541aa8 | 0x541aa8 | 3 | 1 |
| 11 | 0x541aac | 0x541ab8 | 2 | 2 |
| 12 | 0x541abc | 0x541ad4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5419dc\n0x541a17"]
    BB1["Block 1\n0x541a18\n0x541a1f"]
    BB2["Block 2\n0x541a20\n0x541a37"]
    BB3["Block 3\n0x541a38\n0x541a53"]
    BB4["Block 4\n0x541a54\n0x541a63"]
    BB5["Block 5\n0x541a64\n0x541a6b"]
    BB6["Block 6\n0x541a6c\n0x541a7f"]
    BB7["Block 7\n0x541a80\n0x541a8b"]
    BB8["Block 8\n0x541a8c\n0x541a9f"]
    BB9["Block 9\n0x541aa0\n0x541aa7"]
    BB10["Block 10\n0x541aa8\n0x541aab"]
    BB11["Block 11\n0x541aac\n0x541abb"]
    BB12["Block 12\n0x541abc\n0x541ad7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5419dc | 0x541a17 | 15 |
| 1 | 0x541a18 | 0x541a1f | 2 |
| 2 | 0x541a20 | 0x541a37 | 6 |
| 3 | 0x541a38 | 0x541a53 | 7 |
| 4 | 0x541a54 | 0x541a63 | 4 |
| 5 | 0x541a64 | 0x541a6b | 2 |
| 6 | 0x541a6c | 0x541a7f | 5 |
| 7 | 0x541a80 | 0x541a8b | 3 |
| 8 | 0x541a8c | 0x541a9f | 5 |
| 9 | 0x541aa0 | 0x541aa7 | 2 |
| 10 | 0x541aa8 | 0x541aab | 1 |
| 11 | 0x541aac | 0x541abb | 4 |
| 12 | 0x541abc | 0x541ad7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 1 | 10 |
| 1 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Add_callee["Add"]
    Process -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Process -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CInformFriendsEventQueue` | `0x323c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CEventGroup` | `0x3196e0` | `0x541a48` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x541a5c` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541a74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541a94` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ed0` | — | — | DATA | No | Yes |
| `0x323c4c` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | COMPUTED_CALL | Yes | Yes |
| `0x874088` | — | — | INDIRECTION | No | Yes |
| `0x8be860` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | WRITE | Yes | Yes |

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

