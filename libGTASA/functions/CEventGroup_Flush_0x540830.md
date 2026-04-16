# Function: `Flush`

> **Qualified Name:** `CEventGroup::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540830` |
| **Signature** | `void Flush(CEventGroup * this, bool bKeepJoinGroupScriptCommands)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x540830` .. `0x54092f` |

## Function Metadata

**Comment:**

EventGroup.cpp:25
DWARF DIE: 799739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CEventGroup * this, bool bKeepJoinGroupScriptCommands)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540830
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: void Flush(CEventGroup * this, bool bKeepJoinGroupScriptCommands)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: CEvent * | CEvent
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:25
   DWARF DIE: 799739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CEventGroup * this, bool bKeepJoinGroupScriptCommands) */

void __thiscall CEventGroup::Flush(CEventGroup *this,bool bKeepJoinGroupScriptCommands)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  CEvent *pCVar4;
  long lVar5;
  
                    /* Unresolved local var: CEvent * pEventToKeep@[???]
                       Unresolved local var: int i@[???] */
  if (bKeepJoinGroupScriptCommands) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (this->m_iNoOfEvents < 1) {
      iVar1 = 0;
      goto LAB_00540900;
    }
    lVar5 = 0;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CEvent * pEvent@[???] */
    do {
      pCVar4 = this->m_events[lVar5];
      iVar1 = (*pCVar4->_vptr_CEvent[2])(pCVar4);
      if (((iVar1 == 0x20) && (*(long **)&pCVar4[1].m_iAccumulatedTime != (long *)0x0)) &&
         (iVar1 = (**(code **)(**(long **)&pCVar4[1].m_iAccumulatedTime + 0x28))(), iVar1 == 0xf3))
      {
        pCVar4 = this->m_events[lVar5];
        this->m_events[lVar5] = (CEvent *)0x0;
        uVar2 = this->m_iNoOfEvents;
        uVar3 = (ulong)uVar2;
        goto joined_r0x00540928;
      }
      uVar3 = (ulong)this->m_iNoOfEvents;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar3);
  }
  else {
    uVar3 = (ulong)(uint)this->m_iNoOfEvents;
  }
  pCVar4 = (CEvent *)0x0;
  uVar2 = (uint)uVar3;
joined_r0x00540928:
  if (0 < (int)uVar2) {
    lVar5 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEvent * pEvent@[???] */
    do {
      if (this->m_events[lVar5] != (CEvent *)0x0) {
        (*this->m_events[lVar5]->_vptr_CEvent[1])();
        this->m_events[lVar5] = (CEvent *)0x0;
        uVar3 = (ulong)(uint)this->m_iNoOfEvents;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)uVar3);
  }
  this->m_iNoOfEvents = 0;
  if (pCVar4 == (CEvent *)0x0) {
    return;
  }
  iVar1 = 1;
  this->m_events[0] = pCVar4;
