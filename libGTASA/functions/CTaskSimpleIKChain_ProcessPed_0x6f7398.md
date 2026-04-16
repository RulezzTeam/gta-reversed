# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleIKChain::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7398` |
| **Signature** | `bool ProcessPed(CTaskSimpleIKChain * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x6f7398` .. `0x6f755f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5182
DWARF DIE: ee22cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleIKChain * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7398
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: bool ProcessPed(CTaskSimpleIKChain * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIKChain @ 0x32ed10 | IKChainManager_c
 * CALLEE: UpdateTarget @ 0x327710 | IKChain_c
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetBlend @ 0x320520 | IKChain_c
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5182
   DWARF DIE: ee22cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleIKChain * this, CPed * pPed) */

bool __thiscall CTaskSimpleIKChain::ProcessPed(CTaskSimpleIKChain *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  uint32 uVar3;
  uint uVar4;
  IKChain_c *pIVar5;
  int iVar6;
  float fVar7;
  
  fVar7 = CTimer::ms_fTimeStep;
                    /* Unresolved local var: int32 currTime@[???]
                       Unresolved local var: int32 timeStep@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pIVar5 = this->m_pIKChain;
  if (pIVar5 == (IKChain_c *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 currTime@[???] */
    if (((this->m_nonNullEntity != '\0') && (this->m_pEntity == (CEntity *)0x0)) ||
       (uVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[0xb])(this,pPed),
       (uVar4 & 0xff) == 0)) {
      return true;
    }
    pIVar5 = this->m_pIKChain;
    fVar7 = this->m_blend;
    iVar6 = this->m_time + CTimer::m_snTimeInMilliseconds;
    iVar1 = this->m_blendTime + CTimer::m_snTimeInMilliseconds;
    if (this->m_time == -1) {
      iVar6 = -1;
    }
    this->m_endTime = iVar6;
    this->m_targetBlend = 1.0;
    this->m_targetTime = iVar1;
    goto LAB_006f7518;
  }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  iVar6 = this->m_time;
  if ((iVar6 != -1) && (this->m_endTime < (int)CTimer::m_snTimeInMilliseconds)) {
    IKChainManager_c::RemoveIKChain(&g_ikChainMan,pIVar5);
    this->m_pIKChain = (IKChain_c *)0x0;
    return true;
  }
  if ((this->m_nonNullEntity == '\0') || (this->m_pEntity != (CEntity *)0x0)) {
LAB_006f7430:
    if (iVar6 != -1) goto LAB_006f7438;
  }
  else {
    this->m_nonNullEntity = '\0';
    IKChain_c::UpdateTarget(pIVar5,'\0');
                    /* Begin: inline void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime) */
    iVar6 = this->m_time;
    if (this->m_isBlendingOut != 0) goto LAB_006f7430;
    if (iVar6 == -1) {
      this->m_time = 0;
    }
    uVar3 = CTimer::m_snTimeInMilliseconds;
    this->m_isBlendingOut = 1;
    this->m_endTime = uVar3 + 0xfa;
LAB_006f7438:
    if (this->m_endTime - this->m_blendTime <= (int)uVar2) {
      this->m_targetBlend = 0.0;
      this->m_targetTime = this->m_endTime;
    }
  }
  if (this->m_targetTime < (int)uVar2) {
    fVar7 = this->m_targetBlend;
    this->m_blend = fVar7;
  }
  else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float d@[???] */
    iVar6 = (int)((fVar7 / 50.0) * 1000.0);
    fVar7 = (float)NEON_fminnm((float)iVar6 / (float)(int)(this->m_targetTime - (uVar2 + iVar6)),
                               0x3f800000);
    fVar7 = this->m_blend + (this->m_targetBlend - this->m_blend) * fVar7;
    this->m_blend = fVar7;
  }
  pIVar5 = this->m_pIKChain;
LAB_006f7518:
  IKChain_c::SetBlend(pIVar5,fVar7);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f7398` | **COPY** | `(unique, 0x10000168, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6f7398` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2 | `0x6f73b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f73b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f73c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6f73c0` | **CBRANCH** | `` | `(ram, 0x6f746c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f73cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6f73cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f73d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6f73dc` | **CBRANCH** | `` | `(ram, 0x6f7404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f73e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6f73e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f73e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x10000174, 4)` | Signed integer less-than (<) |
