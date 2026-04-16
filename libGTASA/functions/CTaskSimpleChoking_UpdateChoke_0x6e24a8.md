# Function: `UpdateChoke`

> **Qualified Name:** `CTaskSimpleChoking::UpdateChoke`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e24a8` |
| **Signature** | `void UpdateChoke(CTaskSimpleChoking * this, CPed * pPed, CPed * pAttacker, bool8 isTeargas)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x6e24a8` .. `0x6e25d7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4670
DWARF DIE: eacacd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateChoke(CTaskSimpleChoking * this, CPed * pPed, CPed * pAttacker, bool8 isTeargas)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e24a8
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: void UpdateChoke(CTaskSimpleChoking * this, CPed * pPed, CPed * pAttacker, bool8 isTeargas)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPed * * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4670
   DWARF DIE: eacacd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateChoke(CTaskSimpleChoking * this, CPed * pPed, CPed *
   pAttacker, bool8 isTeargas) */

void __thiscall
CTaskSimpleChoking::UpdateChoke(CTaskSimpleChoking *this,CPed *pPed,CPed *pAttacker,bool8 isTeargas)

{
  int iVar1;
  uint uVar2;
  CPed *this_00;
  CAnimBlendAssociation *pCVar3;
  CPed **ppAddress;
  
  ppAddress = &this->m_pAttacker;
  this_00 = *ppAddress;
  this->m_bIsTeargas = isTeargas;
  if (this_00 != pAttacker) {
    if (this_00 != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
    }
    *ppAddress = pAttacker;
    if (pAttacker != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pAttacker,(CEntity **)ppAddress);
    }
  }
  if (this->m_bIsFinished != false) {
    this->m_bIsFinished = false;
  }
  pCVar3 = this->m_pAnim;
  if ((pCVar3 != (CAnimBlendAssociation *)0x0) && (pCVar3->m_animId != 0x15)) {
    CAnimBlendAssociation::SetFinishCallback(pCVar3,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        ANIM_STD_CHOKING_GAS,4.0);
    this->m_pAnim = pCVar3;
    CAnimBlendAssociation::SetFinishCallback(pCVar3,DeleteAnimChokeCB,this);
    pCVar3 = this->m_pAnim;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar1 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pCVar3->m_fSpeed = (float)iVar1 * 4.656613e-10 * 0.3 + 0.8;
    this->m_nTimeStarted = CTimer::m_snTimeInMilliseconds - this->m_nTimeRemaining;
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  this->m_nTimeRemaining = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e24c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1 | `0x6e24c0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e24cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6e24d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 4 | `0x6e24d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6e24d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e24d4` | **CBRANCH** | `` | `(ram, 0x6e24f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6e24d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6e24d8` | **CBRANCH** | `` | `(ram, 0x6e24e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6e24e0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000ed, 8), (unique, 0x100000f5, 8)` | Direct function call |
| 10 | `0x6e24e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e24e0` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6e24e0` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 13 | `0x6e24e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 14 | `0x6e24e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e24e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6e24e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6e24e8` | **CBRANCH** | `` | `(ram, 0x6e24f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e24f4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000fd, 8), (unique, 0x10000105, 8)` | Direct function call |
| 19 | `0x6e24f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6e24f4` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x6e24f4` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 22 | `0x6e24f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6e24f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6e24f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e24fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x6e24fc` | **CBRANCH** | `` | `(ram, 0x6e2504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6e2500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x6e2500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6e2500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e2504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6e2504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6e2504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e2508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6e2508` | **CBRANCH** | `` | `(ram, 0x6e2598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6e250c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x6e250c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e2510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x15, 2)` | Integer inequality comparison (!=) |
| 38 | `0x6e2514` | **CBRANCH** | `` | `(ram, 0x6e2598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e2524` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (...` | Direct function call |
| 40 | `0x6e2524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6e2524` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e2528` | **LOAD** | `(unique, 0x1000010d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6e2528` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e2528` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e2528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e2528` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 47 | `0x6e2538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 48 | `0x6e2538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e253c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x6e253c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6e253c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e254c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8), (...` | Direct function call |
| 53 | `0x6e254c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6e254c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x6e2238, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e2550` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6e2550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e2554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 58 | `0x6e2554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6e2574` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 60 | `0x6e257c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 61 | `0x6e2580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 62 | `0x6e2580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 63 | `0x6e2584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x6e2584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6e2584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e258c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6e258c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e2590` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 69 | `0x6e2594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 70 | `0x6e2594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6e2594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6e2598` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 73 | `0x6e2598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6e2598` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6e25ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 76 | `0x6e25b0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 77 | `0x6e25b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 78 | `0x6e25b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 79 | `0x6e25bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 80 | `0x6e25c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 81 | `0x6e25c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 82 | `0x6e25c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e25c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e25d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x6e25d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40b0, 8) | ? | — | 28 | 768 | 740 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 67 | 753 | 686 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 101 | 109 | 8 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 111 | 758 | 647 |
| pPed | (register, 0x4008, 8) | ? | — | 754 | 754 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 765 | 737 |
| uVar2 | (register, 0x4000, 4) | ? | — | 163 | 178 | 15 |
| iVar1 | (register, 0x4000, 4) | ? | — | 113 | 136 | 23 |
| isTeargas | (register, 0x4018, 1) | ? | — | 42 | 42 | 0 |
| pAttacker | (register, 0x4010, 8) | ? | — | 35 | 767 | 732 |
| this | (register, 0x4000, 8) | ? | — | 109 | 761 | 652 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| isTeargas | typedef bool8 uchar | 1 |
| pAttacker | CPed * | 1 |
| this | CTaskSimpleChoking * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 39

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e24a8 | — |
| block_1 | BlockNode | B1 | 0x6e24d8 | — |
| block_2 | BlockNode | B2 | 0x6e24dc | — |
| block_3 | BlockNode | B3 | 0x6e24e4 | — |
| block_4 | BlockNode | B4 | 0x6e24ec | — |
| block_5 | BlockNode | B5 | 0x6e24f8 | — |
| block_6 | BlockNode | B6 | 0x6e2500 | — |
| block_7 | BlockNode | B7 | 0x6e2504 | — |
| block_8 | BlockNode | B8 | 0x6e250c | — |
| block_9 | BlockNode | B9 | 0x6e2518 | — |
| block_10 | BlockNode | B10 | 0x6e2598 | — |
| stmt_0 | StmtNode | load | 0x6e24c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e24c0 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e24cc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6e24d0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e24d0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e24d0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6e24d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6e24f8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e24d8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6e24d8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6e24e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6e24e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e24e0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e24e0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e24e0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f5, 8) (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6e24e4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e24e4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e24e4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e24e8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6e24e8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e24f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6e24f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e24f4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e24f4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e24f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000105, 8) (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6e24f8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e24f8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e24f8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e24fc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6e24fc | 26 |
| expr_53 | ExprNode | None (ram, 0x6e2504, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6e2500 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e2500 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e2500 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6e2504 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e2504 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e2504 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e2508 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6e2508 | 34 |
| expr_69 | ExprNode | None (ram, 0x6e2598, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6e250c | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e250c | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e2510 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x15, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x6e2514 | 38 |
| expr_77 | ExprNode | None (ram, 0x6e2598, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6e2524 | 39 |
| expr_79 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (con... | — | — |
| stmt_80 | StmtNode | assignment | 0x6e2524 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e2524 | 41 |
| expr_83 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6e2528 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e2528 | 43 |
| expr_87 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e2528 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e2528 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e2528 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6e2538 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_96 | StmtNode | assignment | 0x6e2538 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6e253c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e253c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e253c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6e254c | 52 |
| expr_105 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8), (reg... | — | — |
| stmt_106 | StmtNode | assignment | 0x6e254c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e254c | 54 |
| expr_109 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x6e2238, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6e2550 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e2550 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6e2554 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e2554 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e2574 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e257c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e2580 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e2580 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6e2584 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e2584 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e2584 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6e258c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e258c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e2590 | 68 |
| expr_137 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | store | 0x6e2594 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e2594 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e2594 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6e2598 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e2598 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e2598 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e25ac | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e25b0 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e25b4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e25b8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e25bc | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e25c0 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_162 | StmtNode | store | 0x6e25c4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e25c4 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e25c4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | return | 0x6e25d4 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e25d4 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e24c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 1 | 0x6e24c0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6e24cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 3 | 0x6e24d0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 4 | 0x6e24d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x6e24d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6e24d4 | if ((register, 0x108, 1)) goto (ram, 0x6e24f8, 1) |  | (ram, 0x6e24f8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6e24d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6e24d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e24e4, 1) |  | (ram, 0x6e24e4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6e24e0 | (ram, 0x32e120, 8)((unique, 0x100000ed, 8), (unique, 0x100000f5, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000ed, 8), (unique, 0x100000f5, 8) | inferred |
| 10 | 0x6e24e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 11 | 0x6e24e0 | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6e24e0 | (unique, 0x100000f5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100000f5, 8) | (register, 0x40b0, 8) | inferred |
| 13 | 0x6e24e4 | *((register, 0x40b0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4010, 8) | exact |
| 14 | 0x6e24e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 15 | 0x6e24e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x6e24e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e24e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e24f8, 1) |  | (ram, 0x6e24f8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6e24f4 | (ram, 0x325aa0, 8)((unique, 0x100000fd, 8), (unique, 0x10000105, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000fd, 8), (unique, 0x10000105, 8) | inferred |
| 19 | 0x6e24f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 20 | 0x6e24f4 | (unique, 0x100000fd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000fd, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x6e24f4 | (unique, 0x10000105, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000105, 8) | (register, 0x40b0, 8) | inferred |
| 22 | 0x6e24f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6e24f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x6e24f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 25 | 0x6e24fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6e24fc | if ((unique, 0x31500, 1)) goto (ram, 0x6e2504, 1) |  | (ram, 0x6e2504, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x6e2500 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x6e2500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 29 | 0x6e2500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 30 | 0x6e2504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6e2504 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x6e2504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6e2508 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e2508 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2598, 1) |  | (ram, 0x6e2598, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6e250c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x6e250c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 37 | 0x6e2510 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x15, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x15, 2) | inferred |
| 38 | 0x6e2514 | if ((register, 0x108, 1)) goto (ram, 0x6e2598, 1) |  | (ram, 0x6e2598, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6e2524 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000055, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8),... | inferred |
| 40 | 0x6e2524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 41 | 0x6e2524 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 42 | 0x6e2528 | (unique, 0x1000010d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6e2528 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e2528 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6e2528 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6e2528 | (register, 0x4000, 8) = cast((unique, 0x1000010d, 8)) | (register, 0x4000, 8) | (unique, 0x1000010d, 8) | inferred |
| 47 | 0x6e2538 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x15, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 48 | 0x6e2538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 49 | 0x6e253c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x6e253c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 51 | 0x6e253c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6e254c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005d, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8),... | inferred |
| 53 | 0x6e254c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 54 | 0x6e254c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x6e2238, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x6e2238, 8) | inferred |
| 55 | 0x6e2550 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6e2550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6e2554 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 58 | 0x6e2554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 59 | 0x6e2574 | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x6e257c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 61 | 0x6e2580 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 62 | 0x6e2580 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 63 | 0x6e2584 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 64 | 0x6e2584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 65 | 0x6e2584 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 66 | 0x6e258c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6e258c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6e2590 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 69 | 0x6e2594 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 70 | 0x6e2594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 71 | 0x6e2594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 72 | 0x6e2598 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 73 | 0x6e2598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3, 4) | inferred |
| 74 | 0x6e2598 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 75 | 0x6e25ac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 76 | 0x6e25b0 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 77 | 0x6e25b4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 78 | 0x6e25b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 79 | 0x6e25bc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x6e25c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 81 | 0x6e25c4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 82 | 0x6e25c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 83 | 0x6e25c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6e25d4 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x6e25d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e24a8\n0x6e24d4"]
    BB1["Block 1\n0x6e24d8\n0x6e24d8"]
    BB2["Block 2\n0x6e24dc\n0x6e24e0"]
    BB3["Block 3\n0x6e24e4\n0x6e24e8"]
    BB4["Block 4\n0x6e24ec\n0x6e24f4"]
    BB5["Block 5\n0x6e24f8\n0x6e24fc"]
    BB6["Block 6\n0x6e2500\n0x6e2500"]
    BB7["Block 7\n0x6e2504\n0x6e2508"]
    BB8["Block 8\n0x6e250c\n0x6e2514"]
    BB9["Block 9\n0x6e2518\n0x6e2594"]
    BB10["Block 10\n0x6e2598\n0x6e25d4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e24a8 | 0x6e24d4 | 0 | 2 |
| 1 | 0x6e24d8 | 0x6e24d8 | 1 | 2 |
| 2 | 0x6e24dc | 0x6e24e0 | 1 | 1 |
| 3 | 0x6e24e4 | 0x6e24e8 | 2 | 2 |
| 4 | 0x6e24ec | 0x6e24f4 | 1 | 1 |
| 5 | 0x6e24f8 | 0x6e24fc | 3 | 2 |
| 6 | 0x6e2500 | 0x6e2500 | 1 | 1 |
| 7 | 0x6e2504 | 0x6e2508 | 2 | 2 |
| 8 | 0x6e250c | 0x6e2514 | 1 | 2 |
| 9 | 0x6e2518 | 0x6e2594 | 1 | 1 |
| 10 | 0x6e2598 | 0x6e25d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e24a8\n0x6e24d7"]
    BB1["Block 1\n0x6e24d8\n0x6e24db"]
    BB2["Block 2\n0x6e24dc\n0x6e24e3"]
    BB3["Block 3\n0x6e24e4\n0x6e24eb"]
    BB4["Block 4\n0x6e24ec\n0x6e24f7"]
    BB5["Block 5\n0x6e24f8\n0x6e24ff"]
    BB6["Block 6\n0x6e2500\n0x6e2503"]
    BB7["Block 7\n0x6e2504\n0x6e250b"]
    BB8["Block 8\n0x6e250c\n0x6e2517"]
    BB9["Block 9\n0x6e2518\n0x6e2597"]
    BB10["Block 10\n0x6e2598\n0x6e25d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e24a8 | 0x6e24d7 | 12 |
| 1 | 0x6e24d8 | 0x6e24db | 1 |
| 2 | 0x6e24dc | 0x6e24e3 | 2 |
| 3 | 0x6e24e4 | 0x6e24eb | 2 |
| 4 | 0x6e24ec | 0x6e24f7 | 3 |
| 5 | 0x6e24f8 | 0x6e24ff | 2 |
| 6 | 0x6e2500 | 0x6e2503 | 1 |
| 7 | 0x6e2504 | 0x6e250b | 2 |
| 8 | 0x6e250c | 0x6e2517 | 3 |
| 9 | 0x6e2518 | 0x6e2597 | 32 |
| 10 | 0x6e2598 | 0x6e25d7 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | isTeargas | typedef bool8 uchar |
| parameter | pAttacker | CPed * |
| parameter | this | CTaskSimpleChoking * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateChoke["UpdateChoke"]
    UpdateChoke_caller["UpdateChoke"]
    UpdateChoke_caller --> UpdateChoke
    CleanUpOldReference_callee["CleanUpOldReference"]
    UpdateChoke -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    UpdateChoke -->|"call"| RegisterReference_callee
    SetFinishCallback_callee["SetFinishCallback"]
    UpdateChoke -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    UpdateChoke -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    UpdateChoke -->|"call"| SetFinishCallback_callee
    rand_callee["rand"]
    UpdateChoke -->|"call"| rand_callee
    rand_callee["rand"]
    UpdateChoke -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateChoke` | `CTaskSimpleChoking` | `0x32fb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e24e0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e24f4` | No | Yes | RegisterReference |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e2524` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e2538` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e254c` | No | Yes | SetFinishCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e2554` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e2598` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e70` | — | — | DATA | No | Yes |
| `0x32fb8c` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | COMPUTED_CALL | Yes | Yes |
| `0x87eee0` | — | — | INDIRECTION | No | Yes |
| `0x8eb5d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