LAB_00540900:
  this->m_iNoOfEvents = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540844` | **CBRANCH** | `` | `(ram, 0x5408a8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1 | `0x540848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x540848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x540850` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x540850` | **CBRANCH** | `` | `(ram, 0x5408fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x540854` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x54085c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x54085c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54085c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54085c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x540860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 11 | `0x540860` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x540868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x540868` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x54086c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x540870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 16 | `0x540874` | **CBRANCH** | `` | `(ram, 0x540894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x540878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 18 | `0x540878` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x540878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x540878` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x54087c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x54087c` | **CBRANCH** | `` | `(ram, 0x540894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x540880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 24 | `0x540884` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 25 | `0x540884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x540884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 27 | `0x540888` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x54088c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf3, 4)` | Integer equality comparison (==) |
| 29 | `0x540890` | **CBRANCH** | `` | `(ram, 0x540914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x540894` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x540894` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x540894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x540898` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x5408a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001c1, 8)` | Signed integer less-than (<) |
| 35 | `0x5408a0` | **CBRANCH** | `` | `(ram, 0x54085c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5408a0` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x5408a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5408a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001ad, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x5408a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5408a8` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 41 | `0x5408ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x5408ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5408b0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x5408b8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x5408c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x5408c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001a0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5408c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5408c0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5408c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bd, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5408c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5408c4` | **CBRANCH** | `` | `(ram, 0x5408dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5408c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 53 | `0x5408c8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5408cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5408cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5408d0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x5408d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x5408d4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5408d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5408d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5408d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001cd, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x5408d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5408d8` | **CAST** | `(unique, 0x100001cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 64 | `0x5408dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x5408dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5408e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5408e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x5408e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 69 | `0x5408e4` | **CBRANCH** | `` | `(ram, 0x5408c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5408e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x5408e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5408ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x5408ec` | **CBRANCH** | `` | `(ram, 0x540904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5408f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 75 | `0x5408f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000198, 8)` | Store value to memory address |
| 76 | `0x5408f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5408f8` | **BRANCH** | `` | `(ram, 0x540900, 1)` | Unconditional jump to target address |
| 78 | `0x5408fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x540900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 80 | `0x540900` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x540900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x540910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x540910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x540918` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x540918` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x540918` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x54091c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x54091c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54091c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x540920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x540920` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x540920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x540928` | **INT_SLESS** | `(unique, 0x100001a8, 1)` | `(const, 0x0, 4), (unique, 0x100001c9, 4)` | Signed integer less-than (<) |
| 94 | `0x540928` | **CBRANCH** | `` | `(ram, 0x5408b8, 1), (unique, 0x100001a8, 1)` | Conditional branch based on boolean condition |
| 95 | `0x540928` | **MULTIEQUAL** | `(unique, 0x10000198, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x540928` | **MULTIEQUAL** | `(unique, 0x100001a0, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x540928` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x540928` | **CAST** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bKeepJoinGroupScriptCommands | (register, 0x4008, 1) | ? | — | 30 | 30 | 0 |
| this | (register, 0x4000, 8) | ? | — | 714 | 752 | 38 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 72 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 89 | 95 | 6 |
| iVar1 | (register, 0x4040, 4) | ? | — | 199 | 633 | 434 |
| iVar1 | (register, 0x4040, 4) | ? | — | 633 | 634 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 632 | 633 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 235 | 762 | 527 |
| uVar2 | (unique, 0x100001a9, 4) | ? | — | 762 | 767 | 5 |
| uVar2 | (register, 0x4040, 4) | ? | — | 575 | 762 | 187 |
| uVar3 | (unique, 0x100001a0, 8) | ? | — | 591 | 760 | 169 |
| uVar3 | (register, 0x4040, 8) | ? | — | 577 | 591 | 14 |
| uVar3 | (register, 0x4040, 8) | ? | — | 590 | 591 | 1 |
| uVar3 | (register, 0x4040, 8) | ? | — | 167 | 590 | 423 |
| uVar3 | (register, 0x4040, 8) | ? | — | 236 | 760 | 524 |
| uVar3 | (register, 0x4040, 8) | ? | — | 575 | 760 | 185 |
| uVar3 | (register, 0x4040, 8) | ? | — | 254 | 589 | 335 |
| uVar3 | (register, 0x4040, 8) | ? | — | 103 | 766 | 663 |
| pCVar4 | (unique, 0x10000198, 8) | ? | — | 192 | 759 | 567 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 58 | 721 | 663 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 230 | 759 | 529 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 123 | 759 | 636 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 107 | 600 | 493 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 171 | 604 | 433 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 107 | 751 | 644 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 46 | 600 | 554 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 171 | 735 | 564 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 136 | 604 | 468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bKeepJoinGroupScriptCommands | bool | 1 |
| this | CEventGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x540900 | STORE@0x540900 |
| uVar2 | (unique, 0x100001a9, 4) | 0x540928 | CAST@0x540928 |
| uVar3 | (unique, 0x100001a0, 8) | 0x540928 | MULTIEQUAL@0x5408c0 |
| uVar3 | (register, 0x4040, 8) | 0x5408dc | MULTIEQUAL@0x5408c0, SUBPIECE@0x5408e0 |
| uVar3 | (register, 0x4040, 8) | 0x5408c0 | MULTIEQUAL@0x5408dc |
| uVar3 | (register, 0x4040, 8) | 0x5408ac | SUBPIECE@0x5408b0, MULTIEQUAL@0x540928 |
| pCVar4 | (unique, 0x10000198, 8) | 0x540928 | INT_EQUAL@0x5408ec, STORE@0x5408f4 |
| lVar5 | (register, 0x40a8, 8) | 0x54085c | PTRADD@0x54085c, PTRADD@0x540918, PTRADD@0x54091c, INT_ADD@0x540898 |
| lVar5 | (register, 0x40a8, 8) | 0x5408c0 | PTRADD@0x5408c0, PTRADD@0x5408d4, INT_ADD@0x5408dc |

### SSA Def-Use Graph

Nodes: 28 | Edges: 80

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540830 | — |
| block_1 | BlockNode | B1 | 0x5408a8 | — |
| block_2 | BlockNode | B2 | 0x540848 | — |
| block_3 | BlockNode | B3 | 0x5408fc | — |
| block_4 | BlockNode | B4 | 0x540854 | — |
| block_5 | BlockNode | B5 | 0x54085c | — |
| block_6 | BlockNode | B6 | 0x540878 | — |
| block_7 | BlockNode | B7 | 0x540880 | — |
| block_8 | BlockNode | B8 | 0x540914 | — |
| block_9 | BlockNode | B9 | 0x540894 | — |
| block_10 | BlockNode | B10 | 0x5408ac | — |
| block_11 | BlockNode | B11 | 0x540928 | — |
| block_12 | BlockNode | B12 | 0x5408b8 | — |
| block_13 | BlockNode | B13 | 0x5408c0 | — |
| block_14 | BlockNode | B14 | 0x5408c8 | — |
| block_15 | BlockNode | B15 | 0x5408dc | — |
| block_16 | BlockNode | B16 | 0x5408e8 | — |
| block_17 | BlockNode | B17 | 0x540904 | — |
| block_18 | BlockNode | B18 | 0x5408f0 | — |
| block_19 | BlockNode | B19 | 0x540900 | — |
| stmt_0 | StmtNode | branch | 0x540844 | 0 |
| expr_1 | ExprNode | None (ram, 0x5408a8, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | load | 0x540848 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540848 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x540850 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x540850 | 4 |
| expr_9 | ExprNode | None (ram, 0x5408fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x540854 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x54085c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54085c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54085c | 8 |
| expr_17 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54085c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x540860 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540860 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x540868 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540868 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x54086c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x540870 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x540874 | 16 |
| expr_33 | ExprNode | None (ram, 0x540894, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x540878 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x540878 | 18 |
| expr_37 | ExprNode | (unique, 0x10000085, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x540878 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x540878 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54087c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x54087c | 22 |
| expr_45 | ExprNode | None (ram, 0x540894, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x540880 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540884 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x540884 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x540884 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_54 | StmtNode | call | 0x540888 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54088c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf3, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x540890 | 29 |
| expr_59 | ExprNode | None (ram, 0x540914, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x540894 | 30 |
| expr_61 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x540894 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x540894 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x540898 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5408a0 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5408a0 | 35 |
| expr_71 | ExprNode | None (ram, 0x54085c, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5408a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5408a8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5408a8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ad, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5408a8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5408a8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ad, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5408ac | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5408ac | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5408b0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5408b8 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5408c0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5408c0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a0, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5408c0 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5408c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5408c0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bd, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x5408c4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5408c4 | 51 |
| expr_103 | ExprNode | None (ram, 0x5408dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5408c8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5408c8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5408cc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5408cc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x5408d0 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5408d4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5408d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5408d4 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | load | 0x5408d8 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5408d8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x100001cd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5408d8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5408d8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5408dc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5408dc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5408e0 | 66 |
| expr_133 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5408e0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5408e4 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5408e4 | 69 |
| expr_139 | ExprNode | None (ram, 0x5408c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | store | 0x5408e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5408e8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5408ec | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5408ec | 73 |
| expr_147 | ExprNode | None (ram, 0x540904, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5408f0 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | store | 0x5408f4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000198, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5408f4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5408f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x540900, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5408fc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x540900 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x540900 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x540900 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | return | 0x540910 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x540910 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x540918 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x540918 | 85 |
| expr_171 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x540918 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | store | 0x54091c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54091c | 88 |
| expr_177 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54091c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x540920 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x540920 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x540920 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x540928 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a8, 1) (const, 0x0, 4), (unique, 0x100001c9, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x540928 | 94 |
| expr_189 | ExprNode | None (ram, 0x5408b8, 1), (unique, 0x100001a8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x540928 | 95 |
| expr_191 | ExprNode | (unique, 0x10000198, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x540928 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x540928 | 97 |
| expr_195 | ExprNode | (unique, 0x100001a9, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x540928 | 98 |
| expr_197 | ExprNode | (unique, 0x100001c9, 4) (unique, 0x100001a9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540844 | if ((register, 0x4008, 1)) goto (ram, 0x5408a8, 1) |  | (ram, 0x5408a8, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x540848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x540848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x540850 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x540850 | if ((unique, 0x2400, 1)) goto (ram, 0x5408fc, 1) |  | (ram, 0x5408fc, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x540854 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x54085c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x54085c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x54085c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x54085c | (unique, 0xe300, 8) = ptradd((unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000065, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x540860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 11 | 0x540860 | (unique, 0x1000007d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x540868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x540868 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x54086c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x540870 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 16 | 0x540874 | if ((register, 0x108, 1)) goto (ram, 0x540894, 1) |  | (ram, 0x540894, 1), (register, 0x108, 1) | inferred |
| 17 | 0x540878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 18 | 0x540878 | (unique, 0x10000085, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000085, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x540878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 20 | 0x540878 | (unique, 0x100001b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x54087c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54087c | if ((unique, 0x31600, 1)) goto (ram, 0x540894, 1) |  | (ram, 0x540894, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x540880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 24 | 0x540884 | (unique, 0x100001b9, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 25 | 0x540884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x540884 | (unique, 0xc200, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8) | inferred |
| 27 | 0x540888 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x54088c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf3, 4) | inferred |
| 29 | 0x540890 | if ((register, 0x108, 1)) goto (ram, 0x540914, 1) |  | (ram, 0x540914, 1), (register, 0x108, 1) | inferred |
| 30 | 0x540894 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x540894 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 32 | 0x540894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x540898 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 34 | 0x5408a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001c1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001c1, 8) | inferred |
| 35 | 0x5408a0 | if ((unique, 0x2400, 1)) goto (ram, 0x54085c, 1) |  | (ram, 0x54085c, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x5408a0 | (unique, 0x100001c1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x5408a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5408a8 | (register, 0x4040, 8) = int_zext((unique, 0x100001ad, 4)) | (register, 0x4040, 8) | (unique, 0x100001ad, 4) | inferred |
| 39 | 0x5408a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x5408a8 | (unique, 0x100001ad, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001ad, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x5408ac | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x5408ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x5408b0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 44 | 0x5408b8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x5408c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x5408c0 | (register, 0x4040, 8) = phi((unique, 0x100001a0, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100001a0, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x5408c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x5408c0 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x5408c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bd, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5408c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5408c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5408dc, 1) |  | (ram, 0x5408dc, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x5408c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 53 | 0x5408c8 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5408cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5408cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5408d0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 57 | 0x5408d4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x5408d4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x5408d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5408d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5408d8 | (register, 0x4040, 8) = int_zext((unique, 0x100001cd, 4)) | (register, 0x4040, 8) | (unique, 0x100001cd, 4) | inferred |
| 62 | 0x5408d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 63 | 0x5408d8 | (unique, 0x100001cd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001cd, 4) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x5408dc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 65 | 0x5408dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x5408e0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 67 | 0x5408e0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 68 | 0x5408e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 69 | 0x5408e4 | if ((unique, 0x2400, 1)) goto (ram, 0x5408c0, 1) |  | (ram, 0x5408c0, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x5408e8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 71 | 0x5408e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 72 | 0x5408ec | (unique, 0x31600, 1) = int_equal((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5408ec | if ((unique, 0x31600, 1)) goto (ram, 0x540904, 1) |  | (ram, 0x540904, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x5408f0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 75 | 0x5408f4 | *((unique, 0xc200, 8)) = (unique, 0x10000198, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000198, 8) | exact |
| 76 | 0x5408f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x5408f8 | branch((ram, 0x540900, 1)) |  | (ram, 0x540900, 1) | inferred |
| 78 | 0x5408fc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x540900 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 80 | 0x540900 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 81 | 0x540900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x540910 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x540910 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x540918 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x540918 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x540918 | (unique, 0xc200, 8) = ptradd((unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 87 | 0x54091c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 88 | 0x54091c | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x54091c | (unique, 0xc200, 8) = ptradd((unique, 0x10000165, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 90 | 0x540920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x540920 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 92 | 0x540920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x540928 | (unique, 0x100001a8, 1) = int_sless((const, 0x0, 4), (unique, 0x100001c9, 4)) | (unique, 0x100001a8, 1) | (const, 0x0, 4), (unique, 0x100001c9, 4) | inferred |
| 94 | 0x540928 | if ((unique, 0x100001a8, 1)) goto (ram, 0x5408b8, 1) |  | (ram, 0x5408b8, 1), (unique, 0x100001a8, 1) | inferred |
| 95 | 0x540928 | (unique, 0x10000198, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000198, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 96 | 0x540928 | (unique, 0x100001a0, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100001a0, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x540928 | (unique, 0x100001a9, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x100001a9, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x540928 | (unique, 0x100001c9, 4) = cast((unique, 0x100001a9, 4)) | (unique, 0x100001c9, 4) | (unique, 0x100001a9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x540830\n0x540844"]
    BB1["Block 1\n0x5408a8\n0x5408a8"]
    BB2["Block 2\n0x540848\n0x540850"]
    BB3["Block 3\n0x5408fc\n0x5408fc"]
    BB4["Block 4\n0x540854\n0x540858"]
    BB5["Block 5\n0x54085c\n0x540874"]
    BB6["Block 6\n0x540878\n0x54087c"]
    BB7["Block 7\n0x540880\n0x540890"]
    BB8["Block 8\n0x540914\n0x540928"]
    BB9["Block 9\n0x540894\n0x5408a0"]
    BB10["Block 10\n0x5408ac\n0x5408b4"]
    BB11["Block 11\n0x540928\n0x540928"]
    BB12["Block 12\n0x5408b8\n0x5408bc"]
    BB13["Block 13\n0x5408c0\n0x5408c4"]
    BB14["Block 14\n0x5408c8\n0x5408d8"]
    BB15["Block 15\n0x5408dc\n0x5408e4"]
    BB16["Block 16\n0x5408e8\n0x5408ec"]
    BB17["Block 17\n0x540904\n0x540910"]
    BB18["Block 18\n0x5408f0\n0x5408f8"]
    BB19["Block 19\n0x540900\n0x540910"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540830 | 0x540844 | 0 | 2 |
| 1 | 0x5408a8 | 0x5408a8 | 1 | 1 |
| 2 | 0x540848 | 0x540850 | 1 | 2 |
| 3 | 0x5408fc | 0x5408fc | 1 | 1 |
| 4 | 0x540854 | 0x540858 | 1 | 1 |
| 5 | 0x54085c | 0x540874 | 2 | 2 |
| 6 | 0x540878 | 0x54087c | 1 | 2 |
| 7 | 0x540880 | 0x540890 | 1 | 2 |
| 8 | 0x540914 | 0x540928 | 1 | 1 |
| 9 | 0x540894 | 0x5408a0 | 3 | 2 |
| 10 | 0x5408ac | 0x5408b4 | 2 | 1 |
| 11 | 0x540928 | 0x540928 | 2 | 2 |
| 12 | 0x5408b8 | 0x5408bc | 1 | 1 |
| 13 | 0x5408c0 | 0x5408c4 | 2 | 2 |
| 14 | 0x5408c8 | 0x5408d8 | 1 | 1 |
| 15 | 0x5408dc | 0x5408e4 | 2 | 2 |
| 16 | 0x5408e8 | 0x5408ec | 2 | 2 |
| 17 | 0x540904 | 0x540910 | 1 | 0 |
| 18 | 0x5408f0 | 0x5408f8 | 1 | 1 |
| 19 | 0x540900 | 0x540910 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x540830\n0x540847"]
    BB1["Block 1\n0x540848\n0x540853"]
    BB2["Block 2\n0x540854\n0x54085b"]
    BB3["Block 3\n0x54085c\n0x540877"]
    BB4["Block 4\n0x540878\n0x54087f"]
    BB5["Block 5\n0x540880\n0x540893"]
    BB6["Block 6\n0x540894\n0x5408a3"]
    BB7["Block 7\n0x5408a4\n0x5408a7"]
    BB8["Block 8\n0x5408a8\n0x5408ab"]
    BB9["Block 9\n0x5408ac\n0x5408b7"]
    BB10["Block 10\n0x5408b8\n0x5408bf"]
    BB11["Block 11\n0x5408c0\n0x5408c7"]
    BB12["Block 12\n0x5408c8\n0x5408db"]
    BB13["Block 13\n0x5408dc\n0x5408e7"]
    BB14["Block 14\n0x5408e8\n0x5408ef"]
    BB15["Block 15\n0x5408f0\n0x5408fb"]
    BB16["Block 16\n0x5408fc\n0x5408ff"]
    BB17["Block 17\n0x540900\n0x540903"]
    BB18["Block 18\n0x540904\n0x540913"]
    BB19["Block 19\n0x540914\n0x54092b"]
    BB20["Block 20\n0x54092c\n0x54092f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB10
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540830 | 0x540847 | 6 |
| 1 | 0x540848 | 0x540853 | 3 |
| 2 | 0x540854 | 0x54085b | 2 |
| 3 | 0x54085c | 0x540877 | 7 |
| 4 | 0x540878 | 0x54087f | 2 |
| 5 | 0x540880 | 0x540893 | 5 |
| 6 | 0x540894 | 0x5408a3 | 4 |
| 7 | 0x5408a4 | 0x5408a7 | 1 |
| 8 | 0x5408a8 | 0x5408ab | 1 |
| 9 | 0x5408ac | 0x5408b7 | 3 |
| 10 | 0x5408b8 | 0x5408bf | 2 |
| 11 | 0x5408c0 | 0x5408c7 | 2 |
| 12 | 0x5408c8 | 0x5408db | 5 |
| 13 | 0x5408dc | 0x5408e7 | 3 |
| 14 | 0x5408e8 | 0x5408ef | 2 |
| 15 | 0x5408f0 | 0x5408fb | 3 |
| 16 | 0x5408fc | 0x5408ff | 1 |
| 17 | 0x540900 | 0x540903 | 1 |
| 18 | 0x540904 | 0x540913 | 4 |
| 19 | 0x540914 | 0x54092b | 6 |
| 20 | 0x54092c | 0x54092f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bKeepJoinGroupScriptCommands | bool |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `CEventGroup` | `0x32e930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54086c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540888` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5408d0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948548` | — | — | DATA | No | Yes |
| `0x32e93c` | CEventGroup::Flush | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873f70` | — | — | INDIRECTION | No | Yes |
| `0x8be3b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventGroup::Flush | CEventGroup | WRITE | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
