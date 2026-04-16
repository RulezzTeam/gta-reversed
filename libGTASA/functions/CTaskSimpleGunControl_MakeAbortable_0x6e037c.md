# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleGunControl::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e037c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleGunControl * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6e037c` .. `0x6e0473` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3625
DWARF DIE: eaa4e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleGunControl * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e037c
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: bool MakeAbortable(CTaskSimpleGunControl * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ForceStopMove @ 0x3266f0 | CTaskSimpleDuck
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: int | int
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3625
   DWARF DIE: eaa4e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleGunControl * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleGunControl::MakeAbortable
          (CTaskSimpleGunControl *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTaskSimpleUseGun *pCVar2;
  CTask *pCVar3;
  CTaskSimpleDuck *pCVar4;
  undefined1 uVar5;
  bool bVar6;
  
  if (((iPriority == 1) && (pEvent != (CEvent *)0x0)) &&
     ((iVar1 = (*pEvent->_vptr_CEvent[3])(pEvent), iVar1 < 0x16 ||
      ((iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), 0 < iVar1 &&
       (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar1 < 7)))))) {
    bVar6 = false;
  }
  else {
    pCVar2 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
    if (pCVar2 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint8 nFrames@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      uVar5 = 2;
      if (iPriority != 1) {
        uVar5 = 10;
      }
      pCVar3 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
      *(undefined1 *)((long)&pCVar3[5]._vptr_CTask + 4) = uVar5;
      *(undefined1 *)((long)&pCVar3[1]._vptr_CTask + 3) = 0;
    }
    if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
      bVar6 = true;
    }
    else {
      bVar6 = true;
      pCVar4 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
      if (pCVar4 != (CTaskSimpleDuck *)0x0) {
        bVar6 = true;
        pCVar4 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
        CTaskSimpleDuck::ForceStopMove(pCVar4);
      }
    }
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x6e039c` | **CBRANCH** | `` | `(ram, 0x6e03f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6e03a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6e03a0` | **CBRANCH** | `` | `(ram, 0x6e03f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e03a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 5 | `0x6e03a4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e03ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6e03ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6e03b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6e03b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 10 | `0x6e03b8` | **CBRANCH** | `` | `(ram, 0x6e03ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e03bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 12 | `0x6e03bc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e03c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6e03c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6e03c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x6e03d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 17 | `0x6e03d0` | **CBRANCH** | `` | `(ram, 0x6e03f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e03d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 19 | `0x6e03d4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e03dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6e03dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6e03e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6e03e8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 24 | `0x6e03e8` | **CBRANCH** | `` | `(ram, 0x6e03f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6e03ec` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x6e03f0` | **BRANCH** | `` | `(ram, 0x6e0460, 1)` | Unconditional jump to target address |
| 27 | `0x6e03f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6e03f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e03f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x6e03fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6e03fc` | **CBRANCH** | `` | `(ram, 0x6e0428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6e0400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6e0400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e0404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6e0410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e0418` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6e0418` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 38 | `0x6e0418` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 39 | `0x6e0418` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4050, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6e041c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x6e0420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 42 | `0x6e0420` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6e0420` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e0420` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x6e0420` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 46 | `0x6e0420` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 47 | `0x6e0424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x6e0424` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6e0424` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e0424` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x3, 8)` | Integer addition |
| 51 | `0x6e0424` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 52 | `0x6e0424` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 53 | `0x6e0428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x6e0428` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e0428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e042c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x6e042c` | **CBRANCH** | `` | `(ram, 0x6e0438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6e042c` | **INT_RIGHT** | `(unique, 0x1000005c, 1)` | `(unique, 0x10000122, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x6e042c` | **INT_AND** | `(unique, 0x1000005d, 1)` | `(unique, 0x1000005c, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x6e042c` | **CAST** | `(unique, 0x10000122, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x6e0430` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x6e0434` | **BRANCH** | `` | `(ram, 0x6e0460, 1)` | Unconditional jump to target address |
| 63 | `0x6e0438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6e0438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e0440` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x6e0444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 67 | `0x6e0448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6e0448` | **CBRANCH** | `` | `(ram, 0x6e0460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6e044c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6e044c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6e0454` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x6e0458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 73 | `0x6e045c` | **CALL** | `` | `(ram, 0x3266f0, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x6e0460` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6e0470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x6e0470` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 177 | 178 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 185 | 187 | 2 |
| uVar5 | (unique, 0x3b200, 1) | ? | — | 157 | 504 | 347 |
| uVar5 | (register, 0x4048, 1) | ? | — | 503 | 504 | 1 |
| uVar5 | (register, 0x4050, 1) | ? | — | 502 | 504 | 2 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 361 | 573 | 212 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 569 | 573 | 4 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 570 | 573 | 3 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 571 | 573 | 2 |
| bVar6 | (register, 0x40a0, 1) | ? | — | 572 | 573 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 46 | 57 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 77 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 86 | 97 | 11 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 154 | 583 | 429 |
| pPed | (register, 0x4008, 8) | ? | — | 577 | 589 | 12 |
| pEvent | (register, 0x4018, 8) | ? | — | 37 | 576 | 539 |
| iPriority | (register, 0x4010, 4) | ? | — | 29 | 133 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGunControl * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 1) | 0x6e0418 | STORE@0x6e0420 |
| bVar6 | (register, 0x40a0, 1) | 0x6e0460 | COPY@0x6e0470 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 45

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e037c | — |
| block_1 | BlockNode | B1 | 0x6e03a0 | — |
| block_2 | BlockNode | B2 | 0x6e03a4 | — |
| block_3 | BlockNode | B3 | 0x6e03bc | — |
| block_4 | BlockNode | B4 | 0x6e03d4 | — |
| block_5 | BlockNode | B5 | 0x6e03f4 | — |
| block_6 | BlockNode | B6 | 0x6e0400 | — |
| block_7 | BlockNode | B7 | 0x6e0418 | — |
| block_8 | BlockNode | B8 | 0x6e0418 | — |
| block_9 | BlockNode | B9 | 0x6e0428 | — |
| block_10 | BlockNode | B10 | 0x6e0438 | — |
| block_11 | BlockNode | B11 | 0x6e044c | — |
| block_12 | BlockNode | B12 | 0x6e0430 | — |
| block_13 | BlockNode | B13 | 0x6e03ec | — |
| block_14 | BlockNode | B14 | 0x6e0460 | — |
| stmt_0 | StmtNode | assignment | 0x6e0394 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6e039c | 1 |
| expr_3 | ExprNode | None (ram, 0x6e03f4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e03a0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e03a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e03f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e03a4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e03a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6e03ac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e03ac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6e03b0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e03b8 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6e03b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6e03ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6e03bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e03bc | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6e03c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e03c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6e03c8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e03d0 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6e03d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e03f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6e03d4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e03d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6e03dc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e03dc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6e03e0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e03e8 | 23 |
| expr_47 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6e03e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x6e03f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e03ec | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6e03f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x6e0460, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6e03f4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e03f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6e03f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e03fc | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6e03fc | 31 |
| expr_63 | ExprNode | None (ram, 0x6e0428, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6e0400 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e0400 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e0404 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e0410 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6e0418 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e0418 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 1) (const, 0x2, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e0418 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 1) (const, 0xa, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e0418 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 1) (register, 0x4050, 1), (register, 0x4048, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6e041c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x6e0420 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e0420 | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e0420 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e0420 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e0420 | 45 |
| expr_91 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e0420 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6e0424 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e0424 | 48 |
| expr_97 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e0424 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e0424 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e0424 | 51 |
| expr_103 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e0424 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6e0428 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e0428 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e0428 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e042c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005d, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x6e042c | 57 |
| expr_115 | ExprNode | None (ram, 0x6e0438, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e042c | 58 |
| expr_117 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x10000122, 1), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e042c | 59 |
| expr_119 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1000005c, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e042c | 60 |
| expr_121 | ExprNode | (unique, 0x10000122, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e0430 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6e0434 | 62 |
| expr_125 | ExprNode | None (ram, 0x6e0460, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6e0438 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e0438 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e0440 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6e0444 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e0448 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6e0448 | 68 |
| expr_137 | ExprNode | None (ram, 0x6e0460, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6e044c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e044c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e0454 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x6e0458 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6e045c | 73 |
| expr_147 | ExprNode | None (ram, 0x3266f0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e0460 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_150 | StmtNode | return | 0x6e0470 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e0470 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e0394 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x6e039c | if ((register, 0x108, 1)) goto (ram, 0x6e03f4, 1) |  | (ram, 0x6e03f4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6e03a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e03a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e03f4, 1) |  | (ram, 0x6e03f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6e03a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 5 | 0x6e03a4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e03ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6e03ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6e03b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 9 | 0x6e03b8 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x16, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x16, 4) | inferred |
| 10 | 0x6e03b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6e03ec, 1) |  | (ram, 0x6e03ec, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x6e03bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 12 | 0x6e03bc | (unique, 0x1000006a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e03c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6e03c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6e03c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x6e03d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x6e03d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6e03f4, 1) |  | (ram, 0x6e03f4, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6e03d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 19 | 0x6e03d4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e03dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6e03dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6e03e0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 23 | 0x6e03e8 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 24 | 0x6e03e8 | if ((unique, 0x2200, 1)) goto (ram, 0x6e03f4, 1) |  | (ram, 0x6e03f4, 1), (unique, 0x2200, 1) | inferred |
| 25 | 0x6e03ec | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x6e03f0 | branch((ram, 0x6e0460, 1)) |  | (ram, 0x6e0460, 1) | inferred |
| 27 | 0x6e03f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6e03f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 29 | 0x6e03f8 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6e03fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e03fc | if ((unique, 0x31600, 1)) goto (ram, 0x6e0428, 1) |  | (ram, 0x6e0428, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6e0400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6e0400 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 34 | 0x6e0404 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 35 | 0x6e0410 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6e0418 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6e0418 | (register, 0x4050, 1) = copy((const, 0x2, 1)) | (register, 0x4050, 1) | (const, 0x2, 1) | inferred |
| 38 | 0x6e0418 | (register, 0x4048, 1) = copy((const, 0xa, 1)) | (register, 0x4048, 1) | (const, 0xa, 1) | inferred |
| 39 | 0x6e0418 | (unique, 0x3b200, 1) = phi((register, 0x4050, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (register, 0x4050, 1), (register, 0x4048, 1) | inferred |
| 40 | 0x6e041c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6e0420 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 42 | 0x6e0420 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6e0420 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e0420 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x4, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x4, 8) | exact |
| 45 | 0x6e0420 | (unique, 0x10000102, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000009a, 8) | inferred |
| 46 | 0x6e0420 | (unique, 0xbc00, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010a, 8) | inferred |
| 47 | 0x6e0424 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x6e0424 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6e0424 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e0424 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x3, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x3, 8) | exact |
| 51 | 0x6e0424 | (unique, 0x10000112, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000b2, 8) | inferred |
| 52 | 0x6e0424 | (unique, 0xbc00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011a, 8) | inferred |
| 53 | 0x6e0428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x6e0428 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 55 | 0x6e0428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (const, 0x3, 8) | inferred |
| 56 | 0x6e042c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005d, 1), (const, 0x0, 1) | inferred |
| 57 | 0x6e042c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e0438, 1) |  | (ram, 0x6e0438, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x6e042c | (unique, 0x1000005c, 1) = int_right((unique, 0x10000122, 1), (const, 0x2, 4)) | (unique, 0x1000005c, 1) | (unique, 0x10000122, 1), (const, 0x2, 4) | inferred |
| 59 | 0x6e042c | (unique, 0x1000005d, 1) = int_and((unique, 0x1000005c, 1), (const, 0x1, 1)) | (unique, 0x1000005d, 1) | (unique, 0x1000005c, 1), (const, 0x1, 1) | inferred |
| 60 | 0x6e042c | (unique, 0x10000122, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000122, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x6e0430 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x6e0434 | branch((ram, 0x6e0460, 1)) |  | (ram, 0x6e0460, 1) | inferred |
| 63 | 0x6e0438 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6e0438 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 65 | 0x6e0440 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x6e0444 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 67 | 0x6e0448 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e0448 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0460, 1) |  | (ram, 0x6e0460, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6e044c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6e044c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 71 | 0x6e0454 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x6e0458 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 73 | 0x6e045c | (ram, 0x3266f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3266f0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x6e0460 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 75 | 0x6e0470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x6e0470 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6e037c\n0x6e039c"]
    BB1["Block 1\n0x6e03a0\n0x6e03a0"]
    BB2["Block 2\n0x6e03a4\n0x6e03b8"]
    BB3["Block 3\n0x6e03bc\n0x6e03d0"]
    BB4["Block 4\n0x6e03d4\n0x6e03e8"]
    BB5["Block 5\n0x6e03f4\n0x6e03fc"]
    BB6["Block 6\n0x6e0400\n0x6e0418"]
    BB7["Block 7\n0x6e0418\n0x6e0418"]
    BB8["Block 8\n0x6e0418\n0x6e0424"]
    BB9["Block 9\n0x6e0428\n0x6e042c"]
    BB10["Block 10\n0x6e0438\n0x6e0448"]
    BB11["Block 11\n0x6e044c\n0x6e045c"]
    BB12["Block 12\n0x6e0430\n0x6e0434"]
    BB13["Block 13\n0x6e03ec\n0x6e03f0"]
    BB14["Block 14\n0x6e0460\n0x6e0470"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e037c | 0x6e039c | 0 | 2 |
| 1 | 0x6e03a0 | 0x6e03a0 | 1 | 2 |
| 2 | 0x6e03a4 | 0x6e03b8 | 1 | 2 |
| 3 | 0x6e03bc | 0x6e03d0 | 1 | 2 |
| 4 | 0x6e03d4 | 0x6e03e8 | 1 | 2 |
| 5 | 0x6e03f4 | 0x6e03fc | 4 | 2 |
| 6 | 0x6e0400 | 0x6e0418 | 1 | 2 |
| 7 | 0x6e0418 | 0x6e0418 | 1 | 1 |
| 8 | 0x6e0418 | 0x6e0424 | 2 | 1 |
| 9 | 0x6e0428 | 0x6e042c | 2 | 2 |
| 10 | 0x6e0438 | 0x6e0448 | 1 | 2 |
| 11 | 0x6e044c | 0x6e045c | 1 | 1 |
| 12 | 0x6e0430 | 0x6e0434 | 1 | 1 |
| 13 | 0x6e03ec | 0x6e03f0 | 2 | 1 |
| 14 | 0x6e0460 | 0x6e0470 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6e037c\n0x6e039f"]
    BB1["Block 1\n0x6e03a0\n0x6e03a3"]
    BB2["Block 2\n0x6e03a4\n0x6e03bb"]
    BB3["Block 3\n0x6e03bc\n0x6e03d3"]
    BB4["Block 4\n0x6e03d4\n0x6e03eb"]
    BB5["Block 5\n0x6e03ec\n0x6e03f3"]
    BB6["Block 6\n0x6e03f4\n0x6e03ff"]
    BB7["Block 7\n0x6e0400\n0x6e0427"]
    BB8["Block 8\n0x6e0428\n0x6e042f"]
    BB9["Block 9\n0x6e0430\n0x6e0437"]
    BB10["Block 10\n0x6e0438\n0x6e044b"]
    BB11["Block 11\n0x6e044c\n0x6e045f"]
    BB12["Block 12\n0x6e0460\n0x6e0473"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e037c | 0x6e039f | 9 |
| 1 | 0x6e03a0 | 0x6e03a3 | 1 |
| 2 | 0x6e03a4 | 0x6e03bb | 6 |
| 3 | 0x6e03bc | 0x6e03d3 | 6 |
| 4 | 0x6e03d4 | 0x6e03eb | 6 |
| 5 | 0x6e03ec | 0x6e03f3 | 2 |
| 6 | 0x6e03f4 | 0x6e03ff | 3 |
| 7 | 0x6e0400 | 0x6e0427 | 10 |
| 8 | 0x6e0428 | 0x6e042f | 2 |
| 9 | 0x6e0430 | 0x6e0437 | 2 |
| 10 | 0x6e0438 | 0x6e044b | 5 |
| 11 | 0x6e044c | 0x6e045f | 5 |
| 12 | 0x6e0460 | 0x6e0473 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGunControl * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x3266f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    MakeAbortable -->|"call"| GetTaskUseGun_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    GetTaskDuck_callee["GetTaskDuck"]
    MakeAbortable -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    MakeAbortable -->|"call"| GetTaskDuck_callee
    ForceStopMove_callee["ForceStopMove"]
    MakeAbortable -->|"call"| ForceStopMove_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e03b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e03c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e03e0` | Yes | No |  |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6e03f8` | No | Yes | GetTaskUseGun |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e041c` | No | Yes | GetTaskSecondary |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e0444` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e0458` | No | Yes | GetTaskDuck |
| `ForceStopMove` | `CTaskSimpleDuck` | `0x3266f0` | `0x6e045c` | No | Yes | ForceStopMove |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87edc0` | — | — | INDIRECTION | No | Yes |
| `0x8eb118` | — | — | DATA | No | Yes |
| `0x933978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGunControl::MakeAbortable | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
