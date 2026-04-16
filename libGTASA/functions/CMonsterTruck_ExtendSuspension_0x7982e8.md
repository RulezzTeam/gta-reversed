# Function: `ExtendSuspension`

> **Qualified Name:** `CMonsterTruck::ExtendSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7982e8` |
| **Signature** | `void ExtendSuspension(CMonsterTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x7982e8` .. `0x7983cf` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:239
DWARF DIE: 115668a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ExtendSuspension(CMonsterTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7982e8
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void ExtendSuspension(CMonsterTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMonsterTruck * | CMonsterTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:239
   DWARF DIE: 115668a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ExtendSuspension(CMonsterTruck * this) */

void __thiscall CMonsterTruck::ExtendSuspension(CMonsterTruck *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  fVar2 = (this->super_CAutomobile).m_fLineLength[0];
  fVar1 = fWheelExtensionRate * this->m_fWheelRadius * CTimer::ms_fTimeStep;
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7982f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7982f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x798300` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x798300` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x798300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x798308` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x798308` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x798308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79830c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc18, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 9 | `0x798310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 10 | `0x798314` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 11 | `0x798318` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 12 | `0x79831c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 13 | `0x79831c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x79831c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x79831c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79831c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x798320` | **CBRANCH** | `` | `(ram, 0x798330, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x798324` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x798324` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x798324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x79832c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 22 | `0x79832c` | **CBRANCH** | `` | `(ram, 0x798334, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x798330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x798330` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x798330` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x798330` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x798330` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x798330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x798334` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x798334` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x798334` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x798334` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x798334` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000098, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x798334` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x798338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x798338` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x798338` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100000a8, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x798338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x798340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 40 | `0x798340` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x798340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x798340` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x798340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x798344` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x798348` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 46 | `0x79834c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x79834c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x79834c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x79834c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79834c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100000c8, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79834c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x798350` | **CBRANCH** | `` | `(ram, 0x798360, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x798354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x798354` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x798354` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000d8, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x798354` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x79835c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 58 | `0x79835c` | **CBRANCH** | `` | `(ram, 0x798364, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x798360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 60 | `0x798360` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x798360` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x798360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x798360` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x798360` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100000e8, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x798360` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x798364` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x798364` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x798364` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x798364` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x798364` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100000f8, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x798364` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x798368` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x798368` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x798368` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000108, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x798368` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x798370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 77 | `0x798370` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x798370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x798370` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x798370` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000118, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x798370` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x798374` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 83 | `0x798378` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 84 | `0x79837c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 85 | `0x79837c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x79837c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x79837c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79837c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000128, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79837c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x798380` | **CBRANCH** | `` | `(ram, 0x798390, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x798384` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x798384` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x798384` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000138, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x798384` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x79838c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 96 | `0x79838c` | **CBRANCH** | `` | `(ram, 0x798394, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x798390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 98 | `0x798390` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x798390` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x798390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x798390` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x798390` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000148, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x798390` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x798394` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x798394` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x798394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x798394` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x798394` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000158, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x798394` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x798398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x798398` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x798398` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000168, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x798398` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7983a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 115 | `0x7983a0` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7983a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7983a0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7983a0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000178, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7983a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7983a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 121 | `0x7983a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 122 | `0x7983ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 123 | `0x7983ac` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7983ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7983ac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7983ac` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000188, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7983ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7983b0` | **CBRANCH** | `` | `(ram, 0x7983c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7983b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x7983b4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7983b4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000198, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7983b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7983bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 134 | `0x7983bc` | **CBRANCH** | `` | `(ram, 0x7983c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7983c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 136 | `0x7983c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7983c0` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7983c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7983c0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7983c0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001a8, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7983c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7983c4` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7983c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7983c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 145 | `0x7983c8` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7983c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7983c8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7983c8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100001b8, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7983c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7983cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 151 | `0x7983cc` | **COPY** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4)` | Direct copy/assignment of a value |
| 152 | `0x7983cc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 229 | 476 | 247 |
| fVar2 | (register, 0x5020, 4) | ? | — | 89 | 402 | 313 |
| fVar2 | (register, 0x5020, 4) | ? | — | 31 | 437 | 406 |
| fVar2 | (register, 0x5020, 4) | ? | — | 68 | 402 | 334 |
| fVar2 | (register, 0x5020, 4) | ? | — | 150 | 400 | 250 |
| fVar2 | (register, 0x5020, 4) | ? | — | 97 | 450 | 353 |
| fVar2 | (register, 0x5020, 4) | ? | — | 129 | 400 | 271 |
| fVar2 | (register, 0x5020, 4) | ? | — | 211 | 398 | 187 |
| fVar2 | (register, 0x5020, 4) | ? | — | 158 | 463 | 305 |
| fVar2 | (register, 0x5020, 4) | ? | — | 190 | 398 | 208 |
| fVar2 | (register, 0x5040, 4) | ? | — | 213 | 229 | 16 |
| fVar3 | (register, 0x5020, 4) | ? | — | 272 | 396 | 124 |
| fVar3 | (register, 0x5020, 4) | ? | — | 219 | 476 | 257 |
| fVar3 | (register, 0x5020, 4) | ? | — | 251 | 396 | 145 |
| fVar3 | (register, 0x5040, 4) | ? | — | 46 | 437 | 391 |
| fVar3 | (register, 0x5040, 4) | ? | — | 107 | 450 | 343 |
| fVar3 | (register, 0x5040, 4) | ? | — | 91 | 107 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 168 | 463 | 295 |
| fVar3 | (register, 0x5040, 4) | ? | — | 152 | 168 | 16 |
| this | (register, 0x4000, 8) | ? | — | 550 | 597 | 47 |
| fVar1 | (register, 0x5000, 4) | ? | — | 41 | 229 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x798330 | STORE@0x798330 |
| fVar2 | (register, 0x5020, 4) | 0x798360 | STORE@0x798360 |
| fVar2 | (register, 0x5020, 4) | 0x798390 | STORE@0x798390 |
| fVar3 | (register, 0x5020, 4) | 0x7983c0 | STORE@0x7983c0 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 84

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7982e8 | — |
| block_1 | BlockNode | B1 | 0x798324 | — |
| block_2 | BlockNode | B2 | 0x798330 | — |
| block_3 | BlockNode | B3 | 0x798334 | — |
| block_4 | BlockNode | B4 | 0x798354 | — |
| block_5 | BlockNode | B5 | 0x798360 | — |
| block_6 | BlockNode | B6 | 0x798364 | — |
| block_7 | BlockNode | B7 | 0x798384 | — |
| block_8 | BlockNode | B8 | 0x798390 | — |
| block_9 | BlockNode | B9 | 0x798394 | — |
| block_10 | BlockNode | B10 | 0x7983b4 | — |
| block_11 | BlockNode | B11 | 0x7983c0 | — |
| block_12 | BlockNode | B12 | 0x7983c4 | — |
| stmt_0 | StmtNode | load | 0x7982f8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7982f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x798300 | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x798300 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x798300 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0xa54, 8) | — | — |
| stmt_10 | StmtNode | load | 0x798308 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x798308 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x798308 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0xaa4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79830c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc18, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x798310 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x798314 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x798318 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | store | 0x79831c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79831c | 13 |
| expr_27 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79831c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79831c | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79831c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0xa54, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x798320 | 17 |
| expr_35 | ExprNode | None (ram, 0x798330, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x798324 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x798324 | 19 |
| expr_39 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x798324 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0xa94, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79832c | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x79832c | 22 |
| expr_45 | ExprNode | None (ram, 0x798334, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x798330 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x798330 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x798330 | 25 |
| expr_51 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x798330 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x798330 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x798330 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0xa54, 8) | — | — |
| stmt_58 | StmtNode | load | 0x798334 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x798334 | 30 |
| expr_61 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x798334 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x798334 | 32 |
| expr_65 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x798334 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000098, 8), (const, 0xa54, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x798334 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x798338 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x798338 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x798338 | 37 |
| expr_75 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000a8, 8), (const, 0xaa4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x798338 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x798340 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x798340 | 40 |
| expr_81 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x798340 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x798340 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x798340 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x9f0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x798344 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x798348 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | store | 0x79834c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79834c | 47 |
| expr_95 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x79834c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79834c | 49 |
| expr_99 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79834c | 50 |
| expr_101 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000c8, 8), (const, 0xa54, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79834c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x798350 | 52 |
| expr_105 | ExprNode | None (ram, 0x798360, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x798354 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x798354 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x798354 | 55 |
| expr_111 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000d8, 8), (const, 0xa94, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x798354 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79835c | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x79835c | 58 |
| expr_117 | ExprNode | None (ram, 0x798364, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | store | 0x798360 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x798360 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x798360 | 61 |
| expr_123 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x798360 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x798360 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x798360 | 64 |
| expr_129 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000e8, 8), (const, 0xa54, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x798360 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x798364 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x798364 | 67 |
| expr_135 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x798364 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x798364 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x798364 | 70 |
| expr_141 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000f8, 8), (const, 0xa54, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x798364 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x798368 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x798368 | 73 |
| expr_147 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x798368 | 74 |
| expr_149 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000108, 8), (const, 0xaa4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x798368 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x798370 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x798370 | 77 |
| expr_155 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x798370 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x798370 | 79 |
| expr_159 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x798370 | 80 |
| expr_161 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000118, 8), (const, 0x9f0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x798370 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x798374 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x798378 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | store | 0x79837c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79837c | 85 |
| expr_171 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xba, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x79837c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79837c | 87 |
| expr_175 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79837c | 88 |
| expr_177 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000128, 8), (const, 0xa54, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79837c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x798380 | 90 |
| expr_181 | ExprNode | None (ram, 0x798390, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | load | 0x798384 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x798384 | 92 |
| expr_185 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x798384 | 93 |
| expr_187 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000138, 8), (const, 0xa94, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x798384 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79838c | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x79838c | 96 |
| expr_193 | ExprNode | None (ram, 0x798394, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | store | 0x798390 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x798390 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x798390 | 99 |
| expr_199 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x798390 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x798390 | 101 |
| expr_203 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x798390 | 102 |
| expr_205 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000148, 8), (const, 0xa54, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x798390 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x798394 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x798394 | 105 |
| expr_211 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x798394 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x798394 | 107 |
| expr_215 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x798394 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000158, 8), (const, 0xa54, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x798394 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x798398 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x798398 | 111 |
| expr_223 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x798398 | 112 |
| expr_225 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000168, 8), (const, 0xaa4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x798398 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7983a0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7983a0 | 115 |
| expr_231 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xe4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7983a0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7983a0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7983a0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000178, 8), (const, 0x9f0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7983a0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7983a4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7983a8 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | store | 0x7983ac | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7983ac | 123 |
| expr_247 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xf7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7983ac | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7983ac | 125 |
| expr_251 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7983ac | 126 |
| expr_253 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000188, 8), (const, 0xa54, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7983ac | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x7983b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x7983c0, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | load | 0x7983b4 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7983b4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7983b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000198, 8), (const, 0xa94, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7983b4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7983bc | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7983bc | 134 |
| expr_269 | ExprNode | None (ram, 0x7983c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | store | 0x7983c0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7983c0 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7983c0 | 137 |
| expr_275 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x110, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7983c0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x110, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7983c0 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7983c0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001a8, 8), (const, 0xa54, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7983c0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7983c4 | 142 |
| expr_285 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7983c4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_288 | StmtNode | store | 0x7983c8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7983c8 | 145 |
| expr_291 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x115, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7983c8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x115, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7983c8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7983c8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100001b8, 8), (const, 0x9f0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7983c8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | return | 0x7983cc | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7983cc | 151 |
| expr_303 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7983cc | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7982f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7982f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 2 | 0x798300 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x798300 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x798300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0xa54, 8) | inferred |
| 5 | 0x798308 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x798308 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x798308 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0xaa4, 8) | inferred |
| 8 | 0x79830c | (register, 0x5000, 4) = float_mult((ram, 0x98dc18, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x98dc18, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x798310 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 10 | 0x798314 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x798318 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x79831c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 13 | 0x79831c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x40, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x40, 4) | inferred |
| 14 | 0x79831c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 15 | 0x79831c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79831c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0xa54, 8) | inferred |
| 17 | 0x798320 | if ((register, 0x100, 1)) goto (ram, 0x798330, 1) |  | (ram, 0x798330, 1), (register, 0x100, 1) | inferred |
| 18 | 0x798324 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x798324 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x798324 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0xa94, 8) | inferred |
| 21 | 0x79832c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x79832c | if ((unique, 0x2b00, 1)) goto (ram, 0x798334, 1) |  | (ram, 0x798334, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x798330 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 24 | 0x798330 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x798330 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x59, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x59, 4) | inferred |
| 26 | 0x798330 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 27 | 0x798330 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x798330 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0xa54, 8) | inferred |
| 29 | 0x798334 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x798334 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 31 | 0x798334 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 32 | 0x798334 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x798334 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0xa54, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000098, 8), (const, 0xa54, 8) | inferred |
| 34 | 0x798334 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x798338 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x798338 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x798338 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0xaa4, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000a8, 8), (const, 0xaa4, 8) | inferred |
| 38 | 0x798338 | (unique, 0xc000, 8) = ptradd((unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 39 | 0x798340 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 40 | 0x798340 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x6a, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x6a, 4) | inferred |
| 41 | 0x798340 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 42 | 0x798340 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x798340 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x9f0, 8) | inferred |
| 44 | 0x798344 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x798348 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x79834c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 47 | 0x79834c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x7d, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x7d, 4) | inferred |
| 48 | 0x79834c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d, 4) | inferred |
| 49 | 0x79834c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79834c | (unique, 0x10000218, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0xa54, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000c8, 8), (const, 0xa54, 8) | inferred |
| 51 | 0x79834c | (unique, 0xc000, 8) = ptradd((unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x798350 | if ((register, 0x100, 1)) goto (ram, 0x798360, 1) |  | (ram, 0x798360, 1), (register, 0x100, 1) | inferred |
| 53 | 0x798354 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x798354 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x798354 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xa94, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000d8, 8), (const, 0xa94, 8) | inferred |
| 56 | 0x798354 | (unique, 0xc000, 8) = ptradd((unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x79835c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x79835c | if ((unique, 0x2b00, 1)) goto (ram, 0x798364, 1) |  | (ram, 0x798364, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x798360 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 60 | 0x798360 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x798360 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x96, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x96, 4) | inferred |
| 62 | 0x798360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x96, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x96, 4) | inferred |
| 63 | 0x798360 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x798360 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0xa54, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000e8, 8), (const, 0xa54, 8) | inferred |
| 65 | 0x798360 | (unique, 0xc000, 8) = ptradd((unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 66 | 0x798364 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x798364 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 68 | 0x798364 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x798364 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x798364 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xa54, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000f8, 8), (const, 0xa54, 8) | inferred |
| 71 | 0x798364 | (unique, 0xc000, 8) = ptradd((unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x798368 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x798368 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x798368 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000108, 8), (const, 0xaa4, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000108, 8), (const, 0xaa4, 8) | inferred |
| 75 | 0x798368 | (unique, 0xc000, 8) = ptradd((unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 76 | 0x798370 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 77 | 0x798370 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xa7, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xa7, 4) | inferred |
| 78 | 0x798370 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 79 | 0x798370 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x798370 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x9f0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000118, 8), (const, 0x9f0, 8) | inferred |
| 81 | 0x798370 | (unique, 0xc000, 8) = ptradd((unique, 0x10000268, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 82 | 0x798374 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x798378 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x79837c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 85 | 0x79837c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xba, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xba, 4) | inferred |
| 86 | 0x79837c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 87 | 0x79837c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x79837c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000128, 8), (const, 0xa54, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000128, 8), (const, 0xa54, 8) | inferred |
| 89 | 0x79837c | (unique, 0xc000, 8) = ptradd((unique, 0x10000278, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x798380 | if ((register, 0x100, 1)) goto (ram, 0x798390, 1) |  | (ram, 0x798390, 1), (register, 0x100, 1) | inferred |
| 91 | 0x798384 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x798384 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x798384 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000138, 8), (const, 0xa94, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000138, 8), (const, 0xa94, 8) | inferred |
| 94 | 0x798384 | (unique, 0xc000, 8) = ptradd((unique, 0x10000288, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 95 | 0x79838c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x79838c | if ((unique, 0x2b00, 1)) goto (ram, 0x798394, 1) |  | (ram, 0x798394, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x798390 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 98 | 0x798390 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x798390 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xd3, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xd3, 4) | inferred |
| 100 | 0x798390 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd3, 4) | inferred |
| 101 | 0x798390 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x798390 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000148, 8), (const, 0xa54, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000148, 8), (const, 0xa54, 8) | inferred |
| 103 | 0x798390 | (unique, 0xc000, 8) = ptradd((unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 104 | 0x798394 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x798394 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 106 | 0x798394 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 107 | 0x798394 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x798394 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000158, 8), (const, 0xa54, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000158, 8), (const, 0xa54, 8) | inferred |
| 109 | 0x798394 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 110 | 0x798398 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x798398 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x798398 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xaa4, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000168, 8), (const, 0xaa4, 8) | inferred |
| 113 | 0x798398 | (unique, 0xc000, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7983a0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 115 | 0x7983a0 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xe4, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xe4, 4) | inferred |
| 116 | 0x7983a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 117 | 0x7983a0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7983a0 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x9f0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000178, 8), (const, 0x9f0, 8) | inferred |
| 119 | 0x7983a0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7983a4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x7983a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x7983ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 123 | 0x7983ac | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xf7, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xf7, 4) | inferred |
| 124 | 0x7983ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf7, 4) | inferred |
| 125 | 0x7983ac | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7983ac | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0xa54, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000188, 8), (const, 0xa54, 8) | inferred |
| 127 | 0x7983ac | (unique, 0xc000, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7983b0 | if ((register, 0x100, 1)) goto (ram, 0x7983c0, 1) |  | (ram, 0x7983c0, 1), (register, 0x100, 1) | inferred |
| 129 | 0x7983b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x7983b4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7983b4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0xa94, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000198, 8), (const, 0xa94, 8) | inferred |
| 132 | 0x7983b4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7983bc | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x7983bc | if ((unique, 0x2b00, 1)) goto (ram, 0x7983c4, 1) |  | (ram, 0x7983c4, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x7983c0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 136 | 0x7983c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x7983c0 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x110, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x110, 4) | inferred |
| 138 | 0x7983c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x110, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x110, 4) | inferred |
| 139 | 0x7983c0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7983c0 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0xa54, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001a8, 8), (const, 0xa54, 8) | inferred |
| 141 | 0x7983c0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 142 | 0x7983c4 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 143 | 0x7983c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 144 | 0x7983c8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 145 | 0x7983c8 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x115, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x115, 4) | inferred |
| 146 | 0x7983c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x115, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x115, 4) | inferred |
| 147 | 0x7983c8 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7983c8 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x9f0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001b8, 8), (const, 0x9f0, 8) | inferred |
| 149 | 0x7983c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 150 | 0x7983cc | return  |  | (const, 0x0, 8) | inferred |
| 151 | 0x7983cc | (ram, 0x98dc18, 4) = copy((ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4) | inferred |
| 152 | 0x7983cc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7982e8\n0x798320"]
    BB1["Block 1\n0x798324\n0x79832c"]
    BB2["Block 2\n0x798330\n0x798330"]
    BB3["Block 3\n0x798334\n0x798350"]
    BB4["Block 4\n0x798354\n0x79835c"]
    BB5["Block 5\n0x798360\n0x798360"]
    BB6["Block 6\n0x798364\n0x798380"]
    BB7["Block 7\n0x798384\n0x79838c"]
    BB8["Block 8\n0x798390\n0x798390"]
    BB9["Block 9\n0x798394\n0x7983b0"]
    BB10["Block 10\n0x7983b4\n0x7983bc"]
    BB11["Block 11\n0x7983c0\n0x7983c0"]
    BB12["Block 12\n0x7983c4\n0x7983cc"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7982e8 | 0x798320 | 0 | 2 |
| 1 | 0x798324 | 0x79832c | 1 | 2 |
| 2 | 0x798330 | 0x798330 | 2 | 1 |
| 3 | 0x798334 | 0x798350 | 2 | 2 |
| 4 | 0x798354 | 0x79835c | 1 | 2 |
| 5 | 0x798360 | 0x798360 | 2 | 1 |
| 6 | 0x798364 | 0x798380 | 2 | 2 |
| 7 | 0x798384 | 0x79838c | 1 | 2 |
| 8 | 0x798390 | 0x798390 | 2 | 1 |
| 9 | 0x798394 | 0x7983b0 | 2 | 2 |
| 10 | 0x7983b4 | 0x7983bc | 1 | 2 |
| 11 | 0x7983c0 | 0x7983c0 | 2 | 1 |
| 12 | 0x7983c4 | 0x7983cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7982e8\n0x798323"]
    BB1["Block 1\n0x798324\n0x79832f"]
    BB2["Block 2\n0x798330\n0x798333"]
    BB3["Block 3\n0x798334\n0x798353"]
    BB4["Block 4\n0x798354\n0x79835f"]
    BB5["Block 5\n0x798360\n0x798363"]
    BB6["Block 6\n0x798364\n0x798383"]
    BB7["Block 7\n0x798384\n0x79838f"]
    BB8["Block 8\n0x798390\n0x798393"]
    BB9["Block 9\n0x798394\n0x7983b3"]
    BB10["Block 10\n0x7983b4\n0x7983bf"]
    BB11["Block 11\n0x7983c0\n0x7983c3"]
    BB12["Block 12\n0x7983c4\n0x7983cf"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7982e8 | 0x798323 | 15 |
| 1 | 0x798324 | 0x79832f | 3 |
| 2 | 0x798330 | 0x798333 | 1 |
| 3 | 0x798334 | 0x798353 | 8 |
| 4 | 0x798354 | 0x79835f | 3 |
| 5 | 0x798360 | 0x798363 | 1 |
| 6 | 0x798364 | 0x798383 | 8 |
| 7 | 0x798384 | 0x79838f | 3 |
| 8 | 0x798390 | 0x798393 | 1 |
| 9 | 0x798394 | 0x7983b3 | 8 |
| 10 | 0x7983b4 | 0x7983bf | 3 |
| 11 | 0x7983c0 | 0x7983c3 | 1 |
| 12 | 0x7983c4 | 0x7983cf | 3 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMonsterTruck * |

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
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885380` | — | — | INDIRECTION | No | Yes |
| `0x9055a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CMonsterTruck::ExtendSuspension | CMonsterTruck | DATA | Yes | Yes |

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
