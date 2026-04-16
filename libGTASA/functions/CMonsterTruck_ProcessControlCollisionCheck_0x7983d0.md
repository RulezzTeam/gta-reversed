# Function: `ProcessControlCollisionCheck`

> **Qualified Name:** `CMonsterTruck::ProcessControlCollisionCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7983d0` |
| **Signature** | `void ProcessControlCollisionCheck(CMonsterTruck * this, bool bDoMovement)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x7983d0` .. `0x79859b` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:220
DWARF DIE: 11566bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlCollisionCheck(CMonsterTruck * this, bool bDoMovement)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7983d0
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void ProcessControlCollisionCheck(CMonsterTruck * this, bool bDoMovement)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControlCollisionCheck @ 0x31ab30 | CAutomobile
 * TYPE: CMonsterTruck * | CMonsterTruck
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:220
   DWARF DIE: 11566bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlCollisionCheck(CMonsterTruck * this, bool
   bDoMovement) */

void __thiscall CMonsterTruck::ProcessControlCollisionCheck(CMonsterTruck *this,bool bDoMovement)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Begin: inline void ExtendSuspension(CMonsterTruck * this)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  fVar2 = (this->super_CAutomobile).m_fLineLength[0];
  fVar1 = CTimer::ms_fTimeStep * fWheelExtensionRate * this->m_fWheelRadius;
  fVar3 = (this->super_CAutomobile).m_aWheelSuspensionHeights[0] - fVar1;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = fVar3;
  if ((fVar3 < fVar2) || (fVar2 = (this->super_CAutomobile).m_fSuspensionLength[0], fVar2 < fVar3))
  {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = fVar2;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelSuspensionHeights[1];
  fVar2 = (this->super_CAutomobile).m_fLineLength[1];
  (this->super_CAutomobile).m_aWheelRatios[0] = 1.0;
  fVar3 = fVar3 - fVar1;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = fVar3;
  if ((fVar3 < fVar2) || (fVar2 = (this->super_CAutomobile).m_fSuspensionLength[1], fVar2 < fVar3))
  {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = fVar2;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelSuspensionHeights[2];
  fVar2 = (this->super_CAutomobile).m_fLineLength[2];
  (this->super_CAutomobile).m_aWheelRatios[1] = 1.0;
  fVar3 = fVar3 - fVar1;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = fVar3;
  if ((fVar3 < fVar2) || (fVar2 = (this->super_CAutomobile).m_fSuspensionLength[2], fVar2 < fVar3))
  {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = fVar2;
  }
  fVar2 = (this->super_CAutomobile).m_aWheelSuspensionHeights[3];
  fVar3 = (this->super_CAutomobile).m_fLineLength[3];
  (this->super_CAutomobile).m_aWheelRatios[2] = 1.0;
  fVar2 = fVar2 - fVar1;
  (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = fVar2;
  if ((fVar2 < fVar3) || (fVar3 = (this->super_CAutomobile).m_fSuspensionLength[3], fVar3 < fVar2))
  {
    (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = fVar3;
  }
  (this->super_CAutomobile).m_aWheelRatios[3] = 1.0;
  CAutomobile::ProcessControlCollisionCheck(&this->super_CAutomobile,bDoMovement);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  fVar2 = 1.0;
  fVar1 = 1.0;
  if ((this->super_CAutomobile).m_aWheelRatios[0] < 1.0) {
    fVar1 = (this->super_CAutomobile).m_fSuspensionLength[0];
    fVar3 = fVar1 - (this->super_CAutomobile).m_aWheelSuspensionHeights[0];
    fVar1 = fVar3 / (fVar1 - (this->super_CAutomobile).m_fLineLength[0]);
    (this->super_CAutomobile).m_aWheelRatios[0] = fVar3;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelRatios[1];
  (this->super_CAutomobile).m_aWheelRatios[0] = fVar1;
  fVar1 = 1.0;
  if (fVar3 < 1.0) {
    fVar1 = (this->super_CAutomobile).m_fSuspensionLength[1];
    fVar3 = fVar1 - (this->super_CAutomobile).m_aWheelSuspensionHeights[1];
    fVar1 = fVar3 / (fVar1 - (this->super_CAutomobile).m_fLineLength[1]);
    (this->super_CAutomobile).m_aWheelRatios[1] = fVar3;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelRatios[2];
  (this->super_CAutomobile).m_aWheelRatios[1] = fVar1;
  fVar1 = 1.0;
  if (fVar3 < 1.0) {
    fVar1 = (this->super_CAutomobile).m_fSuspensionLength[2];
    fVar3 = fVar1 - (this->super_CAutomobile).m_aWheelSuspensionHeights[2];
    fVar1 = fVar3 / (fVar1 - (this->super_CAutomobile).m_fLineLength[2]);
    (this->super_CAutomobile).m_aWheelRatios[2] = fVar3;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelRatios[3];
  (this->super_CAutomobile).m_aWheelRatios[2] = fVar1;
  if (fVar3 < 1.0) {
    fVar1 = (this->super_CAutomobile).m_fSuspensionLength[3];
    fVar3 = fVar1 - (this->super_CAutomobile).m_aWheelSuspensionHeights[3];
    fVar2 = fVar3 / (fVar1 - (this->super_CAutomobile).m_fLineLength[3]);
    (this->super_CAutomobile).m_aWheelRatios[3] = fVar3;
  }
  (this->super_CAutomobile).m_aWheelRatios[3] = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7983f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7983f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7983fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7983fc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7983fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x798400` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x798400` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x798400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x798404` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc18, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 9 | `0x798408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x79840c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x798410` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 12 | `0x798414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 13 | `0x798414` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x798414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x798414` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x798414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x798418` | **CBRANCH** | `` | `(ram, 0x798428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x79841c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x79841c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79841c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x798424` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 22 | `0x798424` | **CBRANCH** | `` | `(ram, 0x79842c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x798428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x798428` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x798428` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x798428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x798428` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x798428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79842c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x79842c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x79842c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x79842c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79842c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100000d1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79842c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x798430` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x798430` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x798430` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100000e1, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x798430` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x798438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 40 | `0x798438` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x798438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x798438` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x798438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79843c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x798440` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 46 | `0x798444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x798444` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x798444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x798444` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x798444` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000101, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x798444` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x798448` | **CBRANCH** | `` | `(ram, 0x798458, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x79844c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x79844c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x79844c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000111, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79844c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x798454` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 58 | `0x798454` | **CBRANCH** | `` | `(ram, 0x79845c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x798458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x798458` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x798458` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x798458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x798458` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x798458` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000121, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x798458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x79845c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x79845c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x79845c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x79845c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79845c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000131, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79845c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x798460` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x798460` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x798460` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000141, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x798460` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000411, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x798468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 77 | `0x798468` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x798468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x798468` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x798468` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000151, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x798468` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000421, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x79846c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 83 | `0x798470` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 84 | `0x798474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 85 | `0x798474` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x798474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x798474` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x798474` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000161, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x798474` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x798478` | **CBRANCH** | `` | `(ram, 0x798488, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x79847c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x79847c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79847c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000171, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79847c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x798484` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 96 | `0x798484` | **CBRANCH** | `` | `(ram, 0x79848c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x798488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 98 | `0x798488` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x798488` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x798488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x798488` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x798488` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000181, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x798488` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000451, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x79848c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x79848c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x79848c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x79848c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x79848c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000191, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79848c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000461, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x798490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x798490` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x798490` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100001a1, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x798490` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000471, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x798498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 115 | `0x798498` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x798498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x798498` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x798498` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100001b1, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x798498` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000481, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x79849c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 121 | `0x7984a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 122 | `0x7984a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x7984a4` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7984a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7984a4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7984a4` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x100001c1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7984a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7984a8` | **CBRANCH** | `` | `(ram, 0x7984b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7984ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x7984ac` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7984ac` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x100001d1, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7984ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7984b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 134 | `0x7984b4` | **CBRANCH** | `` | `(ram, 0x7984bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7984b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 136 | `0x7984b8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7984b8` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7984b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7984b8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7984b8` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100001e1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7984b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7984bc` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7984bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7984c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 145 | `0x7984c8` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7984c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7984c8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7984c8` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100001f1, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7984c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004c1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7984cc` | **CALL** | `` | `(ram, 0x31ab30, 8), (unique, 0x10000743, 8), (register, 0x4008, 1)` | Direct function call |
| 151 | `0x7984cc` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7984cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7984cc` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x7984d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x7984d0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7984d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7984d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 158 | `0x7984d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 159 | `0x7984dc` | **COPY** | `(unique, 0x10000009, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 160 | `0x7984e0` | **CBRANCH** | `` | `(ram, 0x798500, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7984e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7984e4` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7984e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7984e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x7984e8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7984e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7984ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x7984ec` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7984ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7984f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 171 | `0x7984f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 172 | `0x7984f8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 173 | `0x7984fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 174 | `0x7984fc` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7984fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7984fc` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7984fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x798500` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x798500` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000009, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x798500` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x798500` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x798500` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x798500` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000251, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x798500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x798504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 186 | `0x798504` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x798504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x798504` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x798504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000261, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x798508` | **COPY** | `(unique, 0x10000011, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 191 | `0x79850c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 192 | `0x798510` | **CBRANCH** | `` | `(ram, 0x798530, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x798514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x798514` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x798514` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000271, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x798514` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000511, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x798518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x798518` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x798518` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000281, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x798518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000521, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x79851c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x79851c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x79851c` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000291, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x79851c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x798520` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 206 | `0x798524` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 207 | `0x798528` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 208 | `0x79852c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 209 | `0x79852c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x79852c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x79852c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x79852c` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x100002a1, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x79852c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000541, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x798530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x798530` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000011, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x798530` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x798530` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x798530` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x798530` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x100002b1, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x798530` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000551, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x798534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 222 | `0x798534` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x798534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x798534` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x798534` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x100002c1, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x798534` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x798538` | **COPY** | `(unique, 0x10000019, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 228 | `0x79853c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 229 | `0x798540` | **CBRANCH** | `` | `(ram, 0x798560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x798544` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x798544` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x798544` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x100002d1, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x798544` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000571, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x798548` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x798548` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x798548` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100002e1, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x798548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000581, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x79854c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x79854c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x79854c` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100002f1, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79854c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x798550` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 243 | `0x798554` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 244 | `0x798558` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 245 | `0x79855c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 246 | `0x79855c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x79855c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x79855c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79855c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000301, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79855c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x798560` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x798560` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x798560` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x798560` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x798560` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x798560` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000311, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x798560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x798564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 259 | `0x798564` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x798564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x798564` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x798564` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000321, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x798564` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x798568` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 265 | `0x79856c` | **CBRANCH** | `` | `(ram, 0x79858c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 266 | `0x798570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x798570` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x798570` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000331, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x798570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x798574` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x798574` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x798574` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000341, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x798574` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x798578` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x798578` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x798578` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000351, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x798578` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x79857c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 279 | `0x798580` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 280 | `0x798584` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 281 | `0x798588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 282 | `0x798588` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x798588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x798588` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x798588` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000361, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x798588` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x79858c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x79858c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x79858c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x79858c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x79858c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x79858c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x79858c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79858c` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000371, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x79858c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000611, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x798598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 297 | `0x798598` | **COPY** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4)` | Direct copy/assignment of a value |
| 298 | `0x798598` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1192 | 1411 | 219 |
| bDoMovement | (register, 0x4008, 1) | ? | — | 299 | 299 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 246 | 1027 | 781 |
| fVar2 | (register, 0x5000, 4) | ? | — | 541 | 718 | 177 |
| fVar2 | (register, 0x5000, 4) | ? | — | 306 | 718 | 412 |
| fVar2 | (register, 0x5000, 4) | ? | — | 533 | 718 | 185 |
| fVar2 | (register, 0x5020, 4) | ? | — | 106 | 970 | 864 |
| fVar2 | (register, 0x5020, 4) | ? | — | 48 | 973 | 925 |
| fVar2 | (register, 0x5020, 4) | ? | — | 85 | 970 | 885 |
| fVar2 | (register, 0x5020, 4) | ? | — | 167 | 987 | 820 |
| fVar2 | (register, 0x5020, 4) | ? | — | 114 | 991 | 877 |
| fVar2 | (register, 0x5020, 4) | ? | — | 146 | 987 | 841 |
| fVar2 | (register, 0x5020, 4) | ? | — | 228 | 1005 | 777 |
| fVar2 | (register, 0x5020, 4) | ? | — | 175 | 1009 | 834 |
| fVar2 | (register, 0x5020, 4) | ? | — | 207 | 1005 | 798 |
| fVar2 | (register, 0x5040, 4) | ? | — | 230 | 246 | 16 |
| fVar1 | (unique, 0x10000009, 4) | ? | — | 1052 | 1054 | 2 |
| fVar1 | (unique, 0x10000011, 4) | ? | — | 1065 | 1067 | 2 |
| fVar1 | (unique, 0x10000019, 4) | ? | — | 1078 | 1080 | 2 |
| fVar1 | (register, 0x5000, 4) | ? | — | 58 | 246 | 188 |
| fVar1 | (register, 0x5000, 4) | ? | — | 506 | 528 | 22 |
| fVar1 | (register, 0x5020, 4) | ? | — | 370 | 1052 | 682 |
| fVar1 | (register, 0x5020, 4) | ? | — | 356 | 1052 | 696 |
| fVar1 | (register, 0x5020, 4) | ? | — | 329 | 351 | 22 |
| fVar1 | (register, 0x5020, 4) | ? | — | 430 | 1065 | 635 |
| fVar1 | (register, 0x5020, 4) | ? | — | 416 | 1065 | 649 |
| fVar1 | (register, 0x5020, 4) | ? | — | 389 | 411 | 22 |
| fVar1 | (register, 0x5020, 4) | ? | — | 490 | 1078 | 588 |
| fVar1 | (register, 0x5020, 4) | ? | — | 476 | 1078 | 602 |
| fVar1 | (register, 0x5020, 4) | ? | — | 449 | 471 | 22 |
| fVar3 | (register, 0x5020, 4) | ? | — | 289 | 1023 | 734 |
| fVar3 | (register, 0x5020, 4) | ? | — | 236 | 1027 | 791 |
| fVar3 | (register, 0x5020, 4) | ? | — | 268 | 1023 | 755 |
| fVar3 | (register, 0x5020, 4) | ? | — | 523 | 539 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 63 | 973 | 910 |
| fVar3 | (register, 0x5040, 4) | ? | — | 124 | 991 | 867 |
| fVar3 | (register, 0x5040, 4) | ? | — | 108 | 124 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 185 | 1009 | 824 |
| fVar3 | (register, 0x5040, 4) | ? | — | 169 | 185 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 346 | 362 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 364 | 1056 | 692 |
| fVar3 | (register, 0x5040, 4) | ? | — | 406 | 422 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 424 | 1069 | 645 |
| fVar3 | (register, 0x5040, 4) | ? | — | 466 | 482 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 484 | 1082 | 598 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |
| bDoMovement | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x79858c | STORE@0x79858c |
| fVar2 | (register, 0x5020, 4) | 0x798428 | STORE@0x798428 |
| fVar2 | (register, 0x5020, 4) | 0x798458 | STORE@0x798458 |
| fVar2 | (register, 0x5020, 4) | 0x798488 | STORE@0x798488 |
| fVar1 | (register, 0x5020, 4) | 0x798500 | STORE@0x798504 |
| fVar1 | (register, 0x5020, 4) | 0x798530 | STORE@0x798534 |
| fVar1 | (register, 0x5020, 4) | 0x798560 | STORE@0x798564 |
| fVar3 | (register, 0x5020, 4) | 0x7984b8 | STORE@0x7984b8 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 164

## Decompiler AST

Nodes: 620 | Edges: 619

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7983d0 | — |
| block_1 | BlockNode | B1 | 0x79841c | — |
| block_2 | BlockNode | B2 | 0x798428 | — |
| block_3 | BlockNode | B3 | 0x79842c | — |
| block_4 | BlockNode | B4 | 0x79844c | — |
| block_5 | BlockNode | B5 | 0x798458 | — |
| block_6 | BlockNode | B6 | 0x79845c | — |
| block_7 | BlockNode | B7 | 0x79847c | — |
| block_8 | BlockNode | B8 | 0x798488 | — |
| block_9 | BlockNode | B9 | 0x79848c | — |
| block_10 | BlockNode | B10 | 0x7984ac | — |
| block_11 | BlockNode | B11 | 0x7984b8 | — |
| block_12 | BlockNode | B12 | 0x7984bc | — |
| block_13 | BlockNode | B13 | 0x7984e4 | — |
| block_14 | BlockNode | B14 | 0x798500 | — |
| block_15 | BlockNode | B15 | 0x798514 | — |
| block_16 | BlockNode | B16 | 0x798530 | — |
| block_17 | BlockNode | B17 | 0x798544 | — |
| block_18 | BlockNode | B18 | 0x798560 | — |
| block_19 | BlockNode | B19 | 0x798570 | — |
| block_20 | BlockNode | B20 | 0x79858c | — |
| stmt_0 | StmtNode | load | 0x7983f4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7983f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7983fc | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7983fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7983fc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0xa54, 8) | — | — |
| stmt_10 | StmtNode | load | 0x798400 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x798400 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x798400 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0xaa4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x798404 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc18, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x798408 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79840c | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x798410 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | store | 0x798414 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x798414 | 13 |
| expr_27 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x51, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x798414 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x798414 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x798414 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0xa54, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x798418 | 17 |
| expr_35 | ExprNode | None (ram, 0x798428, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x79841c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79841c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79841c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0xa94, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x798424 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x798424 | 22 |
| expr_45 | ExprNode | None (ram, 0x79842c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x798428 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x798428 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x798428 | 25 |
| expr_51 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x6a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x798428 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x798428 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x798428 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0xa54, 8) | — | — |
| stmt_58 | StmtNode | load | 0x79842c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79842c | 30 |
| expr_61 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79842c | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79842c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79842c | 33 |
| expr_67 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100000d1, 8), (const, 0xa54, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79842c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x798430 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x798430 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x798430 | 37 |
| expr_75 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100000e1, 8), (const, 0xaa4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x798430 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x798438 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x798438 | 40 |
| expr_81 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x7b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x798438 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x798438 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x798438 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x9f0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79843c | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x798440 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | store | 0x798444 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x798444 | 47 |
| expr_95 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x8e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x798444 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x798444 | 49 |
| expr_99 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x798444 | 50 |
| expr_101 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000101, 8), (const, 0xa54, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x798444 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x798448 | 52 |
| expr_105 | ExprNode | None (ram, 0x798458, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x79844c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x79844c | 54 |
| expr_109 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79844c | 55 |
| expr_111 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000111, 8), (const, 0xa94, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79844c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x798454 | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x798454 | 58 |
| expr_117 | ExprNode | None (ram, 0x79845c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | store | 0x798458 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x798458 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x798458 | 61 |
| expr_123 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xa7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x798458 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x798458 | 63 |
| expr_127 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x798458 | 64 |
| expr_129 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000121, 8), (const, 0xa54, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x798458 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x79845c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79845c | 67 |
| expr_135 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79845c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x79845c | 69 |
| expr_139 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79845c | 70 |
| expr_141 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000131, 8), (const, 0xa54, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79845c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x798460 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x798460 | 73 |
| expr_147 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x798460 | 74 |
| expr_149 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000141, 8), (const, 0xaa4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x798460 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000411, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x798468 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x798468 | 77 |
| expr_155 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xb8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x798468 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x798468 | 79 |
| expr_159 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x798468 | 80 |
| expr_161 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000151, 8), (const, 0x9f0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x798468 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000421, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79846c | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x798470 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | store | 0x798474 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x798474 | 85 |
| expr_171 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xcb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x798474 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x798474 | 87 |
| expr_175 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x798474 | 88 |
| expr_177 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000161, 8), (const, 0xa54, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x798474 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000431, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x798478 | 90 |
| expr_181 | ExprNode | None (ram, 0x798488, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | load | 0x79847c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79847c | 92 |
| expr_185 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79847c | 93 |
| expr_187 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000171, 8), (const, 0xa94, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79847c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000441, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x798484 | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x798484 | 96 |
| expr_193 | ExprNode | None (ram, 0x79848c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | store | 0x798488 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x798488 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x798488 | 99 |
| expr_199 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xe4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x798488 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x798488 | 101 |
| expr_203 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x798488 | 102 |
| expr_205 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000181, 8), (const, 0xa54, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x798488 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000451, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x79848c | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x79848c | 105 |
| expr_211 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79848c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79848c | 107 |
| expr_215 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x79848c | 108 |
| expr_217 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000191, 8), (const, 0xa54, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x79848c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000461, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x798490 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x798490 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x798490 | 112 |
| expr_225 | ExprNode | (unique, 0x10000471, 8) (unique, 0x100001a1, 8), (const, 0xaa4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x798490 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000471, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x798498 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x798498 | 115 |
| expr_231 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xf5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x798498 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x798498 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x798498 | 118 |
| expr_237 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100001b1, 8), (const, 0x9f0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x798498 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000481, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79849c | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7984a0 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | store | 0x7984a4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7984a4 | 123 |
| expr_247 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7984a4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x108, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7984a4 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7984a4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100001c1, 8), (const, 0xa54, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7984a4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x7984a8 | 128 |
| expr_257 | ExprNode | None (ram, 0x7984b8, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | load | 0x7984ac | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7984ac | 130 |
| expr_261 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7984ac | 131 |
| expr_263 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x100001d1, 8), (const, 0xa94, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7984ac | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a1, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7984b4 | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7984b4 | 134 |
| expr_269 | ExprNode | None (ram, 0x7984bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | store | 0x7984b8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7984b8 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7984b8 | 137 |
| expr_275 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x121, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7984b8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x121, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7984b8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7984b8 | 140 |
| expr_281 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100001e1, 8), (const, 0xa54, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7984b8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7984bc | 142 |
| expr_285 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7984bc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_288 | StmtNode | store | 0x7984c8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7984c8 | 145 |
| expr_291 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x129, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7984c8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x129, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7984c8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7984c8 | 148 |
| expr_297 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100001f1, 8), (const, 0x9f0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7984c8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c1, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | call | 0x7984cc | 150 |
| expr_301 | ExprNode | None (ram, 0x31ab30, 8), (unique, 0x10000743, 8), (register, 0x4008, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7984cc | 151 |
| expr_303 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x12b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7984cc | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7984cc | 153 |
| expr_307 | ExprNode | (unique, 0x10000743, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x7984d0 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7984d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7984d0 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x9f0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7984d4 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7984d8 | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7984dc | 159 |
| expr_319 | ExprNode | (unique, 0x10000009, 4) (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7984e0 | 160 |
| expr_321 | ExprNode | None (ram, 0x798500, 1), (register, 0x100, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7984e4 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7984e4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7984e4 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0xa94, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7984e8 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7984e8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7984e8 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0xa54, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7984ec | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7984ec | 168 |
| expr_337 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7984ec | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0xaa4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7984f0 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7984f4 | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7984f8 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | store | 0x7984fc | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7984fc | 174 |
| expr_349 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x16a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7984fc | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7984fc | 176 |
| expr_353 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7984fc | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000241, 8), (const, 0x9f0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x798500 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x798500 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (unique, 0x10000009, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x798500 | 180 |
| expr_361 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x798500 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x798500 | 182 |
| expr_365 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x798500 | 183 |
| expr_367 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000251, 8), (const, 0x9f0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x798500 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f9, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x798504 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x798504 | 186 |
| expr_373 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x172, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x798504 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x172, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x798504 | 188 |
| expr_377 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x798504 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000261, 8), (const, 0x9f0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x798508 | 190 |
| expr_381 | ExprNode | (unique, 0x10000011, 4) (const, 0x3f800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x79850c | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x798510 | 192 |
| expr_385 | ExprNode | None (ram, 0x798530, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | load | 0x798514 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x798514 | 194 |
| expr_389 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x798514 | 195 |
| expr_391 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000271, 8), (const, 0xa94, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x798514 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000511, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | load | 0x798518 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x798518 | 198 |
| expr_397 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x798518 | 199 |
| expr_399 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000281, 8), (const, 0xa54, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x798518 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000521, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | load | 0x79851c | 201 |
| expr_403 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x79851c | 202 |
| expr_405 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x79851c | 203 |
| expr_407 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000291, 8), (const, 0xaa4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79851c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000531, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x798520 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x798524 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x798528 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | store | 0x79852c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x79852c | 209 |
| expr_419 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x1a6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x79852c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x79852c | 211 |
| expr_423 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x79852c | 212 |
| expr_425 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100002a1, 8), (const, 0x9f0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79852c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000541, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | load | 0x798530 | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x798530 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (unique, 0x10000011, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x798530 | 216 |
| expr_433 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x798530 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x798530 | 218 |
| expr_437 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x798530 | 219 |
| expr_439 | ExprNode | (unique, 0x10000551, 8) (unique, 0x100002b1, 8), (const, 0x9f0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x798530 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000551, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | store | 0x798534 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x798534 | 222 |
| expr_445 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x1ae, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x798534 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ae, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x798534 | 224 |
| expr_449 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x798534 | 225 |
| expr_451 | ExprNode | (unique, 0x10000561, 8) (unique, 0x100002c1, 8), (const, 0x9f0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x798534 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000561, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x798538 | 227 |
| expr_455 | ExprNode | (unique, 0x10000019, 4) (const, 0x3f800000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x79853c | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x798540 | 229 |
| expr_459 | ExprNode | None (ram, 0x798560, 1), (register, 0x100, 1) | — | — |
| stmt_460 | StmtNode | load | 0x798544 | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x798544 | 231 |
| expr_463 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x798544 | 232 |
| expr_465 | ExprNode | (unique, 0x10000571, 8) (unique, 0x100002d1, 8), (const, 0xa94, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x798544 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000571, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | load | 0x798548 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x798548 | 235 |
| expr_471 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x798548 | 236 |
| expr_473 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100002e1, 8), (const, 0xa54, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x798548 | 237 |
| expr_475 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000581, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | load | 0x79854c | 238 |
| expr_477 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7983f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7983f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 2 | 0x7983fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7983fc | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7983fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0xa54, 8) | inferred |
| 5 | 0x798400 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x798400 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x798400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0xaa4, 8) | inferred |
| 8 | 0x798404 | (register, 0x5000, 4) = float_mult((ram, 0x98dc18, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x98dc18, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x798408 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x79840c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x798410 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x798414 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 13 | 0x798414 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x51, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x51, 4) | inferred |
| 14 | 0x798414 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 15 | 0x798414 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x798414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0xa54, 8) | inferred |
| 17 | 0x798418 | if ((register, 0x100, 1)) goto (ram, 0x798428, 1) |  | (ram, 0x798428, 1), (register, 0x100, 1) | inferred |
| 18 | 0x79841c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x79841c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x79841c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0xa94, 8) | inferred |
| 21 | 0x798424 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x798424 | if ((unique, 0x2b00, 1)) goto (ram, 0x79842c, 1) |  | (ram, 0x79842c, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x798428 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 24 | 0x798428 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x798428 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x6a, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x6a, 4) | inferred |
| 26 | 0x798428 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 27 | 0x798428 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x798428 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0xa54, 8) | inferred |
| 29 | 0x79842c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x79842c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 31 | 0x79842c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 32 | 0x79842c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x79842c | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0xa54, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100000d1, 8), (const, 0xa54, 8) | inferred |
| 34 | 0x79842c | (unique, 0xc000, 8) = ptradd((unique, 0x100003a9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x798430 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x798430 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x798430 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0xaa4, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100000e1, 8), (const, 0xaa4, 8) | inferred |
| 38 | 0x798430 | (unique, 0xc000, 8) = ptradd((unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 39 | 0x798438 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 40 | 0x798438 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x7b, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x7b, 4) | inferred |
| 41 | 0x798438 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7b, 4) | inferred |
| 42 | 0x798438 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x798438 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x9f0, 8) | inferred |
| 44 | 0x79843c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x798440 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x798444 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 47 | 0x798444 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x8e, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x8e, 4) | inferred |
| 48 | 0x798444 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 49 | 0x798444 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x798444 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0xa54, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000101, 8), (const, 0xa54, 8) | inferred |
| 51 | 0x798444 | (unique, 0xc000, 8) = ptradd((unique, 0x100003d1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x798448 | if ((register, 0x100, 1)) goto (ram, 0x798458, 1) |  | (ram, 0x798458, 1), (register, 0x100, 1) | inferred |
| 53 | 0x79844c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x79844c | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x79844c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000111, 8), (const, 0xa94, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000111, 8), (const, 0xa94, 8) | inferred |
| 56 | 0x79844c | (unique, 0xc000, 8) = ptradd((unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x798454 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x798454 | if ((unique, 0x2b00, 1)) goto (ram, 0x79845c, 1) |  | (ram, 0x79845c, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x798458 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 60 | 0x798458 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x798458 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xa7, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xa7, 4) | inferred |
| 62 | 0x798458 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 63 | 0x798458 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x798458 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000121, 8), (const, 0xa54, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000121, 8), (const, 0xa54, 8) | inferred |
| 65 | 0x798458 | (unique, 0xc000, 8) = ptradd((unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 66 | 0x79845c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x79845c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 68 | 0x79845c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x79845c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x79845c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000131, 8), (const, 0xa54, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000131, 8), (const, 0xa54, 8) | inferred |
| 71 | 0x79845c | (unique, 0xc000, 8) = ptradd((unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x798460 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x798460 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x798460 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000141, 8), (const, 0xaa4, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000141, 8), (const, 0xaa4, 8) | inferred |
| 75 | 0x798460 | (unique, 0xc000, 8) = ptradd((unique, 0x10000411, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000411, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 76 | 0x798468 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 77 | 0x798468 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xb8, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xb8, 4) | inferred |
| 78 | 0x798468 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 79 | 0x798468 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x798468 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x9f0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000151, 8), (const, 0x9f0, 8) | inferred |
| 81 | 0x798468 | (unique, 0xc000, 8) = ptradd((unique, 0x10000421, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000421, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 82 | 0x79846c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x798470 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x798474 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 85 | 0x798474 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xcb, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xcb, 4) | inferred |
| 86 | 0x798474 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcb, 4) | inferred |
| 87 | 0x798474 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x798474 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000161, 8), (const, 0xa54, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000161, 8), (const, 0xa54, 8) | inferred |
| 89 | 0x798474 | (unique, 0xc000, 8) = ptradd((unique, 0x10000431, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x798478 | if ((register, 0x100, 1)) goto (ram, 0x798488, 1) |  | (ram, 0x798488, 1), (register, 0x100, 1) | inferred |
| 91 | 0x79847c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x79847c | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79847c | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000171, 8), (const, 0xa94, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000171, 8), (const, 0xa94, 8) | inferred |
| 94 | 0x79847c | (unique, 0xc000, 8) = ptradd((unique, 0x10000441, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000441, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 95 | 0x798484 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x798484 | if ((unique, 0x2b00, 1)) goto (ram, 0x79848c, 1) |  | (ram, 0x79848c, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x798488 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 98 | 0x798488 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x798488 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xe4, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xe4, 4) | inferred |
| 100 | 0x798488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 101 | 0x798488 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x798488 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000181, 8), (const, 0xa54, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000181, 8), (const, 0xa54, 8) | inferred |
| 103 | 0x798488 | (unique, 0xc000, 8) = ptradd((unique, 0x10000451, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000451, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 104 | 0x79848c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x79848c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 106 | 0x79848c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 107 | 0x79848c | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x79848c | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000191, 8), (const, 0xa54, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000191, 8), (const, 0xa54, 8) | inferred |
| 109 | 0x79848c | (unique, 0xc000, 8) = ptradd((unique, 0x10000461, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000461, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 110 | 0x798490 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x798490 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x798490 | (unique, 0x10000471, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0xaa4, 8)) | (unique, 0x10000471, 8) | (unique, 0x100001a1, 8), (const, 0xaa4, 8) | inferred |
| 113 | 0x798490 | (unique, 0xc000, 8) = ptradd((unique, 0x10000471, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000471, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x798498 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 115 | 0x798498 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xf5, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xf5, 4) | inferred |
| 116 | 0x798498 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf5, 4) | inferred |
| 117 | 0x798498 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x798498 | (unique, 0x10000481, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x9f0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100001b1, 8), (const, 0x9f0, 8) | inferred |
| 119 | 0x798498 | (unique, 0xc000, 8) = ptradd((unique, 0x10000481, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000481, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x79849c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x7984a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x7984a4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 123 | 0x7984a4 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x108, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x108, 4) | inferred |
| 124 | 0x7984a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 125 | 0x7984a4 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7984a4 | (unique, 0x10000491, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0xa54, 8)) | (unique, 0x10000491, 8) | (unique, 0x100001c1, 8), (const, 0xa54, 8) | inferred |
| 127 | 0x7984a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7984a8 | if ((register, 0x100, 1)) goto (ram, 0x7984b8, 1) |  | (ram, 0x7984b8, 1), (register, 0x100, 1) | inferred |
| 129 | 0x7984ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x7984ac | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7984ac | (unique, 0x100004a1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0xa94, 8)) | (unique, 0x100004a1, 8) | (unique, 0x100001d1, 8), (const, 0xa94, 8) | inferred |
| 132 | 0x7984ac | (unique, 0xc000, 8) = ptradd((unique, 0x100004a1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7984b4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x7984b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7984bc, 1) |  | (ram, 0x7984bc, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x7984b8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 136 | 0x7984b8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x7984b8 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x121, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x121, 4) | inferred |
| 138 | 0x7984b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x121, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x121, 4) | inferred |
| 139 | 0x7984b8 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7984b8 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0xa54, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100001e1, 8), (const, 0xa54, 8) | inferred |
| 141 | 0x7984b8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 142 | 0x7984bc | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 143 | 0x7984bc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 144 | 0x7984c8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 145 | 0x7984c8 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x129, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x129, 4) | inferred |
| 146 | 0x7984c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x129, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x129, 4) | inferred |
| 147 | 0x7984c8 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7984c8 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x9f0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100001f1, 8), (const, 0x9f0, 8) | inferred |
| 149 | 0x7984c8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004c1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 150 | 0x7984cc | (ram, 0x31ab30, 8)((unique, 0x10000743, 8), (register, 0x4008, 1)) |  | (ram, 0x31ab30, 8), (unique, 0x10000743, 8), (register, 0x4008, 1) | inferred |
| 151 | 0x7984cc | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x12b, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x12b, 4) | inferred |
| 152 | 0x7984cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12b, 4) | inferred |
| 153 | 0x7984cc | (unique, 0x10000743, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000743, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x7984d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x7984d0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7984d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x9f0, 8) | inferred |
| 157 | 0x7984d4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 158 | 0x7984d8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 159 | 0x7984dc | (unique, 0x10000009, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000009, 4) | (const, 0x3f800000, 4) | inferred |
| 160 | 0x7984e0 | if ((register, 0x100, 1)) goto (ram, 0x798500, 1) |  | (ram, 0x798500, 1), (register, 0x100, 1) | inferred |
| 161 | 0x7984e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7984e4 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7984e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0xa94, 8) | inferred |
| 164 | 0x7984e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x7984e8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7984e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0xa54, 8) | inferred |
| 167 | 0x7984ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x7984ec | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7984ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0xaa4, 8) | inferred |
| 170 | 0x7984f0 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x7984f4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x7984f8 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x7984fc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 174 | 0x7984fc | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x16a, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x16a, 4) | inferred |
| 175 | 0x7984fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16a, 4) | inferred |
| 176 | 0x7984fc | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7984fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8), (const, 0x9f0, 8) | inferred |
| 178 | 0x798500 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x798500 | (register, 0x5020, 4) = phi((unique, 0x10000009, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000009, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x798500 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 181 | 0x798500 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 182 | 0x798500 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x798500 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x9f0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000251, 8), (const, 0x9f0, 8) | inferred |
| 184 | 0x798500 | (unique, 0xc000, 8) = ptradd((unique, 0x100004f9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 185 | 0x798504 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 186 | 0x798504 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x172, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x172, 4) | inferred |
| 187 | 0x798504 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x172, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x172, 4) | inferred |
| 188 | 0x798504 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x798504 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000261, 8), (const, 0x9f0, 8) | inferred |
| 190 | 0x798508 | (unique, 0x10000011, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000011, 4) | (const, 0x3f800000, 4) | inferred |
| 191 | 0x79850c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 192 | 0x798510 | if ((register, 0x100, 1)) goto (ram, 0x798530, 1) |  | (ram, 0x798530, 1), (register, 0x100, 1) | inferred |
| 193 | 0x798514 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x798514 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x798514 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000271, 8), (const, 0xa94, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000271, 8), (const, 0xa94, 8) | inferred |
| 196 | 0x798514 | (unique, 0xc000, 8) = ptradd((unique, 0x10000511, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000511, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 197 | 0x798518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x798518 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x798518 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000281, 8), (const, 0xa54, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000281, 8), (const, 0xa54, 8) | inferred |
| 200 | 0x798518 | (unique, 0xc000, 8) = ptradd((unique, 0x10000521, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000521, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 201 | 0x79851c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x79851c | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x79851c | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000291, 8), (const, 0xaa4, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000291, 8), (const, 0xaa4, 8) | inferred |
| 204 | 0x79851c | (unique, 0xc000, 8) = ptradd((unique, 0x10000531, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000531, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 205 | 0x798520 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x798524 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x798528 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x79852c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 209 | 0x79852c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x1a6, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x1a6, 4) | inferred |
| 210 | 0x79852c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a6, 4) | inferred |
| 211 | 0x79852c | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x79852c | (unique, 0x10000541, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x9f0, 8)) | (unique, 0x10000541, 8) | (unique, 0x100002a1, 8), (const, 0x9f0, 8) | inferred |
| 213 | 0x79852c | (unique, 0xc000, 8) = ptradd((unique, 0x10000541, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000541, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x798530 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x798530 | (register, 0x5020, 4) = phi((unique, 0x10000011, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000011, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x798530 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 217 | 0x798530 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 218 | 0x798530 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x798530 | (unique, 0x10000551, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x9f0, 8)) | (unique, 0x10000551, 8) | (unique, 0x100002b1, 8), (const, 0x9f0, 8) | inferred |
| 220 | 0x798530 | (unique, 0xc000, 8) = ptradd((unique, 0x10000551, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000551, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 221 | 0x798534 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 222 | 0x798534 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x1ae, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x1ae, 4) | inferred |
| 223 | 0x798534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ae, 4) | inferred |
| 224 | 0x798534 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x798534 | (unique, 0x10000561, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x9f0, 8)) | (unique, 0x10000561, 8) | (unique, 0x100002c1, 8), (const, 0x9f0, 8) | inferred |
| 226 | 0x798534 | (unique, 0xc000, 8) = ptradd((unique, 0x10000561, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000561, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 227 | 0x798538 | (unique, 0x10000019, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000019, 4) | (const, 0x3f800000, 4) | inferred |
| 228 | 0x79853c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 229 | 0x798540 | if ((register, 0x100, 1)) goto (ram, 0x798560, 1) |  | (ram, 0x798560, 1), (register, 0x100, 1) | inferred |
| 230 | 0x798544 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x798544 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x798544 | (unique, 0x10000571, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0xa94, 8)) | (unique, 0x10000571, 8) | (unique, 0x100002d1, 8), (const, 0xa94, 8) | inferred |
| 233 | 0x798544 | (unique, 0xc000, 8) = ptradd((unique, 0x10000571, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000571, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 234 | 0x798548 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x798548 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x798548 | (unique, 0x10000581, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0xa54, 8)) | (unique, 0x10000581, 8) | (unique, 0x100002e1, 8), (const, 0xa54, 8) | inferred |
| 237 | 0x798548 | (unique, 0xc000, 8) = ptradd((unique, 0x10000581, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000581, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 238 | 0x79854c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x79854c | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x79854c | (unique, 0x10000591, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0xaa4, 8)) | (unique, 0x10000591, 8) | (unique, 0x100002f1, 8), (const, 0xaa4, 8) | inferred |
| 241 | 0x79854c | (unique, 0xc000, 8) = ptradd((unique, 0x10000591, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 242 | 0x798550 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x798554 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 244 | 0x798558 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x79855c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 246 | 0x79855c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x1e2, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x1e2, 4) | inferred |
| 247 | 0x79855c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e2, 4) | inferred |
| 248 | 0x79855c | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79855c | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x9f0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000301, 8), (const, 0x9f0, 8) | inferred |
| 250 | 0x79855c | (unique, 0xc000, 8) = ptradd((unique, 0x100005a1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 251 | 0x798560 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x798560 | (register, 0x5020, 4) = phi((unique, 0x10000019, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4), (register, 0x5020, 4) | inferred |
| 253 | 0x798560 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 254 | 0x798560 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 255 | 0x798560 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x798560 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x9f0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x10000311, 8), (const, 0x9f0, 8) | inferred |
| 257 | 0x798560 | (unique, 0xc000, 8) = ptradd((unique, 0x100005b1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 258 | 0x798564 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 259 | 0x798564 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x1ea, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x1ea, 4) | inferred |
| 260 | 0x798564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ea, 4) | inferred |
| 261 | 0x798564 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x798564 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x9f0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000321, 8), (const, 0x9f0, 8) | inferred |
| 263 | 0x798564 | (unique, 0xc000, 8) = ptradd((unique, 0x100005c1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 264 | 0x798568 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 265 | 0x79856c | if ((register, 0x100, 1)) goto (ram, 0x79858c, 1) |  | (ram, 0x79858c, 1), (register, 0x100, 1) | inferred |
| 266 | 0x798570 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x798570 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x798570 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000331, 8), (const, 0xa94, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000331, 8), (const, 0xa94, 8) | inferred |
| 269 | 0x798570 | (unique, 0xc000, 8) = ptradd((unique, 0x100005d1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 270 | 0x798574 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x798574 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x798574 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000341, 8), (const, 0xa54, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000341, 8), (const, 0xa54, 8) | inferred |
| 273 | 0x798574 | (unique, 0xc000, 8) = ptradd((unique, 0x100005e1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 274 | 0x798578 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x798578 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x798578 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000351, 8), (const, 0xaa4, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000351, 8), (const, 0xaa4, 8) | inferred |
| 277 | 0x798578 | (unique, 0xc000, 8) = ptradd((unique, 0x100005f1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 278 | 0x79857c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 279 | 0x798580 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 280 | 0x798584 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 281 | 0x798588 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 282 | 0x798588 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x21b, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x21b, 4) | inferred |
| 283 | 0x798588 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21b, 4) | inferred |
| 284 | 0x798588 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x798588 | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x9f0, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000361, 8), (const, 0x9f0, 8) | inferred |
| 286 | 0x798588 | (unique, 0xc000, 8) = ptradd((unique, 0x10000601, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000601, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 287 | 0x79858c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 288 | 0x79858c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x79858c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x21d, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x21d, 4) | inferred |
| 290 | 0x79858c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 291 | 0x79858c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21d, 4) | inferred |
| 292 | 0x79858c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 293 | 0x79858c | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x79858c | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x9f0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000371, 8), (const, 0x9f0, 8) | inferred |
| 295 | 0x79858c | (unique, 0xc000, 8) = ptradd((unique, 0x10000611, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000611, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 296 | 0x798598 | return  |  | (const, 0x0, 8) | inferred |
| 297 | 0x798598 | (ram, 0x98dc18, 4) = copy((ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4) | inferred |
| 298 | 0x798598 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7983d0\n0x798418"]
    BB1["Block 1\n0x79841c\n0x798424"]
    BB2["Block 2\n0x798428\n0x798428"]
    BB3["Block 3\n0x79842c\n0x798448"]
    BB4["Block 4\n0x79844c\n0x798454"]
    BB5["Block 5\n0x798458\n0x798458"]
    BB6["Block 6\n0x79845c\n0x798478"]
    BB7["Block 7\n0x79847c\n0x798484"]
    BB8["Block 8\n0x798488\n0x798488"]
    BB9["Block 9\n0x79848c\n0x7984a8"]
    BB10["Block 10\n0x7984ac\n0x7984b4"]
    BB11["Block 11\n0x7984b8\n0x7984b8"]
    BB12["Block 12\n0x7984bc\n0x7984e0"]
    BB13["Block 13\n0x7984e4\n0x7984fc"]
    BB14["Block 14\n0x798500\n0x798510"]
    BB15["Block 15\n0x798514\n0x79852c"]
    BB16["Block 16\n0x798530\n0x798540"]
    BB17["Block 17\n0x798544\n0x79855c"]
    BB18["Block 18\n0x798560\n0x79856c"]
    BB19["Block 19\n0x798570\n0x798588"]
    BB20["Block 20\n0x79858c\n0x798598"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7983d0 | 0x798418 | 0 | 2 |
| 1 | 0x79841c | 0x798424 | 1 | 2 |
| 2 | 0x798428 | 0x798428 | 2 | 1 |
| 3 | 0x79842c | 0x798448 | 2 | 2 |
| 4 | 0x79844c | 0x798454 | 1 | 2 |
| 5 | 0x798458 | 0x798458 | 2 | 1 |
| 6 | 0x79845c | 0x798478 | 2 | 2 |
| 7 | 0x79847c | 0x798484 | 1 | 2 |
| 8 | 0x798488 | 0x798488 | 2 | 1 |
| 9 | 0x79848c | 0x7984a8 | 2 | 2 |
| 10 | 0x7984ac | 0x7984b4 | 1 | 2 |
| 11 | 0x7984b8 | 0x7984b8 | 2 | 1 |
| 12 | 0x7984bc | 0x7984e0 | 2 | 2 |
| 13 | 0x7984e4 | 0x7984fc | 1 | 1 |
| 14 | 0x798500 | 0x798510 | 2 | 2 |
| 15 | 0x798514 | 0x79852c | 1 | 1 |
| 16 | 0x798530 | 0x798540 | 2 | 2 |
| 17 | 0x798544 | 0x79855c | 1 | 1 |
| 18 | 0x798560 | 0x79856c | 2 | 2 |
| 19 | 0x798570 | 0x798588 | 1 | 1 |
| 20 | 0x79858c | 0x798598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7983d0\n0x79841b"]
    BB1["Block 1\n0x79841c\n0x798427"]
    BB2["Block 2\n0x798428\n0x79842b"]
    BB3["Block 3\n0x79842c\n0x79844b"]
    BB4["Block 4\n0x79844c\n0x798457"]
    BB5["Block 5\n0x798458\n0x79845b"]
    BB6["Block 6\n0x79845c\n0x79847b"]
    BB7["Block 7\n0x79847c\n0x798487"]
    BB8["Block 8\n0x798488\n0x79848b"]
    BB9["Block 9\n0x79848c\n0x7984ab"]
    BB10["Block 10\n0x7984ac\n0x7984b7"]
    BB11["Block 11\n0x7984b8\n0x7984bb"]
    BB12["Block 12\n0x7984bc\n0x7984e3"]
    BB13["Block 13\n0x7984e4\n0x7984ff"]
    BB14["Block 14\n0x798500\n0x798513"]
    BB15["Block 15\n0x798514\n0x79852f"]
    BB16["Block 16\n0x798530\n0x798543"]
    BB17["Block 17\n0x798544\n0x79855f"]
    BB18["Block 18\n0x798560\n0x79856f"]
    BB19["Block 19\n0x798570\n0x79858b"]
    BB20["Block 20\n0x79858c\n0x79859b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7983d0 | 0x79841b | 19 |
| 1 | 0x79841c | 0x798427 | 3 |
| 2 | 0x798428 | 0x79842b | 1 |
| 3 | 0x79842c | 0x79844b | 8 |
| 4 | 0x79844c | 0x798457 | 3 |
| 5 | 0x798458 | 0x79845b | 1 |
| 6 | 0x79845c | 0x79847b | 8 |
| 7 | 0x79847c | 0x798487 | 3 |
| 8 | 0x798488 | 0x79848b | 1 |
| 9 | 0x79848c | 0x7984ab | 8 |
| 10 | 0x7984ac | 0x7984b7 | 3 |
| 11 | 0x7984b8 | 0x7984bb | 1 |
| 12 | 0x7984bc | 0x7984e3 | 10 |
| 13 | 0x7984e4 | 0x7984ff | 7 |
| 14 | 0x798500 | 0x798513 | 5 |
| 15 | 0x798514 | 0x79852f | 7 |
| 16 | 0x798530 | 0x798543 | 5 |
| 17 | 0x798544 | 0x79855f | 7 |
| 18 | 0x798560 | 0x79856f | 4 |
| 19 | 0x798570 | 0x79858b | 7 |
| 20 | 0x79858c | 0x79859b | 4 |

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
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |
| parameter | bDoMovement | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ab30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControlCollisionCheck["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_callee["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck -->|"call"| ProcessControlCollisionCheck_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x31ab30` | `0x7984cc` | No | Yes | ProcessControlCollisionCheck |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885388` | — | — | INDIRECTION | No | Yes |
| `0x9055b8` | — | — | DATA | No | Yes |
| `0x93c7d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMonsterTruck::ProcessControlCollisionCheck | CMonsterTruck | WRITE | Yes | Yes |

## Class Context: `CMonsterTruck`

```mermaid
classDiagram
    class CMonsterTruck {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CMonsterTruck()
        CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual ~CMonsterTruck()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c708`
