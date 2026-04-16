# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexChat::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750cdc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexChat * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexChat` |
| **Class** | `CTaskComplexChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x750cdc` .. `0x750ea7` |

## Function Metadata

**Comment:**

TaskPartner.cpp:1182
DWARF DIE: 101a0b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexChat * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x750cdc
 * Qualified namespace: CTaskComplexChat
 * Class / struct (namespace): CTaskComplexChat
 * Signature: CTask * CreateFirstSubTask(CTaskComplexChat * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplexChat * | CTaskComplexChat
 * TYPE: uint | uint
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: AnimationId | AnimationId
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskPartner.cpp:1182
   DWARF DIE: 101a0b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexChat * this, CPed * pPed) */

CTask * __thiscall CTaskComplexChat::CreateFirstSubTask(CTaskComplexChat *this,CPed *pPed)

{
  uint uVar1;
  CTaskSimpleRunTimedAnim *this_00;
  CTaskSimpleStandStill *this_01;
  AnimationId animID;
  int iVar2;
  
                    /* Unresolved local var: int32 rand@[???] */
  if (this->m_pPartner == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  if (this->m_isChatter == '\0') {
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,999999,false,false,8.0);
    return (CTask *)this_01;
  }
  if (-1 < this->m_GlobalSpeechContext) {
    CPed::Say(pPed,this->m_GlobalSpeechContext,0,1.0,'\0','\0','\0');
  }
  CInterestingEvents::Add(&g_InterestingEvents,EPedsChatting,(CEntity *)pPed);
  uVar1 = (int)this->m_GlobalSpeechContext - 0xa4;
  if ((uVar1 < 5) && ((1 << (ulong)(uVar1 & 0x1f) & 0x19U) != 0)) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    iVar2 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 3.0);
    if (iVar2 == 2) {
      this_00 = CTask::operator_new(0x30);
      animID = ANIM_STD_ENDCHAT3;
    }
    else if (iVar2 == 1) {
      this_00 = CTask::operator_new(0x30);
      animID = ANIM_STD_ENDCHAT2;
    }
    else {
      if (iVar2 != 0) {
        this_00 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
        iVar2 = 4000;
        goto LAB_00750e70;
      }
      this_00 = CTask::operator_new(0x30);
      animID = ANIM_STD_ENDCHAT1;
    }
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              ((CTaskSimpleRunAnim *)this_00,ANIM_STD_PED,animID,4.0,false);
  }
  else {
    this_00 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
    iVar2 = 999999;
LAB_00750e70:
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (this_00,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iVar2,0x1a0,"Chat",false);
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_00931770;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x750cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x750cf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x750cf8` | **CBRANCH** | `` | `(ram, 0x750db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x750cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x750cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x750d00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x750d00` | **CBRANCH** | `` | `(ram, 0x750db8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x750d04` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x750d04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x750d08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 11 | `0x750d08` | **CBRANCH** | `` | `(ram, 0x750d28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x750d24` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (unique, 0x4bb00, 2), (con...` | Direct function call |
| 13 | `0x750d3c` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000091, 8), (const, 0x1, 4), (unique...` | Direct function call |
| 14 | `0x750d3c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x750d3c` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x750d40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x750d40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x750d44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xa4, 4)` | Integer subtraction |
| 19 | `0x750d44` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x750d4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 21 | `0x750d4c` | **CBRANCH** | `` | `(ram, 0x750de0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x750d50` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 23 | `0x750d50` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x750d50` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 25 | `0x750d58` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x19, 4)` | Bitwise AND |
| 26 | `0x750d5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x750d5c` | **CBRANCH** | `` | `(ram, 0x750de0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x750d60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x750d6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 30 | `0x750d70` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 31 | `0x750d74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 32 | `0x750d7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 33 | `0x750d80` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x750d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 35 | `0x750d88` | **CBRANCH** | `` | `(ram, 0x750e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x750d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x750d90` | **CBRANCH** | `` | `(ram, 0x750e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x750d94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x750d94` | **CBRANCH** | `` | `(ram, 0x750e4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x750d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 41 | `0x750da8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa6, 4)` | Direct copy/assignment of a value |
| 42 | `0x750dac` | **BRANCH** | `` | `(ram, 0x750e38, 1)` | Unconditional jump to target address |
| 43 | `0x750dbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 44 | `0x750dd8` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (cons...` | Direct function call |
| 45 | `0x750de4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 46 | `0x750e04` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xf423f, 4)` | Direct copy/assignment of a value |
| 47 | `0x750e08` | **BRANCH** | `` | `(ram, 0x750e70, 1)` | Unconditional jump to target address |
| 48 | `0x750e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 49 | `0x750e1c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa8, 4)` | Direct copy/assignment of a value |
| 50 | `0x750e20` | **BRANCH** | `` | `(ram, 0x750e38, 1)` | Unconditional jump to target address |
| 51 | `0x750e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 52 | `0x750e34` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| 53 | `0x750e38` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x750e38` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x750e44` | **CALL** | `` | `(ram, 0x32ee80, 8), (unique, 0x100000f1, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 56 | `0x750e44` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 57 | `0x750e48` | **BRANCH** | `` | `(ram, 0x750e94, 1)` | Unconditional jump to target address |
| 58 | `0x750e50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 59 | `0x750e6c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 60 | `0x750e70` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x750e70` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x750e80` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4098, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 63 | `0x750e80` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 64 | `0x750e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 65 | `0x750e90` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x750e90` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x750e90` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x750e90` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x750e90` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x750e90` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 71 | `0x750e94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 72 | `0x750e94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x750e94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x750e94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x750ea4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000f9, 8)` | Return from current function |
| 76 | `0x750ea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x750ea4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d9, 8)` | Return from current function |
| 78 | `0x750ea4` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x750ea4` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1019 | 1022 | 3 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 68 | 83 | 15 |
| uVar1 | (register, 0x4000, 4) | ? | — | 93 | 101 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 153 | 725 | 572 |
| this_00 | (register, 0x4000, 8) | ? | — | 238 | 725 | 487 |
| this_00 | (register, 0x4000, 8) | ? | — | 250 | 725 | 475 |
| this_00 | (register, 0x4000, 8) | ? | — | 190 | 724 | 534 |
| this_00 | (register, 0x4000, 8) | ? | — | 261 | 724 | 463 |
| this_00 | (register, 0x4098, 8) | ? | — | 170 | 726 | 556 |
| this_00 | (register, 0x4098, 8) | ? | — | 725 | 1030 | 305 |
| this_00 | (register, 0x4098, 8) | ? | — | 221 | 1023 | 802 |
| this_01 | (register, 0x4000, 8) | ? | — | 291 | 1014 | 723 |
| animID | (register, 0x4010, 4) | ? | — | 168 | 923 | 755 |
| animID | (register, 0x4010, 4) | ? | — | 920 | 923 | 3 |
| animID | (register, 0x4010, 4) | ? | — | 921 | 923 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 922 | 923 | 1 |
| iVar2 | (unique, 0x53700, 4) | ? | — | 286 | 916 | 630 |
| iVar2 | (register, 0x4018, 4) | ? | — | 221 | 916 | 695 |
| iVar2 | (register, 0x4018, 4) | ? | — | 916 | 917 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 123 | 147 | 24 |
| pPed | (register, 0x4008, 8) | ? | — | 56 | 1028 | 972 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexChat * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexChat * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x750e94 | COPY@0x750e94 |
| this_00 | (register, 0x4098, 8) | 0x750e38 | CAST@0x750e44, MULTIEQUAL@0x750e94 |
| this_00 | (register, 0x4098, 8) | 0x750e70 | CALL@0x750e80, PTRSUB@0x750e90, MULTIEQUAL@0x750e94 |
| animID | (register, 0x4010, 4) | 0x750e38 | CALL@0x750e44 |
| iVar2 | (register, 0x4018, 4) | 0x750e70 | CALL@0x750e80 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 51

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x750cdc | — |
| block_1 | BlockNode | B1 | 0x750db0 | — |
| block_2 | BlockNode | B2 | 0x750cfc | — |
| block_3 | BlockNode | B3 | 0x750db8 | — |
| block_4 | BlockNode | B4 | 0x750d04 | — |
| block_5 | BlockNode | B5 | 0x750d0c | — |
| block_6 | BlockNode | B6 | 0x750d28 | — |
| block_7 | BlockNode | B7 | 0x750d50 | — |
| block_8 | BlockNode | B8 | 0x750de0 | — |
| block_9 | BlockNode | B9 | 0x750d60 | — |
| block_10 | BlockNode | B10 | 0x750e0c | — |
| block_11 | BlockNode | B11 | 0x750d8c | — |
| block_12 | BlockNode | B12 | 0x750e24 | — |
| block_13 | BlockNode | B13 | 0x750d94 | — |
| block_14 | BlockNode | B14 | 0x750e4c | — |
| block_15 | BlockNode | B15 | 0x750e70 | — |
| block_16 | BlockNode | B16 | 0x750d98 | — |
| block_17 | BlockNode | B17 | 0x750e38 | — |
| block_18 | BlockNode | B18 | 0x750e94 | — |
| stmt_0 | StmtNode | load | 0x750cf0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x750cf0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x750cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x750cf8 | 3 |
| expr_7 | ExprNode | None (ram, 0x750db0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x750cfc | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x750cfc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x750d00 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x750d00 | 7 |
| expr_15 | ExprNode | None (ram, 0x750db8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x750d04 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x750d04 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x750d08 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x750d08 | 11 |
| expr_23 | ExprNode | None (ram, 0x750d28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | call | 0x750d24 | 12 |
| expr_25 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (unique, 0x4bb00, 2), (const,... | — | — |
| stmt_26 | StmtNode | call | 0x750d3c | 13 |
| expr_27 | ExprNode | None (ram, 0x329860, 8), (unique, 0x10000091, 8), (const, 0x1, 4), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x750d3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x750d3c | 15 |
| expr_31 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x750d40 | 16 |
| expr_33 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x750d40 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x750d44 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xa4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x750d44 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x750d4c | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x750d4c | 21 |
| expr_43 | ExprNode | None (ram, 0x750de0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x750d50 | 22 |
| expr_45 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x750d50 | 23 |
| expr_47 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x750d50 | 24 |
| expr_49 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x750d58 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x19, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x750d5c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x750d5c | 27 |
| expr_55 | ExprNode | None (ram, 0x750de0, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x750d60 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x750d6c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x750d70 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x750d74 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x750d7c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x750d80 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x750d84 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x750d88 | 35 |
| expr_71 | ExprNode | None (ram, 0x750e0c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x750d8c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x750d90 | 37 |
| expr_75 | ExprNode | None (ram, 0x750e24, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x750d94 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x750d94 | 39 |
| expr_79 | ExprNode | None (ram, 0x750e4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | call | 0x750d9c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x750da8 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 4) (const, 0xa6, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x750dac | 42 |
| expr_85 | ExprNode | None (ram, 0x750e38, 1) | — | — |
| stmt_86 | StmtNode | call | 0x750dbc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | call | 0x750dd8 | 44 |
| expr_89 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (const, ... | — | — |
| stmt_90 | StmtNode | call | 0x750de4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x750e04 | 46 |
| expr_93 | ExprNode | (unique, 0x53700, 4) (const, 0xf423f, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x750e08 | 47 |
| expr_95 | ExprNode | None (ram, 0x750e70, 1) | — | — |
| stmt_96 | StmtNode | call | 0x750e10 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x750e1c | 49 |
| expr_99 | ExprNode | (register, 0x4010, 4) (const, 0xa8, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x750e20 | 50 |
| expr_101 | ExprNode | None (ram, 0x750e38, 1) | — | — |
| stmt_102 | StmtNode | call | 0x750e28 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x750e34 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 4) (const, 0xa7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x750e38 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x750e38 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_110 | StmtNode | call | 0x750e44 | 55 |
| expr_111 | ExprNode | None (ram, 0x32ee80, 8), (unique, 0x100000f1, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_112 | StmtNode | assignment | 0x750e44 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x750e48 | 57 |
| expr_115 | ExprNode | None (ram, 0x750e94, 1) | — | — |
| stmt_116 | StmtNode | call | 0x750e50 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x750e6c | 59 |
| expr_119 | ExprNode | (register, 0x4018, 4) (const, 0xfa0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x750e70 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x750e70 | 61 |
| expr_123 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x53700, 4) | — | — |
| stmt_124 | StmtNode | call | 0x750e80 | 62 |
| expr_125 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4098, 8), (const, 0x0, 4), (const, 0xc,... | — | — |
| stmt_126 | StmtNode | assignment | 0x750e80 | 63 |
| expr_127 | ExprNode | (unique, 0x10000081, 8) (const, 0x85f17e, 8) | — | — |
| stmt_128 | StmtNode | store | 0x750e90 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x750e90 | 65 |
| expr_131 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x931770, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x750e90 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x750e90 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x750e90 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x750e90 | 69 |
| expr_139 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x750e90 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000089, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x750e94 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x750e94 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x750e94 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x750e94 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x750ea4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_152 | StmtNode | return | 0x750ea4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x750ea4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x750ea4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x750ea4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x750cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x750cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x750cf8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x750cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x750db0, 1) |  | (ram, 0x750db0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x750cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x750cfc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x750d00 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x750d00 | if ((unique, 0x31500, 1)) goto (ram, 0x750db8, 1) |  | (ram, 0x750db8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x750d04 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x750d04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x750d08 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 11 | 0x750d08 | if ((unique, 0x30c00, 1)) goto (ram, 0x750d28, 1) |  | (ram, 0x750d28, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x750d24 | (ram, 0x325d10, 8)((register, 0x4008, 8), (unique, 0x4bb00, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (unique, 0x4bb00, 2), (c... | inferred |
| 13 | 0x750d3c | (ram, 0x329860, 8)((unique, 0x10000091, 8), (const, 0x1, 4), (unique, 0x100000e1, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000091, 8), (const, 0x1, 4), (uniq... | inferred |
| 14 | 0x750d3c | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 15 | 0x750d3c | (unique, 0x100000e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x750d40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x750d40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x750d44 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xa4, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xa4, 4) | exact |
| 19 | 0x750d44 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x750d4c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 21 | 0x750d4c | if ((unique, 0x1d00, 1)) goto (ram, 0x750de0, 1) |  | (ram, 0x750de0, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x750d50 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 23 | 0x750d50 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 24 | 0x750d50 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 25 | 0x750d58 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x19, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x19, 4) | inferred |
| 26 | 0x750d5c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 27 | 0x750d5c | if ((unique, 0x31500, 1)) goto (ram, 0x750de0, 1) |  | (ram, 0x750de0, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x750d60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x750d6c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 30 | 0x750d70 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 31 | 0x750d74 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 32 | 0x750d7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 33 | 0x750d80 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x750d84 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 35 | 0x750d88 | if ((register, 0x108, 1)) goto (ram, 0x750e0c, 1) |  | (ram, 0x750e0c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x750d8c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 37 | 0x750d90 | if ((register, 0x108, 1)) goto (ram, 0x750e24, 1) |  | (ram, 0x750e24, 1), (register, 0x108, 1) | inferred |
| 38 | 0x750d94 | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 39 | 0x750d94 | if ((unique, 0x31300, 1)) goto (ram, 0x750e4c, 1) |  | (ram, 0x750e4c, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x750d9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 41 | 0x750da8 | (register, 0x4010, 4) = copy((const, 0xa6, 4)) | (register, 0x4010, 4) | (const, 0xa6, 4) | inferred |
| 42 | 0x750dac | branch((ram, 0x750e38, 1)) |  | (ram, 0x750e38, 1) | inferred |
| 43 | 0x750dbc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 44 | 0x750dd8 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xf423f, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xf423f, 4), (co... | inferred |
| 45 | 0x750de4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 46 | 0x750e04 | (unique, 0x53700, 4) = copy((const, 0xf423f, 4)) | (unique, 0x53700, 4) | (const, 0xf423f, 4) | inferred |
| 47 | 0x750e08 | branch((ram, 0x750e70, 1)) |  | (ram, 0x750e70, 1) | inferred |
| 48 | 0x750e10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 49 | 0x750e1c | (register, 0x4010, 4) = copy((const, 0xa8, 4)) | (register, 0x4010, 4) | (const, 0xa8, 4) | inferred |
| 50 | 0x750e20 | branch((ram, 0x750e38, 1)) |  | (ram, 0x750e38, 1) | inferred |
| 51 | 0x750e28 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 52 | 0x750e34 | (register, 0x4010, 4) = copy((const, 0xa7, 4)) | (register, 0x4010, 4) | (const, 0xa7, 4) | inferred |
| 53 | 0x750e38 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x750e38 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 55 | 0x750e44 | (ram, 0x32ee80, 8)((unique, 0x100000f1, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (unique, 0x100000f1, 8), (const, 0x0, 4), (regi... | inferred |
| 56 | 0x750e44 | (unique, 0x100000f1, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000f1, 8) | (register, 0x4098, 8) | inferred |
| 57 | 0x750e48 | branch((ram, 0x750e94, 1)) |  | (ram, 0x750e94, 1) | inferred |
| 58 | 0x750e50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 59 | 0x750e6c | (register, 0x4018, 4) = copy((const, 0xfa0, 4)) | (register, 0x4018, 4) | (const, 0xfa0, 4) | inferred |
| 60 | 0x750e70 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x750e70 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x53700, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x53700, 4) | inferred |
| 62 | 0x750e80 | (ram, 0x32d110, 8)((register, 0x4098, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (register, 0x4018, 4), (const, 0x1a0, 4), (unique, 0x10000081, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4098, 8), (const, 0x0, 4), (const,... | inferred |
| 63 | 0x750e80 | (unique, 0x10000081, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x10000081, 8) | (const, 0x85f17e, 8) | inferred |
| 64 | 0x750e90 | *((unique, 0x100000d1, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000e9, 8) | exact |
| 65 | 0x750e90 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 66 | 0x750e90 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 67 | 0x750e90 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x750e90 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x750e90 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 70 | 0x750e90 | (unique, 0x100000e9, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000089, 8) | inferred |
| 71 | 0x750e94 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 72 | 0x750e94 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 73 | 0x750e94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x750e94 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x750ea4 | return (unique, 0x100000f9, 8) |  | (const, 0x0, 8), (unique, 0x100000f9, 8) | inferred |
| 76 | 0x750ea4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x750ea4 | return (unique, 0x100000d9, 8) |  | (const, 0x0, 8), (unique, 0x100000d9, 8) | inferred |
| 78 | 0x750ea4 | (unique, 0x100000d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x750ea4 | (unique, 0x100000f9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x750cdc\n0x750cf8"]
    BB1["Block 1\n0x750db0\n0x750ea4"]
    BB2["Block 2\n0x750cfc\n0x750d00"]
    BB3["Block 3\n0x750db8\n0x750ea4"]
    BB4["Block 4\n0x750d04\n0x750d08"]
    BB5["Block 5\n0x750d0c\n0x750d24"]
    BB6["Block 6\n0x750d28\n0x750d4c"]
    BB7["Block 7\n0x750d50\n0x750d5c"]
    BB8["Block 8\n0x750de0\n0x750e08"]
    BB9["Block 9\n0x750d60\n0x750d88"]
    BB10["Block 10\n0x750e0c\n0x750e20"]
    BB11["Block 11\n0x750d8c\n0x750d90"]
    BB12["Block 12\n0x750e24\n0x750e34"]
    BB13["Block 13\n0x750d94\n0x750d94"]
    BB14["Block 14\n0x750e4c\n0x750e6c"]
    BB15["Block 15\n0x750e70\n0x750e90"]
    BB16["Block 16\n0x750d98\n0x750dac"]
    BB17["Block 17\n0x750e38\n0x750e48"]
    BB18["Block 18\n0x750e94\n0x750ea4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750cdc | 0x750cf8 | 0 | 2 |
| 1 | 0x750db0 | 0x750ea4 | 1 | 0 |
| 2 | 0x750cfc | 0x750d00 | 1 | 2 |
| 3 | 0x750db8 | 0x750ea4 | 1 | 0 |
| 4 | 0x750d04 | 0x750d08 | 1 | 2 |
| 5 | 0x750d0c | 0x750d24 | 1 | 1 |
| 6 | 0x750d28 | 0x750d4c | 2 | 2 |
| 7 | 0x750d50 | 0x750d5c | 1 | 2 |
| 8 | 0x750de0 | 0x750e08 | 2 | 1 |
| 9 | 0x750d60 | 0x750d88 | 1 | 2 |
| 10 | 0x750e0c | 0x750e20 | 1 | 1 |
| 11 | 0x750d8c | 0x750d90 | 1 | 2 |
| 12 | 0x750e24 | 0x750e34 | 1 | 1 |
| 13 | 0x750d94 | 0x750d94 | 1 | 2 |
| 14 | 0x750e4c | 0x750e6c | 1 | 1 |
| 15 | 0x750e70 | 0x750e90 | 2 | 1 |
| 16 | 0x750d98 | 0x750dac | 1 | 1 |
| 17 | 0x750e38 | 0x750e48 | 3 | 1 |
| 18 | 0x750e94 | 0x750ea4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x750cdc\n0x750cfb"]
    BB1["Block 1\n0x750cfc\n0x750d03"]
    BB2["Block 2\n0x750d04\n0x750d0b"]
    BB3["Block 3\n0x750d0c\n0x750d27"]
    BB4["Block 4\n0x750d28\n0x750d4f"]
    BB5["Block 5\n0x750d50\n0x750d5f"]
    BB6["Block 6\n0x750d60\n0x750d8b"]
    BB7["Block 7\n0x750d8c\n0x750d93"]
    BB8["Block 8\n0x750d94\n0x750d97"]
    BB9["Block 9\n0x750d98\n0x750daf"]
    BB10["Block 10\n0x750db0\n0x750db7"]
    BB11["Block 11\n0x750db8\n0x750ddf"]
    BB12["Block 12\n0x750de0\n0x750e0b"]
    BB13["Block 13\n0x750e0c\n0x750e23"]
    BB14["Block 14\n0x750e24\n0x750e37"]
    BB15["Block 15\n0x750e38\n0x750e4b"]
    BB16["Block 16\n0x750e4c\n0x750e6f"]
    BB17["Block 17\n0x750e70\n0x750e93"]
    BB18["Block 18\n0x750e94\n0x750ea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x750cdc | 0x750cfb | 8 |
| 1 | 0x750cfc | 0x750d03 | 2 |
| 2 | 0x750d04 | 0x750d0b | 2 |
| 3 | 0x750d0c | 0x750d27 | 7 |
| 4 | 0x750d28 | 0x750d4f | 10 |
| 5 | 0x750d50 | 0x750d5f | 4 |
| 6 | 0x750d60 | 0x750d8b | 11 |
| 7 | 0x750d8c | 0x750d93 | 2 |
| 8 | 0x750d94 | 0x750d97 | 1 |
| 9 | 0x750d98 | 0x750daf | 6 |
| 10 | 0x750db0 | 0x750db7 | 2 |
| 11 | 0x750db8 | 0x750ddf | 10 |
| 12 | 0x750de0 | 0x750e0b | 11 |
| 13 | 0x750e0c | 0x750e23 | 6 |
| 14 | 0x750e24 | 0x750e37 | 5 |
| 15 | 0x750e38 | 0x750e4b | 5 |
| 16 | 0x750e4c | 0x750e6f | 9 |
| 17 | 0x750e70 | 0x750e93 | 9 |
| 18 | 0x750e94 | 0x750ea7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 6 | 15 |
| 13 | 16 |
| 9 | 17 |
| 6 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexChat * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000f9 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d9 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Say_callee["Say"]
    CreateFirstSubTask -->|"call"| Say_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Say` | `CPed` | `0x325d10` | `0x750d24` | No | Yes | Say |
| `Add` | `CInterestingEvents` | `0x329860` | `0x750d3c` | No | Yes | Add |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x750d60` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x750d9c` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x750dbc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x750dd8` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x750de4` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x750e10` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x750e28` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x750e44` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x750e50` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x750e80` | No | Yes | CTaskSimpleRunTimedAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a58` | — | — | INDIRECTION | No | Yes |
| `0x8fea10` | — | — | DATA | No | Yes |
| `0x93aa98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexChat`

```mermaid
classDiagram
    class CTaskComplexChat {
        CTaskComplex super_CTaskComplex
        bool8 m_isChatter
        CPed * m_pPartner
        int32 m_stage
        Int16 m_GlobalSpeechContext
        CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual ~CTaskComplexChat()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aa30`