| 13 | `0x6f73e8` | **CBRANCH** | `` | `(ram, 0x6f7404, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f73e8` | **CAST** | `(unique, 0x10000174, 4)` | `(ram, 0xcdc558, 4)` | Type cast without changing bit representation |
| 15 | `0x6f73f4` | **CALL** | `` | `(ram, 0x32ed10, 8), (unique, 0x10000040, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x6f73f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6f73f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f73f4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f73f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6f73f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f73f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6f73f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f7404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x6f7404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f7408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6f7408` | **CBRANCH** | `` | `(ram, 0x6f7430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f740c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f740c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f7410` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6f7410` | **CBRANCH** | `` | `(ram, 0x6f7430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x6f741c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6f741c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6f741c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f7420` | **CALL** | `` | `(ram, 0x327710, 8), (register, 0x4008, 8), (const, 0x0, 1)` | Direct function call |
| 36 | `0x6f7420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6f7420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6f7424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6f7424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f7428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6f7428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f742c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x6f742c` | **CBRANCH** | `` | `(ram, 0x6f753c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f7430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6f7430` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6f7430` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6f7430` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6f7434` | **CBRANCH** | `` | `(ram, 0x6f7450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6f7438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6f7438` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6f7438` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6f7438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f743c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6f743c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f7440` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 56 | `0x6f7448` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (unique, 0x10000178, 4)` | Signed integer less-than-or-equal (<=) |
| 57 | `0x6f7448` | **CBRANCH** | `` | `(ram, 0x6f7450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6f7448` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 59 | `0x6f744c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x6f744c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x6f744c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6f744c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6f744c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6f744c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6f744c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f744c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f7450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6f7450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6f7450` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6f7450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f7458` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x1000017c, 4)` | Signed integer less-than (<) |
| 72 | `0x6f7458` | **CBRANCH** | `` | `(ram, 0x6f74c8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6f7458` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 74 | `0x6f745c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x6f745c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f7460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x6f7460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6f7460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6f7460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f7468` | **BRANCH** | `` | `(ram, 0x6f7514, 1)` | Unconditional jump to target address |
| 81 | `0x6f746c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6f746c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f7470` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x6f7470` | **CBRANCH** | `` | `(ram, 0x6f747c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6f7474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6f7474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f7478` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x6f7478` | **CBRANCH** | `` | `(ram, 0x6f7524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6f747c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 90 | `0x6f747c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f747c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f747c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f7488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6f7488` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6f748c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x6f748c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f748c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6f7490` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 99 | `0x6f7494` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x6f7494` | **CBRANCH** | `` | `(ram, 0x6f7524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6f749c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 102 | `0x6f749c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 103 | `0x6f749c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f749c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f74a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6f74a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f74a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6f74a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6f74ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 110 | `0x6f74b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 111 | `0x6f74b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 112 | `0x6f74b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6f74b8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 114 | `0x6f74b8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6f74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3cc00, 4)` | Store value to memory address |
| 116 | `0x6f74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 117 | `0x6f74bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6f74bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6f74bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6f74bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6f74bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f74bc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f74c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 124 | `0x6f74c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6f74c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6f74c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6f74c4` | **BRANCH** | `` | `(ram, 0x6f7518, 1)` | Unconditional jump to target address |
| 128 | `0x6f74d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6f74d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6f74dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000170, 4), (const, 0x42480000, 4)` | Floating-point division |
| 131 | `0x6f74e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6f74e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6f74e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 134 | `0x6f74e8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 135 | `0x6f74ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 136 | `0x6f74f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000168, 4), (register, 0x4048, 4)` | Integer addition |
| 137 | `0x6f74f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 138 | `0x6f74f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000180, 4)` | P-code operation |
| 139 | `0x6f74f8` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 140 | `0x6f74fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 141 | `0x6f7504` | **CALLOTHER** | `(unique, 0x10000184, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x6f7504` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 143 | `0x6f7508` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 144 | `0x6f750c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x6f750c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 146 | `0x6f7510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 147 | `0x6f7510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6f7510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6f7510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6f7514` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6f7514` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6f7514` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6f7514` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6f7514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6f7518` | **CALL** | `` | `(ram, 0x320520, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 156 | `0x6f7518` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6f7518` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6f7518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6f7518` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6f7518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6f7518` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6f7524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6f7524` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6f7528` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 165 | `0x6f7528` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 166 | `0x6f7538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 167 | `0x6f7538` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x6f7538` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 169 | `0x6f7538` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 170 | `0x6f7538` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x6f7538` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 172 | `0x6f7538` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 173 | `0x6f7538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x6f7538` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x6f7538` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 176 | `0x6f7538` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 177 | `0x6f7538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 178 | `0x6f753c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 179 | `0x6f7540` | **CBRANCH** | `` | `(ram, 0x6f7548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6f7544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x6f7544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6f7544` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6f7544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6f7548` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6f7548` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6f7548` | **COPY** | `(unique, 0x1000016c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 187 | `0x6f7550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 188 | `0x6f7550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6f7550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6f7550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6f7554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000016c, 4), (const, 0xfa, 4)` | Integer addition |
| 192 | `0x6f7558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 193 | `0x6f7558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6f7558` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6f7558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6f755c` | **BRANCH** | `` | `(ram, 0x6f7438, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 325 | 1277 | 952 |
| uVar2 | (unique, 0x10000168, 4) | ? | — | 246 | 1286 | 1040 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 372 | 389 | 17 |
| uVar4 | (register, 0x4000, 4) | ? | — | 325 | 326 | 1 |
| uVar3 | (unique, 0x1000016c, 4) | ? | — | 301 | 1282 | 981 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 355 | 506 | 151 |
| iVar6 | (unique, 0x3cc00, 4) | ? | — | 385 | 506 | 121 |
| iVar6 | (unique, 0x3cc00, 4) | ? | — | 380 | 506 | 126 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 37 | 1069 | 1032 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 127 | 1069 | 942 |
| iVar6 | (register, 0x4040, 4) | ? | — | 136 | 1069 | 933 |
| iVar6 | (register, 0x4048, 4) | ? | — | 236 | 246 | 10 |
| pIVar5 | (register, 0x4000, 8) | ? | — | 196 | 663 | 467 |
| pIVar5 | (register, 0x4000, 8) | ? | — | 194 | 663 | 469 |
| pIVar5 | (register, 0x4000, 8) | ? | — | 342 | 663 | 321 |
| pIVar5 | (register, 0x4008, 8) | ? | — | 27 | 122 | 95 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 183 | 816 | 633 |
| fVar7 | (unique, 0x10000170, 4) | ? | — | 220 | 1283 | 1063 |
| fVar7 | (register, 0x5000, 4) | ? | — | 196 | 817 | 621 |
| fVar7 | (register, 0x5000, 4) | ? | — | 816 | 817 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 274 | 816 | 542 |
| fVar7 | (register, 0x5000, 4) | ? | — | 344 | 817 | 473 |
| fVar7 | (register, 0x5000, 4) | ? | — | 273 | 1288 | 1015 |
| pPed | (register, 0x4008, 8) | ? | — | 325 | 325 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKChain * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x3cc00, 4) | 0x6f74b8 | STORE@0x6f74bc |
| iVar6 | (register, 0x4040, 4) | 0x6f7430 | INT_NOTEQUAL@0x6f7430 |
| pIVar5 | (register, 0x4000, 8) | 0x6f7518 | CALL@0x6f7518 |
| fVar7 | (register, 0x5000, 4) | 0x6f7518 | CALL@0x6f7518 |
| fVar7 | (register, 0x5000, 4) | 0x6f7514 | MULTIEQUAL@0x6f7518 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 89

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7398 | — |
| block_1 | BlockNode | B1 | 0x6f746c | — |
| block_2 | BlockNode | B2 | 0x6f7474 | — |
| block_3 | BlockNode | B3 | 0x6f747c | — |
| block_4 | BlockNode | B4 | 0x6f7524 | — |
| block_5 | BlockNode | B5 | 0x6f7498 | — |
| block_6 | BlockNode | B6 | 0x6f74b8 | — |
| block_7 | BlockNode | B7 | 0x6f74b8 | — |
| block_8 | BlockNode | B8 | 0x6f73c4 | — |
| block_9 | BlockNode | B9 | 0x6f73e0 | — |
| block_10 | BlockNode | B10 | 0x6f73ec | — |
| block_11 | BlockNode | B11 | 0x6f7404 | — |
| block_12 | BlockNode | B12 | 0x6f740c | — |
| block_13 | BlockNode | B13 | 0x6f7414 | — |
| block_14 | BlockNode | B14 | 0x6f7430 | — |
| block_15 | BlockNode | B15 | 0x6f753c | — |
| block_16 | BlockNode | B16 | 0x6f7544 | — |
| block_17 | BlockNode | B17 | 0x6f7548 | — |
| block_18 | BlockNode | B18 | 0x6f7438 | — |
| block_19 | BlockNode | B19 | 0x6f744c | — |
| block_20 | BlockNode | B20 | 0x6f7450 | — |
| block_21 | BlockNode | B21 | 0x6f74c8 | — |
| block_22 | BlockNode | B22 | 0x6f745c | — |
| block_23 | BlockNode | B23 | 0x6f7514 | — |
| block_24 | BlockNode | B24 | 0x6f7518 | — |
| stmt_0 | StmtNode | assignment | 0x6f7398 | 0 |
| expr_1 | ExprNode | (unique, 0x10000168, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7398 | 1 |
| expr_3 | ExprNode | (unique, 0x10000170, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f73b8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f73b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f73c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6f73c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f746c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6f73cc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f73cc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f73d4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f73dc | 9 |
| expr_19 | ExprNode | None (ram, 0x6f7404, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f73e0 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f73e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f73e8 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (unique, 0x10000174, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f73e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f7404, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f73e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000174, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6f73f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ed10, 8), (unique, 0x10000040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f73f4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f73f4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f73f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6f73f8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f73f8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f73f8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f73f8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f7404 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f7404 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f7408 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6f7408 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f7430, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6f740c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f740c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7410 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6f7410 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f7430, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x6f741c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f741c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f741c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f741c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6f7420 | 35 |
| expr_71 | ExprNode | None (ram, 0x327710, 8), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f7420 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f7420 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7a, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6f7424 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7424 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6f7428 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f7428 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f742c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6f742c | 43 |
| expr_87 | ExprNode | None (ram, 0x6f753c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f7430 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f7430 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x6f7430 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f7430 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6f7434 | 48 |
| expr_97 | ExprNode | None (ram, 0x6f7450, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6f7438 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f7438 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f7438 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f7438 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6f743c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f743c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f7440 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f7448 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (unique, 0x10000178, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6f7448 | 57 |
| expr_115 | ExprNode | None (ram, 0x6f7450, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7448 | 58 |
| expr_117 | ExprNode | (unique, 0x10000178, 4) (unique, 0x10000168, 4) | — | — |
| stmt_118 | StmtNode | store | 0x6f744c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x6f744c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f744c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f744c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f744c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f744c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f744c | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f744c | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6f7450 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f7450 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7450 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f7450 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f7458 | 71 |
| expr_143 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (unique, 0x1000017c, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6f7458 | 72 |
| expr_145 | ExprNode | None (ram, 0x6f74c8, 1), (unique, 0x2200, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f7458 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x10000168, 4) | — | — |
| stmt_148 | StmtNode | load | 0x6f745c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f745c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6f7460 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7460 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f7460 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f7460 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6f7468 | 80 |
| expr_161 | ExprNode | None (ram, 0x6f7514, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6f746c | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f746c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7470 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x6f7470 | 84 |
| expr_169 | ExprNode | None (ram, 0x6f747c, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6f7474 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f7474 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f7478 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6f7478 | 88 |
| expr_177 | ExprNode | None (ram, 0x6f7524, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6f747c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f747c | 90 |
| expr_181 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f747c | 91 |
| expr_183 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f747c | 92 |
| expr_185 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6f7488 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f7488 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x6f748c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x6f748c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f748c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x145, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f7490 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f7494 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6f7494 | 100 |
| expr_201 | ExprNode | None (ram, 0x6f7524, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6f749c | 101 |
| expr_203 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6f749c | 102 |
| expr_205 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f749c | 103 |
| expr_207 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f749c | 104 |
| expr_209 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6f74a0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f74a0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6f74a4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f74a4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f74ac | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f74b0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f74b4 | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6f74b8 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f74b8 | 113 |
| expr_227 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f74b8 | 114 |
| expr_229 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_230 | StmtNode | store | 0x6f74bc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3cc00, 4) | — | — |
| stmt_232 | StmtNode | store | 0x6f74bc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f74bc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x181, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f74bc | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x183, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f74bc | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x181, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f74bc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x183, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f74bc | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f74bc | 122 |
| expr_245 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6f74c0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f74c0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f74c0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x185, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f74c0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x6f74c4 | 127 |
| expr_255 | ExprNode | None (ram, 0x6f7518, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6f74d8 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f74d8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f74dc | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x10000170, 4), (const, 0x42480000, 4) | — | — |
| stmt_262 | StmtNode | load | 0x6f74e0 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f74e0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f74e4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f74e8 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f74ec | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f74f0 | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000168, 4), (register, 0x4048, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f74f4 | 137 |
| expr_275 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f74f8 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (unique, 0x10000180, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f74f8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000180, 4) (unique, 0x79a00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f74fc | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | call | 0x6f7504 | 141 |
| expr_283 | ExprNode | (unique, 0x10000184, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_284 | StmtNode | assignment | 0x6f7504 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x10000184, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f7508 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f750c | 144 |
| expr_289 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f750c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_292 | StmtNode | store | 0x6f7510 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f7510 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f7510 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f7510 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6f7514 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f7514 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f7514 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f7514 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f7514 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | call | 0x6f7518 | 155 |
| expr_311 | ExprNode | None (ram, 0x320520, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f7518 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f7518 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f7518 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f7518 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f7518 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f7518 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f7524 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f7524 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f7528 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f7528 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | return | 0x6f7538 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f7538 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f7538 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f7538 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f7538 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f7538 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f7538 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_346 | StmtNode | return | 0x6f7538 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f7538 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f7538 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f7538 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_354 | StmtNode | return | 0x6f7538 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f753c | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6f7540 | 179 |
| expr_359 | ExprNode | None (ram, 0x6f7548, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | store | 0x6f7544 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f7544 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x123, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f7544 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x123, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f7544 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f7548 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f7548 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f7548 | 186 |
| expr_373 | ExprNode | (unique, 0x1000016c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_374 | StmtNode | store | 0x6f7550 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f7550 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f7550 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x129, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f7550 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f7554 | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000016c, 4), (const, 0xfa, 4) | — | — |
| stmt_384 | StmtNode | store | 0x6f7558 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f7558 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x132, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f7558 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x132, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6f7558 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6f755c | 196 |
| expr_393 | ExprNode | None (ram, 0x6f7438, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7398 | (unique, 0x10000168, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000168, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6f7398 | (unique, 0x10000170, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000170, 4) | (ram, 0xcdc580, 4) | inferred |
| 2 | 0x6f73b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f73b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f73c0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f73c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f746c, 1) |  | (ram, 0x6f746c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6f73cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6f73cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6f73d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x6f73dc | if ((register, 0x108, 1)) goto (ram, 0x6f7404, 1) |  | (ram, 0x6f7404, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f73e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6f73e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 12 | 0x6f73e8 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x10000174, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (unique, 0x10000174, 4) | inferred |
| 13 | 0x6f73e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f7404, 1) |  | (ram, 0x6f7404, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x6f73e8 | (unique, 0x10000174, 4) = cast((ram, 0xcdc558, 4)) | (unique, 0x10000174, 4) | (ram, 0xcdc558, 4) | inferred |
| 15 | 0x6f73f4 | (ram, 0x32ed10, 8)((unique, 0x10000040, 8), (register, 0x4008, 8)) |  | (ram, 0x32ed10, 8), (unique, 0x10000040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6f73f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x6f73f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x6f73f4 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 19 | 0x6f73f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x6f73f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 21 | 0x6f73f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 22 | 0x6f73f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6f7404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x6f7404 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 25 | 0x6f7408 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6f7408 | if ((unique, 0x31500, 1)) goto (ram, 0x6f7430, 1) |  | (ram, 0x6f7430, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x6f740c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f740c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x6f7410 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f7410 | if ((unique, 0x31400, 1)) goto (ram, 0x6f7430, 1) |  | (ram, 0x6f7430, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x6f741c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x6f741c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 33 | 0x6f741c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 34 | 0x6f741c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 35 | 0x6f7420 | (ram, 0x327710, 8)((register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x327710, 8), (register, 0x4008, 8), (const, 0x0, 1) | inferred |
| 36 | 0x6f7420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 37 | 0x6f7420 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a, 4) | inferred |
| 38 | 0x6f7424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6f7424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 40 | 0x6f7428 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6f7428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6f742c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6f742c | if ((unique, 0x31500, 1)) goto (ram, 0x6f753c, 1) |  | (ram, 0x6f753c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6f7430 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 45 | 0x6f7430 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x6f7430 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 47 | 0x6f7430 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 48 | 0x6f7434 | if ((register, 0x108, 1)) goto (ram, 0x6f7450, 1) |  | (ram, 0x6f7450, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6f7438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6f7438 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x6f7438 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 52 | 0x6f7438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 53 | 0x6f743c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6f743c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 55 | 0x6f7440 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 56 | 0x6f7448 | (unique, 0x2400, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x10000178, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (unique, 0x10000178, 4) | inferred |
| 57 | 0x6f7448 | if ((unique, 0x2400, 1)) goto (ram, 0x6f7450, 1) |  | (ram, 0x6f7450, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x6f7448 | (unique, 0x10000178, 4) = cast((unique, 0x10000168, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000168, 4) | inferred |
| 59 | 0x6f744c | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 60 | 0x6f744c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x6f744c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 62 | 0x6f744c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 63 | 0x6f744c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 64 | 0x6f744c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 65 | 0x6f744c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 66 | 0x6f744c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 67 | 0x6f7450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6f7450 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 69 | 0x6f7450 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 70 | 0x6f7450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 71 | 0x6f7458 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x1000017c, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x1000017c, 4) | inferred |
| 72 | 0x6f7458 | if ((unique, 0x2200, 1)) goto (ram, 0x6f74c8, 1) |  | (ram, 0x6f74c8, 1), (unique, 0x2200, 1) | inferred |
| 73 | 0x6f7458 | (unique, 0x1000017c, 4) = cast((unique, 0x10000168, 4)) | (unique, 0x1000017c, 4) | (unique, 0x10000168, 4) | inferred |
| 74 | 0x6f745c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x6f745c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 76 | 0x6f7460 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x6f7460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 78 | 0x6f7460 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 79 | 0x6f7460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 80 | 0x6f7468 | branch((ram, 0x6f7514, 1)) |  | (ram, 0x6f7514, 1) | inferred |
| 81 | 0x6f746c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6f746c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 83 | 0x6f7470 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x6f7470 | if ((unique, 0x31500, 1)) goto (ram, 0x6f747c, 1) |  | (ram, 0x6f747c, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x6f7474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6f7474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x6f7478 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6f7478 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7524, 1) |  | (ram, 0x6f7524, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x6f747c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 90 | 0x6f747c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f747c | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f747c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f7488 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6f7488 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6f748c | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x6f748c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 97 | 0x6f748c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x145, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x145, 4) | inferred |
| 98 | 0x6f7490 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 99 | 0x6f7494 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 100 | 0x6f7494 | if ((unique, 0x31500, 1)) goto (ram, 0x6f7524, 1) |  | (ram, 0x6f7524, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x6f749c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 102 | 0x6f749c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 103 | 0x6f749c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 104 | 0x6f749c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 105 | 0x6f74a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6f74a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x6f74a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6f74a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 109 | 0x6f74ac | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (ram, 0xcdc558, 4) | exact |
| 110 | 0x6f74b0 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 111 | 0x6f74b4 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (ram, 0xcdc558, 4) | exact |
| 112 | 0x6f74b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6f74b8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 114 | 0x6f74b8 | (unique, 0x3cc00, 4) = phi((unique, 0x23d00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x23d00, 4), (unique, 0x3cc00, 4) | inferred |
| 115 | 0x6f74bc | *((unique, 0xef00, 8)) = (unique, 0x3cc00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3cc00, 4) | exact |
| 116 | 0x6f74bc | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 117 | 0x6f74bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 118 | 0x6f74bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 119 | 0x6f74bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x181, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x181, 4) | inferred |
| 120 | 0x6f74bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x183, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x183, 4) | inferred |
| 121 | 0x6f74bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 122 | 0x6f74bc | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 123 | 0x6f74c0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 124 | 0x6f74c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 125 | 0x6f74c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 126 | 0x6f74c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 127 | 0x6f74c4 | branch((ram, 0x6f7518, 1)) |  | (ram, 0x6f7518, 1) | inferred |
| 128 | 0x6f74d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6f74d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 130 | 0x6f74dc | (register, 0x5000, 4) = float_div((unique, 0x10000170, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (unique, 0x10000170, 4), (const, 0x42480000, 4) | inferred |
| 131 | 0x6f74e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6f74e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 133 | 0x6f74e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 134 | 0x6f74e8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x6f74ec | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 136 | 0x6f74f0 | (unique, 0x23d00, 4) = (unique, 0x10000168, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x10000168, 4), (register, 0x4048, 4) | exact |
| 137 | 0x6f74f4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | exact |
| 138 | 0x6f74f8 | (register, 0x5020, 4) = int2float((unique, 0x10000180, 4)) | (register, 0x5020, 4) | (unique, 0x10000180, 4) | inferred |
| 139 | 0x6f74f8 | (unique, 0x10000180, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000180, 4) | (unique, 0x79a00, 4) | inferred |
| 140 | 0x6f74fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x6f7504 | (unique, 0x10000184, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000184, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 142 | 0x6f7504 | (register, 0x5000, 4) = cast((unique, 0x10000184, 4)) | (register, 0x5000, 4) | (unique, 0x10000184, 4) | inferred |
| 143 | 0x6f7508 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 144 | 0x6f750c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x6f750c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 146 | 0x6f7510 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 147 | 0x6f7510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 148 | 0x6f7510 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 149 | 0x6f7510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 150 | 0x6f7514 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6f7514 | (register, 0x5000, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x6f7514 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x6f7514 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 154 | 0x6f7514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 155 | 0x6f7518 | (ram, 0x320520, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320520, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 156 | 0x6f7518 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x6f7518 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x6f7518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 159 | 0x6f7518 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 160 | 0x6f7518 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 161 | 0x6f7518 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 162 | 0x6f7524 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 163 | 0x6f7524 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 164 | 0x6f7528 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 165 | 0x6f7528 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 166 | 0x6f7538 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 167 | 0x6f7538 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x6f7538 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 169 | 0x6f7538 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 170 | 0x6f7538 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 171 | 0x6f7538 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 172 | 0x6f7538 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 173 | 0x6f7538 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x6f7538 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x6f7538 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 176 | 0x6f7538 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 177 | 0x6f7538 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 178 | 0x6f753c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 179 | 0x6f7540 | if ((register, 0x108, 1)) goto (ram, 0x6f7548, 1) |  | (ram, 0x6f7548, 1), (register, 0x108, 1) | inferred |
| 180 | 0x6f7544 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 181 | 0x6f7544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 182 | 0x6f7544 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x123, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x123, 4) | inferred |
| 183 | 0x6f7544 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 184 | 0x6f7548 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x6f7548 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 186 | 0x6f7548 | (unique, 0x1000016c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000016c, 4) | (ram, 0xcdc558, 4) | inferred |
| 187 | 0x6f7550 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 188 | 0x6f7550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 189 | 0x6f7550 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x129, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x129, 4) | inferred |
| 190 | 0x6f7550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 191 | 0x6f7554 | (unique, 0x22f00, 4) = (unique, 0x1000016c, 4) + (const, 0xfa, 4) | (unique, 0x22f00, 4) | (unique, 0x1000016c, 4), (const, 0xfa, 4) | exact |
| 192 | 0x6f7558 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 193 | 0x6f7558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x132, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x132, 4) | inferred |
| 194 | 0x6f7558 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x132, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x132, 4) | inferred |
| 195 | 0x6f7558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 196 | 0x6f755c | branch((ram, 0x6f7438, 1)) |  | (ram, 0x6f7438, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7398\n0x6f73c0"]
    BB1["Block 1\n0x6f746c\n0x6f7470"]
    BB2["Block 2\n0x6f7474\n0x6f7478"]
    BB3["Block 3\n0x6f747c\n0x6f7494"]
    BB4["Block 4\n0x6f7524\n0x6f7538"]
    BB5["Block 5\n0x6f7498\n0x6f74b8"]
    BB6["Block 6\n0x6f74b8\n0x6f74b8"]
    BB7["Block 7\n0x6f74b8\n0x6f74c4"]
    BB8["Block 8\n0x6f73c4\n0x6f73dc"]
    BB9["Block 9\n0x6f73e0\n0x6f73e8"]
    BB10["Block 10\n0x6f73ec\n0x6f7538"]
    BB11["Block 11\n0x6f7404\n0x6f7408"]
    BB12["Block 12\n0x6f740c\n0x6f7410"]
    BB13["Block 13\n0x6f7414\n0x6f742c"]
    BB14["Block 14\n0x6f7430\n0x6f7434"]
    BB15["Block 15\n0x6f753c\n0x6f7540"]
    BB16["Block 16\n0x6f7544\n0x6f7544"]
    BB17["Block 17\n0x6f7548\n0x6f755c"]
    BB18["Block 18\n0x6f7438\n0x6f7448"]
    BB19["Block 19\n0x6f744c\n0x6f744c"]
    BB20["Block 20\n0x6f7450\n0x6f7458"]
    BB21["Block 21\n0x6f74c8\n0x6f7510"]
    BB22["Block 22\n0x6f745c\n0x6f7468"]
    BB23["Block 23\n0x6f7514\n0x6f7514"]
    BB24["Block 24\n0x6f7518\n0x6f7538"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7398 | 0x6f73c0 | 0 | 2 |
| 1 | 0x6f746c | 0x6f7470 | 1 | 2 |
| 2 | 0x6f7474 | 0x6f7478 | 1 | 2 |
| 3 | 0x6f747c | 0x6f7494 | 2 | 2 |
| 4 | 0x6f7524 | 0x6f7538 | 2 | 0 |
| 5 | 0x6f7498 | 0x6f74b8 | 1 | 2 |
| 6 | 0x6f74b8 | 0x6f74b8 | 1 | 1 |
| 7 | 0x6f74b8 | 0x6f74c4 | 2 | 1 |
| 8 | 0x6f73c4 | 0x6f73dc | 1 | 2 |
| 9 | 0x6f73e0 | 0x6f73e8 | 1 | 2 |
| 10 | 0x6f73ec | 0x6f7538 | 1 | 0 |
| 11 | 0x6f7404 | 0x6f7408 | 2 | 2 |
| 12 | 0x6f740c | 0x6f7410 | 1 | 2 |
| 13 | 0x6f7414 | 0x6f742c | 1 | 2 |
| 14 | 0x6f7430 | 0x6f7434 | 3 | 2 |
| 15 | 0x6f753c | 0x6f7540 | 1 | 2 |
| 16 | 0x6f7544 | 0x6f7544 | 1 | 1 |
| 17 | 0x6f7548 | 0x6f755c | 2 | 1 |
| 18 | 0x6f7438 | 0x6f7448 | 2 | 2 |
| 19 | 0x6f744c | 0x6f744c | 1 | 1 |
| 20 | 0x6f7450 | 0x6f7458 | 3 | 2 |
| 21 | 0x6f74c8 | 0x6f7510 | 1 | 1 |
| 22 | 0x6f745c | 0x6f7468 | 1 | 1 |
| 23 | 0x6f7514 | 0x6f7514 | 2 | 1 |
| 24 | 0x6f7518 | 0x6f7538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7398\n0x6f73c3"]
    BB1["Block 1\n0x6f73c4\n0x6f73df"]
    BB2["Block 2\n0x6f73e0\n0x6f73eb"]
    BB3["Block 3\n0x6f73ec\n0x6f7403"]
    BB4["Block 4\n0x6f7404\n0x6f740b"]
    BB5["Block 5\n0x6f740c\n0x6f7413"]
    BB6["Block 6\n0x6f7414\n0x6f742f"]
    BB7["Block 7\n0x6f7430\n0x6f7437"]
    BB8["Block 8\n0x6f7438\n0x6f744b"]
    BB9["Block 9\n0x6f744c\n0x6f744f"]
    BB10["Block 10\n0x6f7450\n0x6f745b"]
    BB11["Block 11\n0x6f745c\n0x6f746b"]
    BB12["Block 12\n0x6f746c\n0x6f7473"]
    BB13["Block 13\n0x6f7474\n0x6f747b"]
    BB14["Block 14\n0x6f747c\n0x6f7497"]
    BB15["Block 15\n0x6f7498\n0x6f74c7"]
    BB16["Block 16\n0x6f74c8\n0x6f7513"]
    BB17["Block 17\n0x6f7514\n0x6f7517"]
    BB18["Block 18\n0x6f7518\n0x6f7523"]
    BB19["Block 19\n0x6f7524\n0x6f7527"]
    BB20["Block 20\n0x6f7528\n0x6f753b"]
    BB21["Block 21\n0x6f753c\n0x6f7543"]
    BB22["Block 22\n0x6f7544\n0x6f7547"]
    BB23["Block 23\n0x6f7548\n0x6f755f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB20
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7398 | 0x6f73c3 | 11 |
| 1 | 0x6f73c4 | 0x6f73df | 7 |
| 2 | 0x6f73e0 | 0x6f73eb | 3 |
| 3 | 0x6f73ec | 0x6f7403 | 6 |
| 4 | 0x6f7404 | 0x6f740b | 2 |
| 5 | 0x6f740c | 0x6f7413 | 2 |
| 6 | 0x6f7414 | 0x6f742f | 7 |
| 7 | 0x6f7430 | 0x6f7437 | 2 |
| 8 | 0x6f7438 | 0x6f744b | 5 |
| 9 | 0x6f744c | 0x6f744f | 1 |
| 10 | 0x6f7450 | 0x6f745b | 3 |
| 11 | 0x6f745c | 0x6f746b | 4 |
| 12 | 0x6f746c | 0x6f7473 | 2 |
| 13 | 0x6f7474 | 0x6f747b | 2 |
| 14 | 0x6f747c | 0x6f7497 | 7 |
| 15 | 0x6f7498 | 0x6f74c7 | 12 |
| 16 | 0x6f74c8 | 0x6f7513 | 19 |
| 17 | 0x6f7514 | 0x6f7517 | 1 |
| 18 | 0x6f7518 | 0x6f7523 | 3 |
| 19 | 0x6f7524 | 0x6f7527 | 1 |
| 20 | 0x6f7528 | 0x6f753b | 5 |
| 21 | 0x6f753c | 0x6f7543 | 2 |
| 22 | 0x6f7544 | 0x6f7547 | 1 |
| 23 | 0x6f7548 | 0x6f755f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 18 | 19 |
| 11 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKChain * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ed10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327710, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RemoveIKChain_callee["RemoveIKChain"]
    ProcessPed -->|"call"| RemoveIKChain_callee
    UpdateTarget_callee["UpdateTarget"]
    ProcessPed -->|"call"| UpdateTarget_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    SetBlend_callee["SetBlend"]
    ProcessPed -->|"call"| SetBlend_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x32ed10` | `0x6f73f4` | No | Yes | RemoveIKChain |
| `UpdateTarget` | `IKChain_c` | `0x327710` | `0x6f7420` | No | Yes | UpdateTarget |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6f748c` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6f7504` | No | No |  |
| `SetBlend` | `IKChain_c` | `0x320520` | `0x6f7518` | No | Yes | SetBlend |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd60` | — | — | INDIRECTION | No | Yes |
| `0x8ef038` | — | — | DATA | No | Yes |
| `0x935578` | — | — | DATA | No | Yes |
| `0x9355e8` | — | — | DATA | No | Yes |
| `0x935658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleIKChain::ProcessPed | CTaskSimpleIKChain | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
