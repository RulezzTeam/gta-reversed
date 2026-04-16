# Function: `Fix`

> **Qualified Name:** `CAutomobile::Fix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77df0c` |
| **Signature** | `void Fix(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x77df0c` .. `0x77e04b` |

## Function Metadata

**Comment:**

Automobile.cpp:9240
DWARF DIE: 10da815
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Fix(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77df0c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void Fix(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetDamageStatus @ 0x321040 | CDamageManager
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * TYPE: RpClump * | RpClump
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: long | long
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9240
   DWARF DIE: 10da815
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Fix(CAutomobile * this) */

void __thiscall CAutomobile::Fix(CAutomobile *this)

{
  CDamageManager *this_00;
  RpClump *clump;
  long lVar1;
  long lVar2;
  CMatrix CStack_80;
  
  this_00 = &this->Damage;
  CDamageManager::ResetDamageStatus(this_00);
  if ((((this->super_CVehicle).pHandling)->mFlags & 0x100) != 0) {
    CDamageManager::SetDoorStatus(this_00,FRONT_LEFT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,FRONT_RIGHT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,REAR_LEFT_DOOR,4);
    CDamageManager::SetDoorStatus(this_00,REAR_RIGHT_DOOR,4);
  }
  clump = (RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
  (this->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xfffffffffffeffff);
  RpClumpForAllAtomics(clump,CVehicleModelInfo::HideAllComponentsAtomicCB,(void *)0x2);
  lVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  do {
    lVar1 = *(long *)((long)this->m_aCarNodes + lVar2 + 0x40);
    if (lVar1 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CMatrix matrix@[???] */
      CMatrix::CMatrix(&CStack_80,(RwMatrix *)(lVar1 + 0x20),false);
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
      CMatrix::SetTranslate(&CStack_80,CStack_80.tx,CStack_80.ty,CStack_80.tz);
      CMatrix::UpdateRW(&CStack_80);
      CMatrix::~CMatrix(&CStack_80);
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x88);
  CDamageManager::SetWheelStatus(this_00,0,0);
  CDamageManager::SetWheelStatus(this_00,1,0);
  CDamageManager::SetWheelStatus(this_00,2,0);
  CDamageManager::SetWheelStatus(this_00,3,0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  this->BouncingPanels[0].m_nComponentIndex = -1;
  this->BouncingPanels[1].m_nComponentIndex = -1;
  this->BouncingPanels[2].m_nComponentIndex = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77df0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77df0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77df0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77df0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77df24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77df2c` | **CALL** | `` | `(ram, 0x321040, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x77df2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x77df2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x77df2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x77df30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x77df30` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77df30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77df34` | **LOAD** | `(unique, 0x100001c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 13 | `0x77df34` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77df38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x77df38` | **CBRANCH** | `` | `(ram, 0x77df7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x77df38` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x100001c9, 4), (const, 0x100, 4)` | Bitwise AND |
| 17 | `0x77df48` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 18 | `0x77df48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x77df48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x77df48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77df58` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 22 | `0x77df58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x77df58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x77df58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x77df68` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x...` | Direct function call |
| 26 | `0x77df68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x77df68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x77df68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x77df78` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x...` | Direct function call |
| 30 | `0x77df78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x77df78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x77df78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x77df7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x77df7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x77df7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x77df7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x77df7c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77df7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77df84` | **LOAD** | `(unique, 0x100001cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x77df84` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77df84` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77df84` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77df84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77df84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 45 | `0x77df8c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100001d5, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 46 | `0x77df8c` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x77df90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001dd, 8)` | Store value to memory address |
| 48 | `0x77df90` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77df90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x77df90` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x77df98` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000099, 8), (...` | Direct function call |
| 52 | `0x77df98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77df98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77df98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x77df98` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x55f3c4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77df9c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x77dfa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x77dfa4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x77dfa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x77dfa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x77dfa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x77dfa4` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Integer addition |
| 63 | `0x77dfa4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77dfa4` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (unique, 0x10000121, 8)` | Integer addition |
| 65 | `0x77dfa4` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 66 | `0x77dfa4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 67 | `0x77dfa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x77dfa8` | **CBRANCH** | `` | `(ram, 0x77dfdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x77dfac` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 70 | `0x77dfac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 71 | `0x77dfb8` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 72 | `0x77dfb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77dfb8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x77dfb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x77dfc8` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffb0, 4...` | Direct function call |
| 76 | `0x77dfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x77dfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x77dfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x77dfd0` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 80 | `0x77dfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x77dfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x77dfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x77dfd8` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 84 | `0x77dfd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x77dfd8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x77dfd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x77dfdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 88 | `0x77dfdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x77dfdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x77dfdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x77dfe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x88, 8)` | Integer inequality comparison (!=) |
| 92 | `0x77dfe4` | **CBRANCH** | `` | `(ram, 0x77dfa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x77dff4` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 94 | `0x77e004` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 95 | `0x77e014` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 96 | `0x77e024` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 97 | `0x77e02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xffff, 2)` | Store value to memory address |
| 98 | `0x77e02c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77e02c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x77e030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffff, 2)` | Store value to memory address |
| 101 | `0x77e030` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x77e030` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x77e030` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x77e034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffff, 2)` | Store value to memory address |
| 105 | `0x77e034` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x8c8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77e034` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77e034` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x77e048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 81 | 983 | 902 |
| this_00 | (unique, 0x23700, 8) | ? | — | 36 | 950 | 914 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 139 | 514 | 375 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 139 | 962 | 823 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 82 | 514 | 432 |
| lVar1 | (register, 0x4040, 8) | ? | — | 94 | 100 | 6 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 786 | 786 | 0 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 786 | 802 | 16 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 787 | 788 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 788 | 789 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 789 | 790 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 790 | 802 | 12 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 791 | 802 | 11 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 791 | 801 | 10 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 792 | 801 | 9 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 129 | 793 | 664 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 793 | 794 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 794 | 795 | 1 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 795 | 800 | 5 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | ? | — | 800 | 801 | 1 |
| this | (register, 0x4000, 8) | ? | — | 950 | 970 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x77dfa4 | INT_ADD@0x77dfa4, INT_ADD@0x77dfdc |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | 0x77df7c | INDIRECT@0x77df98 |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | 0x77dfa4 | INDIRECT@0x77dfb8, MULTIEQUAL@0x77dfdc |
| CStack_80 | (stack, 0xffffffffffffffb0, 4) | 0x77dfdc | MULTIEQUAL@0x77dfa4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 62

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77df0c | — |
| block_1 | BlockNode | B1 | 0x77df3c | — |
| block_2 | BlockNode | B2 | 0x77df7c | — |
| block_3 | BlockNode | B3 | 0x77dfa4 | — |
| block_4 | BlockNode | B4 | 0x77dfac | — |
| block_5 | BlockNode | B5 | 0x77dfdc | — |
| block_6 | BlockNode | B6 | 0x77dfe8 | — |
| stmt_0 | StmtNode | assignment | 0x77df0c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77df0c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77df0c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77df0c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77df24 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_10 | StmtNode | call | 0x77df2c | 5 |
| expr_11 | ExprNode | None (ram, 0x321040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77df2c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x77df2c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x77df2c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | load | 0x77df30 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77df30 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77df30 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x4a8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x77df34 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c9, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77df34 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77df38 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000096, 1), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x77df38 | 15 |
| expr_31 | ExprNode | None (ram, 0x77df7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x77df38 | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 1) (unique, 0x100001c9, 4), (const, 0x100, 4) | — | — |
| stmt_34 | StmtNode | call | 0x77df48 | 17 |
| expr_35 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x77df48 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77df48 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77df48 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | call | 0x77df58 | 21 |
| expr_43 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77df58 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77df58 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77df58 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | call | 0x77df68 | 25 |
| expr_51 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x77df68 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x77df68 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x77df68 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | call | 0x77df78 | 29 |
| expr_59 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x77df78 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77df78 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x77df78 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | load | 0x77df7c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77df7c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x77df7c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x77df7c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x77df7c | 37 |
| expr_75 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77df7c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x568, 8) | — | — |
| stmt_78 | StmtNode | load | 0x77df84 | 39 |
| expr_79 | ExprNode | (unique, 0x100001cd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77df84 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77df84 | 41 |
| expr_83 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77df84 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77df84 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77df84 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77df8c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d5, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77df8c | 46 |
| expr_93 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | store | 0x77df90 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x77df90 | 48 |
| expr_97 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x77df90 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x568, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77df90 | 50 |
| expr_101 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | call | 0x77df98 | 51 |
| expr_103 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000099, 8), (con... | — | — |
| stmt_104 | StmtNode | assignment | 0x77df98 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x77df98 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77df98 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77df98 | 55 |
| expr_111 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x55f3c4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77df9c | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x77dfa4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77dfa4 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77dfa4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x77dfa4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x77dfa4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x77dfa4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000121, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77dfa4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77dfa4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (unique, 0x10000121, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77dfa4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000129, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77dfa4 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77dfa8 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x77dfa8 | 68 |
| expr_137 | ExprNode | None (ram, 0x77dfdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x77dfac | 69 |
| expr_139 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77dfac | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_142 | StmtNode | call | 0x77dfb8 | 71 |
| expr_143 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x77dfb8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x77dfb8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77dfb8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | call | 0x77dfc8 | 75 |
| expr_151 | ExprNode | None (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffb0, 4), ... | — | — |
| stmt_152 | StmtNode | assignment | 0x77dfc8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x81, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x77dfc8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x77dfc8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x81, 4) | — | — |
| stmt_158 | StmtNode | call | 0x77dfd0 | 79 |
| expr_159 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77dfd0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x77dfd0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x84, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x77dfd0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | call | 0x77dfd8 | 83 |
| expr_167 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77dfd8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x77dfd8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77dfd8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77dfdc | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x77dfdc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x77dfdc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x77dfdc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x77dfe0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x88, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x77dfe4 | 92 |
| expr_185 | ExprNode | None (ram, 0x77dfa4, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | call | 0x77dff4 | 93 |
| expr_187 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x77e004 | 94 |
| expr_189 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x77e014 | 95 |
| expr_191 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x77e024 | 96 |
| expr_193 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x77e02c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x77e02c | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77e02c | 99 |
| expr_199 | ExprNode | (unique, 0x10000141, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x77e030 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffff, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x77e030 | 101 |
| expr_203 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x77e030 | 102 |
| expr_205 | ExprNode | (unique, 0x10000159, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x77e030 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | store | 0x77e034 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffff, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x77e034 | 105 |
| expr_211 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x8c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77e034 | 106 |
| expr_213 | ExprNode | (unique, 0x10000171, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77e034 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | return | 0x77e048 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77df0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x77df0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x77df0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x77df0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x77df24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 5 | 0x77df2c | (ram, 0x321040, 8)((unique, 0x23700, 8)) |  | (ram, 0x321040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x77df2c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x24, 4) | inferred |
| 7 | 0x77df2c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x24, 4) | inferred |
| 8 | 0x77df2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | inferred |
| 9 | 0x77df30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x77df30 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x77df30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x4a8, 8) | inferred |
| 12 | 0x77df34 | (unique, 0x100001c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c9, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 13 | 0x77df34 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 14 | 0x77df38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000096, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 4) | inferred |
| 15 | 0x77df38 | if ((unique, 0x30c00, 1)) goto (ram, 0x77df7c, 1) |  | (ram, 0x77df7c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x77df38 | (unique, 0x10000096, 1) = int_and((unique, 0x100001c9, 4), (const, 0x100, 4)) | (unique, 0x10000096, 1) | (unique, 0x100001c9, 4), (const, 0x100, 4) | inferred |
| 17 | 0x77df48 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 18 | 0x77df48 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x33, 4) | inferred |
| 19 | 0x77df48 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x33, 4) | inferred |
| 20 | 0x77df48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x33, 4) | inferred |
| 21 | 0x77df58 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 22 | 0x77df58 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x77df58 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x77df58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x77df68 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x4, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, ... | inferred |
| 26 | 0x77df68 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x77df68 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x77df68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | inferred |
| 29 | 0x77df78 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x5, 4), (const, 0x4, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, ... | inferred |
| 30 | 0x77df78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x44, 4) | inferred |
| 31 | 0x77df78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x44, 4) | inferred |
| 32 | 0x77df78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x44, 4) | inferred |
| 33 | 0x77df7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x77df7c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 35 | 0x77df7c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 36 | 0x77df7c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x77df7c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x77df7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x568, 8) | inferred |
| 39 | 0x77df84 | (unique, 0x100001cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x77df84 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77df84 | (unique, 0x10000189, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x77df84 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77df84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8), (const, 0x20, 8) | inferred |
| 44 | 0x77df84 | (register, 0x4000, 8) = cast((unique, 0x100001cd, 8)) | (register, 0x4000, 8) | (unique, 0x100001cd, 8) | inferred |
| 45 | 0x77df8c | (register, 0x4040, 8) = int_and((unique, 0x100001d5, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x100001d5, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 46 | 0x77df8c | (unique, 0x100001d5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x77df90 | *((unique, 0xc200, 8)) = (unique, 0x100001dd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001dd, 8) | exact |
| 48 | 0x77df90 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77df90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x568, 8) | inferred |
| 50 | 0x77df90 | (unique, 0x100001dd, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001dd, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x77df98 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000099, 8), (const, 0x2, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000099, 8),... | inferred |
| 52 | 0x77df98 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x51, 4) | inferred |
| 53 | 0x77df98 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x51, 4) | inferred |
| 54 | 0x77df98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x51, 4) | inferred |
| 55 | 0x77df98 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x55f3c4, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x55f3c4, 8) | inferred |
| 56 | 0x77df9c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x77dfa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x77dfa4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x77dfa4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 60 | 0x77dfa4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 61 | 0x77dfa4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 62 | 0x77dfa4 | (unique, 0x10000121, 8) = (register, 0x40a8, 8) + (const, 0x40, 8) | (unique, 0x10000121, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | exact |
| 63 | 0x77dfa4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 64 | 0x77dfa4 | (unique, 0x100001ed, 8) = (unique, 0x100001e5, 8) + (unique, 0x10000121, 8) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (unique, 0x10000121, 8) | exact |
| 65 | 0x77dfa4 | (unique, 0x100001e5, 8) = cast((unique, 0x10000129, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000129, 8) | inferred |
| 66 | 0x77dfa4 | (unique, 0xe300, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ed, 8) | inferred |
| 67 | 0x77dfa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x77dfa8 | if ((unique, 0x31600, 1)) goto (ram, 0x77dfdc, 1) |  | (ram, 0x77dfdc, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x77dfac | (unique, 0x100001f5, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100001f5, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 70 | 0x77dfac | (unique, 0x23700, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f5, 8) | inferred |
| 71 | 0x77dfb8 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 72 | 0x77dfb8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6c, 4) | inferred |
| 73 | 0x77dfb8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6c, 4) | inferred |
| 74 | 0x77dfb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6c, 4) | inferred |
| 75 | 0x77dfc8 | (ram, 0x31e220, 8)((register, 0x8, 8), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb8, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (stack, 0xffffffffffffffb0,... | inferred |
| 76 | 0x77dfc8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x81, 4) | inferred |
| 77 | 0x77dfc8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x81, 4) | inferred |
| 78 | 0x77dfc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x81, 4) | inferred |
| 79 | 0x77dfd0 | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 80 | 0x77dfd0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x84, 4) | inferred |
| 81 | 0x77dfd0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x84, 4) | inferred |
| 82 | 0x77dfd0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x84, 4) | inferred |
| 83 | 0x77dfd8 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 84 | 0x77dfd8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | inferred |
| 85 | 0x77dfd8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | inferred |
| 86 | 0x77dfd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x87, 4) | inferred |
| 87 | 0x77dfdc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 88 | 0x77dfdc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 89 | 0x77dfdc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 90 | 0x77dfdc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 91 | 0x77dfe0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x88, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x88, 8) | inferred |
| 92 | 0x77dfe4 | if ((register, 0x108, 1)) goto (ram, 0x77dfa4, 1) |  | (ram, 0x77dfa4, 1), (register, 0x108, 1) | inferred |
| 93 | 0x77dff4 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 94 | 0x77e004 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, ... | inferred |
| 95 | 0x77e014 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, ... | inferred |
| 96 | 0x77e024 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, ... | inferred |
| 97 | 0x77e02c | *((unique, 0x10000141, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xffff, 2) | exact |
| 98 | 0x77e02c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 99 | 0x77e02c | (unique, 0x10000141, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x77e030 | *((unique, 0x10000159, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0xffff, 2) | exact |
| 101 | 0x77e030 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 102 | 0x77e030 | (unique, 0x10000159, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x77e030 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 104 | 0x77e034 | *((unique, 0x10000171, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0xffff, 2) | exact |
| 105 | 0x77e034 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c8, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x8c8, 8) | inferred |
| 106 | 0x77e034 | (unique, 0x10000171, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x77e034 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000161, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 108 | 0x77e048 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x77df0c\n0x77df38"]
    BB1["Block 1\n0x77df3c\n0x77df78"]
    BB2["Block 2\n0x77df7c\n0x77dfa0"]
    BB3["Block 3\n0x77dfa4\n0x77dfa8"]
    BB4["Block 4\n0x77dfac\n0x77dfd8"]
    BB5["Block 5\n0x77dfdc\n0x77dfe4"]
    BB6["Block 6\n0x77dfe8\n0x77e048"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77df0c | 0x77df38 | 0 | 2 |
| 1 | 0x77df3c | 0x77df78 | 1 | 1 |
| 2 | 0x77df7c | 0x77dfa0 | 2 | 1 |
| 3 | 0x77dfa4 | 0x77dfa8 | 2 | 2 |
| 4 | 0x77dfac | 0x77dfd8 | 1 | 1 |
| 5 | 0x77dfdc | 0x77dfe4 | 2 | 2 |
| 6 | 0x77dfe8 | 0x77e048 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x77df0c\n0x77df3b"]
    BB1["Block 1\n0x77df3c\n0x77df7b"]
    BB2["Block 2\n0x77df7c\n0x77dfa3"]
    BB3["Block 3\n0x77dfa4\n0x77dfab"]
    BB4["Block 4\n0x77dfac\n0x77dfdb"]
    BB5["Block 5\n0x77dfdc\n0x77dfe7"]
    BB6["Block 6\n0x77dfe8\n0x77e04b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77df0c | 0x77df3b | 12 |
| 1 | 0x77df3c | 0x77df7b | 16 |
| 2 | 0x77df7c | 0x77dfa3 | 10 |
| 3 | 0x77dfa4 | 0x77dfab | 2 |
| 4 | 0x77dfac | 0x77dfdb | 12 |
| 5 | 0x77dfdc | 0x77dfe7 | 3 |
| 6 | 0x77dfe8 | 0x77e04b | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321040, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| call_arg | callee: (ram, 0x3193c0, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Fix["Fix"]
    ResetDamageStatus_callee["ResetDamageStatus"]
    Fix -->|"call"| ResetDamageStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    Fix -->|"call"| SetDoorStatus_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    Fix -->|"call"| RpClumpForAllAtomics_callee
    CMatrix_callee["CMatrix"]
    Fix -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    Fix -->|"call"| SetTranslate_callee
    UpdateRW_callee["UpdateRW"]
    Fix -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    Fix -->|"call"| _CMatrix_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
    SetWheelStatus_callee["SetWheelStatus"]
    Fix -->|"call"| SetWheelStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetDamageStatus` | `CDamageManager` | `0x321040` | `0x77df2c` | No | Yes | ResetDamageStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77df48` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77df58` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77df68` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x77df78` | No | Yes | SetDoorStatus |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x77df98` | No | Yes | RpClumpForAllAtomics |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x77dfb8` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x77dfc8` | No | Yes | SetTranslate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x77dfd0` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x77dfd8` | No | Yes | ~CMatrix |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x77dff4` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x77e004` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x77e014` | No | Yes | SetWheelStatus |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x77e024` | No | Yes | SetWheelStatus |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ab8` | — | — | INDIRECTION | No | Yes |
| `0x903128` | — | — | DATA | No | Yes |
| `0x93bce8` | — | — | DATA | No | Yes |
| `0x93c8b0` | — | — | DATA | No | Yes |
| `0x93cfa0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
