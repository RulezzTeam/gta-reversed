# Function: `ProcessControl`

> **Qualified Name:** `CMonsterTruck::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798090` |
| **Signature** | `void ProcessControl(CMonsterTruck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMonsterTruck` |
| **Class** | `CMonsterTruck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x798090` .. `0x7982e7` |

## Function Metadata

**Comment:**

MonsterTruck.cpp:181
DWARF DIE: 115316b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CMonsterTruck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x798090
 * Qualified namespace: CMonsterTruck
 * Class / struct (namespace): CMonsterTruck
 * Signature: void ProcessControl(CMonsterTruck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x31ff20 | CAutomobile
 * TYPE: CMonsterTruck * | CMonsterTruck
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MonsterTruck.cpp:181
   DWARF DIE: 115316b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CMonsterTruck * this) */

void __thiscall CMonsterTruck::ProcessControl(CMonsterTruck *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: bool MONSTER_TRUCK_CAP_RATIOS@[???]
                       Unresolved local var: int32 i@[???] */
  fVar2 = 1.0;
  if (1.0 <= (this->super_CAutomobile).m_aWheelRatios[0]) {
LAB_007980d8:
    fVar1 = fVar2;
  }
  else {
    fVar2 = (this->super_CAutomobile).m_fSuspensionLength[0];
    fVar3 = fVar2 - (this->super_CAutomobile).m_aWheelSuspensionHeights[0];
    fVar1 = fVar3 / (fVar2 - (this->super_CAutomobile).m_fLineLength[0]);
    (this->super_CAutomobile).m_aWheelRatios[0] = fVar3;
    fVar2 = 0.0;
    if (fVar1 < 0.0) goto LAB_007980d8;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelRatios[1];
  fVar2 = 1.0;
  (this->super_CAutomobile).m_aWheelRatios[0] = fVar1;
  if (1.0 <= fVar3) {
LAB_00798118:
    fVar1 = fVar2;
  }
  else {
    fVar2 = (this->super_CAutomobile).m_fSuspensionLength[1];
    fVar3 = fVar2 - (this->super_CAutomobile).m_aWheelSuspensionHeights[1];
    fVar1 = fVar3 / (fVar2 - (this->super_CAutomobile).m_fLineLength[1]);
    (this->super_CAutomobile).m_aWheelRatios[1] = fVar3;
    fVar2 = 0.0;
    if (fVar1 < 0.0) goto LAB_00798118;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelRatios[2];
  fVar2 = 1.0;
  (this->super_CAutomobile).m_aWheelRatios[1] = fVar1;
  if (1.0 <= fVar3) {
LAB_00798158:
    fVar1 = fVar2;
  }
  else {
    fVar2 = (this->super_CAutomobile).m_fSuspensionLength[2];
    fVar3 = fVar2 - (this->super_CAutomobile).m_aWheelSuspensionHeights[2];
    fVar1 = fVar3 / (fVar2 - (this->super_CAutomobile).m_fLineLength[2]);
    (this->super_CAutomobile).m_aWheelRatios[2] = fVar3;
    fVar2 = 0.0;
    if (fVar1 < 0.0) goto LAB_00798158;
  }
  fVar3 = (this->super_CAutomobile).m_aWheelRatios[3];
  fVar2 = 1.0;
  (this->super_CAutomobile).m_aWheelRatios[2] = fVar1;
  if (fVar3 < 1.0) {
    fVar2 = (this->super_CAutomobile).m_fSuspensionLength[3];
    fVar3 = fVar2 - (this->super_CAutomobile).m_aWheelSuspensionHeights[3];
    fVar1 = fVar3 / (fVar2 - (this->super_CAutomobile).m_fLineLength[3]);
    (this->super_CAutomobile).m_aWheelRatios[3] = fVar3;
    fVar2 = 0.0;
    if (0.0 <= fVar1) goto LAB_0079819c;
  }
  fVar1 = fVar2;
LAB_0079819c:
  (this->super_CAutomobile).m_aWheelRatios[3] = fVar1;
  CAutomobile::ProcessControl(&this->super_CAutomobile);
  if (((*(byte *)&(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags >>
        6 & 1) == 0) &&
     ((((((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x !=
          0.0 || ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                  super_RwV3d.y != 0.0)) ||
        ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z !=
         0.0)) ||
       (((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.x !=
         0.0 || ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d
                 .y != 0.0)))) ||
      ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.z != 0.0)
      ))) {
                    /* Begin: inline void ExtendSuspension(CMonsterTruck * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
    fVar1 = (this->super_CAutomobile).m_fLineLength[0];
    fVar2 = CTimer::ms_fTimeStep * fWheelExtensionRate * this->m_fWheelRadius;
    fVar3 = (this->super_CAutomobile).m_aWheelSuspensionHeights[0] - fVar2;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = fVar3;
    if ((fVar3 < fVar1) || (fVar1 = (this->super_CAutomobile).m_fSuspensionLength[0], fVar1 < fVar3)
       ) {
      (this->super_CAutomobile).m_aWheelSuspensionHeights[0] = fVar1;
    }
    fVar3 = (this->super_CAutomobile).m_aWheelSuspensionHeights[1];
    fVar1 = (this->super_CAutomobile).m_fLineLength[1];
    (this->super_CAutomobile).m_aWheelRatios[0] = 1.0;
    fVar3 = fVar3 - fVar2;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = fVar3;
    if ((fVar3 < fVar1) || (fVar1 = (this->super_CAutomobile).m_fSuspensionLength[1], fVar1 < fVar3)
       ) {
      (this->super_CAutomobile).m_aWheelSuspensionHeights[1] = fVar1;
    }
    fVar3 = (this->super_CAutomobile).m_aWheelSuspensionHeights[2];
    fVar1 = (this->super_CAutomobile).m_fLineLength[2];
    (this->super_CAutomobile).m_aWheelRatios[1] = 1.0;
    fVar3 = fVar3 - fVar2;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = fVar3;
    if ((fVar3 < fVar1) || (fVar1 = (this->super_CAutomobile).m_fSuspensionLength[2], fVar1 < fVar3)
       ) {
      (this->super_CAutomobile).m_aWheelSuspensionHeights[2] = fVar1;
    }
    fVar1 = (this->super_CAutomobile).m_aWheelSuspensionHeights[3];
    fVar3 = (this->super_CAutomobile).m_fLineLength[3];
    (this->super_CAutomobile).m_aWheelRatios[2] = 1.0;
    fVar1 = fVar1 - fVar2;
    (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = fVar1;
    if ((fVar1 < fVar3) || (fVar3 = (this->super_CAutomobile).m_fSuspensionLength[3], fVar3 < fVar1)
       ) {
      (this->super_CAutomobile).m_aWheelSuspensionHeights[3] = fVar3;
    }
    (this->super_CAutomobile).m_aWheelRatios[3] = 1.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7980a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7980a0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7980a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7980a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x7980a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x7980ac` | **CBRANCH** | `` | `(ram, 0x7980d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7980b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7980b0` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7980b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7980b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7980b4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7980b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7980b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x7980b8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7980b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7980bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 16 | `0x7980c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 17 | `0x7980c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 18 | `0x7980c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 19 | `0x7980c8` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7980c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7980c8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7980c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7980cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 24 | `0x7980d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7980d4` | **CBRANCH** | `` | `(ram, 0x7980dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7980d4` | **COPY** | `(unique, 0x100009dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 27 | `0x7980d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7980d8` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7980d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7980d8` | **COPY** | `(unique, 0x100009e1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 31 | `0x7980dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7980dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009dd, 4), (unique, 0x100009e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7980dc` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7980dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7980dc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7980dc` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x10000124, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7980dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7980e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x7980e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x7980e4` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7980e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7980e4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7980e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7980e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 45 | `0x7980ec` | **CBRANCH** | `` | `(ram, 0x798118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7980f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7980f0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7980f0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000144, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7980f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7980f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7980f4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7980f4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x10000154, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7980f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7980f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7980f8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7980f8` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x10000164, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7980f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004bc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7980fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 59 | `0x798100` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 60 | `0x798104` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 61 | `0x798108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 62 | `0x798108` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x798108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x798108` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x798108` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000174, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x798108` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x79810c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 68 | `0x798110` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x798114` | **CBRANCH** | `` | `(ram, 0x79811c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x798114` | **COPY** | `(unique, 0x100009e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x798118` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x798118` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x798118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x798118` | **COPY** | `(unique, 0x100009e9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 75 | `0x79811c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x79811c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009e5, 4), (unique, 0x100009e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x79811c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x79811c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x79811c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79811c` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000184, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79811c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x798120` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 83 | `0x798124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x798124` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x798124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x798124` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x798124` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000194, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x798124` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x798128` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 90 | `0x79812c` | **CBRANCH** | `` | `(ram, 0x798158, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x798130` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x798130` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x798130` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100001a4, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x798130` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004fc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x798134` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x798134` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x798134` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100001b4, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x798134` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000050c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x798138` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x798138` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x798138` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x100001c4, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x798138` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x79813c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 104 | `0x798140` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 105 | `0x798144` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 106 | `0x798148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 107 | `0x798148` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x798148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x798148` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x798148` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x100001d4, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x798148` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x79814c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 113 | `0x798150` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x798154` | **CBRANCH** | `` | `(ram, 0x79815c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x798154` | **COPY** | `(unique, 0x100009ed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 116 | `0x798158` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x798158` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x798158` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x798158` | **COPY** | `(unique, 0x100009f1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 120 | `0x79815c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x79815c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009ed, 4), (unique, 0x100009f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x79815c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x79815c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x79815c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x79815c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x100001e4, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x79815c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000053c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x798160` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x798164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x798164` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x798164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x798164` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x798164` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x100001f4, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x798164` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x798168` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 135 | `0x79816c` | **CBRANCH** | `` | `(ram, 0x798198, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x798170` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x798170` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x798170` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000204, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x798170` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000055c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x798174` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x798174` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x798174` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000214, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x798174` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x798178` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x798178` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x798178` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000224, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x798178` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000057c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x79817c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 149 | `0x798180` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 150 | `0x798184` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 151 | `0x798188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 152 | `0x798188` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x798188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x798188` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x798188` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000234, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x798188` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000058c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x79818c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 158 | `0x798190` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x798194` | **CBRANCH** | `` | `(ram, 0x79819c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x798194` | **COPY** | `(unique, 0x100009f5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 161 | `0x798198` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x798198` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x798198` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x798198` | **COPY** | `(unique, 0x100009f9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 165 | `0x79819c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100009f5, 4), (unique, 0x100009f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x79819c` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x79819c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7981a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 169 | `0x7981a0` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7981a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7981a0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7981a0` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000244, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7981a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000059c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7981a4` | **CALL** | `` | `(ram, 0x31ff20, 8), (unique, 0x100009fd, 8)` | Direct function call |
| 175 | `0x7981a4` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7981a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7981a4` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x7981a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a05, 8)` | Load value from memory address |
| 179 | `0x7981a8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7981a8` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7981a8` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7981a8` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7981a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000915, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7981a8` | **CAST** | `(unique, 0x10000a05, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 185 | `0x7981ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000078, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 186 | `0x7981ac` | **CBRANCH** | `` | `(ram, 0x7982dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7981ac` | **INT_RIGHT** | `(unique, 0x10000077, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x7981ac` | **INT_AND** | `(unique, 0x10000078, 1)` | `(unique, 0x10000077, 1), (const, 0x1, 1)` | Bitwise AND |
| 189 | `0x7981b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 190 | `0x7981b0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7981b0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7981b0` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7981b0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7981b0` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7981b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000825, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7981b4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 197 | `0x7981b8` | **CBRANCH** | `` | `(ram, 0x7981f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7981bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x7981bc` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7981bc` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7981bc` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7981bc` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x10000835, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7981bc` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7981bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000097d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7981c0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 206 | `0x7981c4` | **CBRANCH** | `` | `(ram, 0x7981f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7981c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x7981c8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7981c8` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7981c8` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7981c8` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000845, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7981c8` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x1000093d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7981c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7981cc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 215 | `0x7981d0` | **CBRANCH** | `` | `(ram, 0x7981f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7981d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8)` | Load value from memory address |
| 217 | `0x7981d4` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7981d4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7981d4` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7981d4` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7981d4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7981d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000855, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7981d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 224 | `0x7981dc` | **CBRANCH** | `` | `(ram, 0x7981f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7981e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x7981e0` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7981e0` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7981e0` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7981e0` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x10000865, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7981e0` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7981e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7981e4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 233 | `0x7981e8` | **CBRANCH** | `` | `(ram, 0x7981f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7981ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x7981ec` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7981ec` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7981ec` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7981ec` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x10000875, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7981ec` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000965, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7981ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7981f0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 242 | `0x7981f4` | **CBRANCH** | `` | `(ram, 0x7982dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 243 | `0x798208` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x798208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x798210` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x798210` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x798210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x798218` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x798218` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x798218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ec, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x79821c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc18, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 252 | `0x798220` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 253 | `0x798224` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 254 | `0x798228` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 255 | `0x79822c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 256 | `0x79822c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x79822c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x79822c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x79822c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x798230` | **CBRANCH** | `` | `(ram, 0x798240, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x798234` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x798234` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x798234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030c, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x79823c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 265 | `0x79823c` | **CBRANCH** | `` | `(ram, 0x798244, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x798240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 267 | `0x798240` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x798240` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x798240` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x798240` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x798240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x798244` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x798244` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x798244` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x798244` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x798244` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000032c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x798244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000654, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x798248` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x798248` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x798248` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000033c, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x798248` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000664, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x798250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 283 | `0x798250` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x798250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x798250` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x798250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x798254` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 288 | `0x798258` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 289 | `0x79825c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 290 | `0x79825c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x79825c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x79825c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x79825c` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x1000035c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79825c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000067c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x798260` | **CBRANCH** | `` | `(ram, 0x798270, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 296 | `0x798264` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x798264` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x798264` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x1000036c, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x798264` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000068c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x79826c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 301 | `0x79826c` | **CBRANCH** | `` | `(ram, 0x798274, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x798270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 303 | `0x798270` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x798270` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x798270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x798270` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x798270` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x1000037c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x798270` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000069c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x798274` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x798274` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x798274` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x798274` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x798274` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x1000038c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x798274` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x798278` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x798278` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x798278` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x1000039c, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x798278` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006bc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x798280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 320 | `0x798280` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x798280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x798280` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x798280` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100003ac, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x798280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006cc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x798284` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 326 | `0x798288` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 327 | `0x79828c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 328 | `0x79828c` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x79828c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x79828c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x79828c` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100003bc, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x79828c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006dc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x798290` | **CBRANCH** | `` | `(ram, 0x7982a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 334 | `0x798294` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x798294` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x798294` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100003cc, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x798294` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006ec, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x79829c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 339 | `0x79829c` | **CBRANCH** | `` | `(ram, 0x7982a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7982a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 341 | `0x7982a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7982a0` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7982a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7982a0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7982a0` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x100003dc, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7982a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006fc, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x7982a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x7982a4` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7982a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7982a4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7982a4` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x100003ec, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7982a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000070c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7982a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x7982a8` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7982a8` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x100003fc, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7982a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000071c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7982b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 358 | `0x7982b0` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7982b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7982b0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7982b0` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x1000040c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7982b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7982b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 364 | `0x7982b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 365 | `0x7982bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 366 | `0x7982bc` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7982bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7982bc` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7982bc` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x1000041c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7982bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000073c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x7982c0` | **CBRANCH** | `` | `(ram, 0x7982d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7982c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x7982c4` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7982c4` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x1000042c, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7982c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000074c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x7982cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 377 | `0x7982cc` | **CBRANCH** | `` | `(ram, 0x7982d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x7982d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 379 | `0x7982d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7982d0` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7982d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7982d0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7982d0` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x1000043c, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7982d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000075c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7982d4` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7982d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7982d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 388 | `0x7982d8` | **INDIRECT** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7982d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7982d8` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7982d8` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x1000044c, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7982d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000076c, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7982dc` | **MULTIEQUAL** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4), (ram, 0x98dc18, 4), (ram, 0x98dc18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7982dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7982e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x7982e4` | **COPY** | `(ram, 0x98dc18, 4)` | `(ram, 0x98dc18, 4)` | Direct copy/assignment of a value |
| 397 | `0x7982e4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1805 | 2110 | 305 |
| fVar3 | (register, 0x5020, 4) | ? | — | 60 | 76 | 16 |
| fVar3 | (register, 0x5020, 4) | ? | — | 146 | 162 | 16 |
| fVar3 | (register, 0x5020, 4) | ? | — | 232 | 248 | 16 |
| fVar3 | (register, 0x5020, 4) | ? | — | 318 | 334 | 16 |
| fVar3 | (register, 0x5020, 4) | ? | — | 769 | 1314 | 545 |
| fVar3 | (register, 0x5020, 4) | ? | — | 716 | 1627 | 911 |
| fVar3 | (register, 0x5020, 4) | ? | — | 748 | 1314 | 566 |
| fVar3 | (register, 0x5040, 4) | ? | — | 102 | 1493 | 1391 |
| fVar3 | (register, 0x5040, 4) | ? | — | 188 | 1510 | 1322 |
| fVar3 | (register, 0x5040, 4) | ? | — | 274 | 1527 | 1253 |
| fVar3 | (register, 0x5040, 4) | ? | — | 543 | 1586 | 1043 |
| fVar3 | (register, 0x5040, 4) | ? | — | 604 | 1599 | 995 |
| fVar3 | (register, 0x5040, 4) | ? | — | 588 | 604 | 16 |
| fVar3 | (register, 0x5040, 4) | ? | — | 665 | 1612 | 947 |
| fVar3 | (register, 0x5040, 4) | ? | — | 649 | 665 | 16 |
| fVar1 | (unique, 0x100009dd, 4) | ? | — | 1485 | 2102 | 617 |
| fVar1 | (unique, 0x100009e1, 4) | ? | — | 1485 | 2103 | 618 |
| fVar1 | (unique, 0x100009e5, 4) | ? | — | 1502 | 2104 | 602 |
| fVar1 | (unique, 0x100009e9, 4) | ? | — | 1502 | 2105 | 603 |
| fVar1 | (unique, 0x100009ed, 4) | ? | — | 1519 | 2106 | 587 |
| fVar1 | (unique, 0x100009f1, 4) | ? | — | 1519 | 2107 | 588 |
| fVar1 | (unique, 0x100009f5, 4) | ? | — | 1536 | 2108 | 572 |
| fVar1 | (unique, 0x100009f9, 4) | ? | — | 1536 | 2109 | 573 |
| fVar1 | (register, 0x5000, 4) | ? | — | 113 | 1485 | 1372 |
| fVar1 | (register, 0x5000, 4) | ? | — | 70 | 2102 | 2032 |
| fVar1 | (register, 0x5000, 4) | ? | — | 199 | 1502 | 1303 |
| fVar1 | (register, 0x5000, 4) | ? | — | 156 | 2104 | 1948 |
| fVar1 | (register, 0x5000, 4) | ? | — | 285 | 1519 | 1234 |
| fVar1 | (register, 0x5000, 4) | ? | — | 242 | 2106 | 1864 |
| fVar1 | (register, 0x5000, 4) | ? | — | 361 | 1536 | 1175 |
| fVar1 | (register, 0x5000, 4) | ? | — | 328 | 2108 | 1780 |
| fVar1 | (register, 0x5000, 4) | ? | — | 726 | 1627 | 901 |
| fVar1 | (register, 0x5020, 4) | ? | — | 586 | 1321 | 735 |
| fVar1 | (register, 0x5020, 4) | ? | — | 528 | 1586 | 1058 |
| fVar1 | (register, 0x5020, 4) | ? | — | 565 | 1321 | 756 |
| fVar1 | (register, 0x5020, 4) | ? | — | 647 | 1319 | 672 |
| fVar1 | (register, 0x5020, 4) | ? | — | 594 | 1599 | 1005 |
| fVar1 | (register, 0x5020, 4) | ? | — | 626 | 1319 | 693 |
| fVar1 | (register, 0x5020, 4) | ? | — | 708 | 1317 | 609 |
| fVar1 | (register, 0x5020, 4) | ? | — | 655 | 1612 | 957 |
| fVar1 | (register, 0x5020, 4) | ? | — | 687 | 1317 | 630 |
| fVar1 | (register, 0x5040, 4) | ? | — | 710 | 726 | 16 |
| fVar2 | (register, 0x5000, 4) | ? | — | 43 | 65 | 22 |
| fVar2 | (register, 0x5000, 4) | ? | — | 129 | 151 | 22 |
| fVar2 | (register, 0x5000, 4) | ? | — | 215 | 237 | 22 |
| fVar2 | (register, 0x5000, 4) | ? | — | 301 | 323 | 22 |
| fVar2 | (register, 0x5000, 4) | ? | — | 538 | 726 | 188 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1329 | 2103 | 774 |
| fVar2 | (register, 0x5020, 4) | ? | — | 23 | 1329 | 1306 |
| fVar2 | (register, 0x5020, 4) | ? | — | 91 | 1329 | 1238 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1327 | 2105 | 778 |
| fVar2 | (register, 0x5020, 4) | ? | — | 107 | 1327 | 1220 |
| fVar2 | (register, 0x5020, 4) | ? | — | 177 | 1327 | 1150 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1325 | 2107 | 782 |
| fVar2 | (register, 0x5020, 4) | ? | — | 193 | 1325 | 1132 |
| fVar2 | (register, 0x5020, 4) | ? | — | 263 | 1325 | 1062 |
| fVar2 | (register, 0x5020, 4) | ? | — | 1323 | 2109 | 786 |
| fVar2 | (register, 0x5020, 4) | ? | — | 279 | 1323 | 1044 |
| fVar2 | (register, 0x5020, 4) | ? | — | 349 | 1323 | 974 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMonsterTruck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x7982d0 | STORE@0x7982d0 |
| fVar1 | (register, 0x5000, 4) | 0x7980dc | STORE@0x7980e4 |
| fVar1 | (register, 0x5000, 4) | 0x79811c | STORE@0x798124 |
| fVar1 | (register, 0x5000, 4) | 0x79815c | STORE@0x798164 |
| fVar1 | (register, 0x5000, 4) | 0x79819c | STORE@0x7981a0 |
| fVar1 | (register, 0x5020, 4) | 0x798240 | STORE@0x798240 |
| fVar1 | (register, 0x5020, 4) | 0x798270 | STORE@0x798270 |
| fVar1 | (register, 0x5020, 4) | 0x7982a0 | STORE@0x7982a0 |
| fVar2 | (register, 0x5020, 4) | 0x7980d8 | COPY@0x7980d8 |
| fVar2 | (register, 0x5020, 4) | 0x798118 | COPY@0x798118 |
| fVar2 | (register, 0x5020, 4) | 0x798158 | COPY@0x798158 |
| fVar2 | (register, 0x5020, 4) | 0x798198 | COPY@0x798198 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 206

## Decompiler AST

Nodes: 830 | Edges: 829

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x798090 | — |
| block_1 | BlockNode | B1 | 0x7980b0 | — |
| block_2 | BlockNode | B2 | 0x7980d8 | — |
| block_3 | BlockNode | B3 | 0x7980dc | — |
| block_4 | BlockNode | B4 | 0x7980f0 | — |
| block_5 | BlockNode | B5 | 0x798118 | — |
| block_6 | BlockNode | B6 | 0x79811c | — |
| block_7 | BlockNode | B7 | 0x798130 | — |
| block_8 | BlockNode | B8 | 0x798158 | — |
| block_9 | BlockNode | B9 | 0x79815c | — |
| block_10 | BlockNode | B10 | 0x798170 | — |
| block_11 | BlockNode | B11 | 0x798198 | — |
| block_12 | BlockNode | B12 | 0x79819c | — |
| block_13 | BlockNode | B13 | 0x7981b0 | — |
| block_14 | BlockNode | B14 | 0x7981bc | — |
| block_15 | BlockNode | B15 | 0x7981c8 | — |
| block_16 | BlockNode | B16 | 0x7981d4 | — |
| block_17 | BlockNode | B17 | 0x7981e0 | — |
| block_18 | BlockNode | B18 | 0x7981ec | — |
| block_19 | BlockNode | B19 | 0x7981f8 | — |
| block_20 | BlockNode | B20 | 0x798234 | — |
| block_21 | BlockNode | B21 | 0x798240 | — |
| block_22 | BlockNode | B22 | 0x798244 | — |
| block_23 | BlockNode | B23 | 0x798264 | — |
| block_24 | BlockNode | B24 | 0x798270 | — |
| block_25 | BlockNode | B25 | 0x798274 | — |
| block_26 | BlockNode | B26 | 0x798294 | — |
| block_27 | BlockNode | B27 | 0x7982a0 | — |
| block_28 | BlockNode | B28 | 0x7982a4 | — |
| block_29 | BlockNode | B29 | 0x7982c4 | — |
| block_30 | BlockNode | B30 | 0x7982d0 | — |
| block_31 | BlockNode | B31 | 0x7982d4 | — |
| block_32 | BlockNode | B32 | 0x7982dc | — |
| stmt_0 | StmtNode | load | 0x7980a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7980a0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7980a0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x9f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7980a4 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7980a8 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7980ac | 5 |
| expr_11 | ExprNode | None (ram, 0x7980d8, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7980b0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7980b0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7980b0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0xa94, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7980b4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7980b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7980b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0xa54, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7980b8 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7980b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7980b8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0xaa4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7980bc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7980c0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7980c4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7980c8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7980c8 | 19 |
| expr_39 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7980c8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7980c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7980c8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x9f0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7980cc | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7980d0 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7980d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x7980dc, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7980d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100009dd, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7980d8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7980d8 | 28 |
| expr_57 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7980d8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7980d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100009e1, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7980dc | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7980dc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x100009dd, 4), (unique, 0x100009e1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7980dc | 33 |
| expr_67 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7980dc | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7980dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7980dc | 36 |
| expr_73 | ExprNode | (unique, 0x10000484, 8) (unique, 0x10000124, 8), (const, 0x9f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7980dc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7980e0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x7980e4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7980e4 | 40 |
| expr_81 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7980e4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7980e4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7980e4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x9f0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7980e8 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7980ec | 45 |
| expr_91 | ExprNode | None (ram, 0x798118, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7980f0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7980f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7980f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000144, 8), (const, 0xa94, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7980f0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7980f4 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7980f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7980f4 | 52 |
| expr_105 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x10000154, 8), (const, 0xa54, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7980f4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7980f8 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7980f8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7980f8 | 56 |
| expr_113 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x10000164, 8), (const, 0xaa4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7980f8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004bc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7980fc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x798100 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x798104 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | store | 0x798108 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x798108 | 62 |
| expr_125 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x798108 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x798108 | 64 |
| expr_129 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x798108 | 65 |
| expr_131 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000174, 8), (const, 0x9f0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x798108 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79810c | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x798110 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x798114 | 69 |
| expr_139 | ExprNode | None (ram, 0x79811c, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x798114 | 70 |
| expr_141 | ExprNode | (unique, 0x100009e5, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x798118 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x798118 | 72 |
| expr_145 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x798118 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x798118 | 74 |
| expr_149 | ExprNode | (unique, 0x100009e9, 4) (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | load | 0x79811c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79811c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x100009e5, 4), (unique, 0x100009e9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x79811c | 77 |
| expr_155 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x79811c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79811c | 79 |
| expr_159 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79811c | 80 |
| expr_161 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000184, 8), (const, 0x9f0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79811c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x798120 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | store | 0x798124 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x798124 | 84 |
| expr_169 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xc7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x798124 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x798124 | 86 |
| expr_173 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x798124 | 87 |
| expr_175 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x10000194, 8), (const, 0x9f0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x798124 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ec, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x798128 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x79812c | 90 |
| expr_181 | ExprNode | None (ram, 0x798158, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | load | 0x798130 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x798130 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x798130 | 93 |
| expr_187 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100001a4, 8), (const, 0xa94, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x798130 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fc, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x798134 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x798134 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x798134 | 97 |
| expr_195 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x100001b4, 8), (const, 0xa54, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x798134 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x798138 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x798138 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x798138 | 101 |
| expr_203 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x100001c4, 8), (const, 0xaa4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x798138 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x79813c | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x798140 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x798144 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | store | 0x798148 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x798148 | 107 |
| expr_215 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0xf8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x798148 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x798148 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x798148 | 110 |
| expr_221 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x100001d4, 8), (const, 0x9f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x798148 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79814c | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x798150 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x798154 | 114 |
| expr_229 | ExprNode | None (ram, 0x79815c, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x798154 | 115 |
| expr_231 | ExprNode | (unique, 0x100009ed, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x798158 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x798158 | 117 |
| expr_235 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x798158 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x798158 | 119 |
| expr_239 | ExprNode | (unique, 0x100009f1, 4) (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | load | 0x79815c | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x79815c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x100009ed, 4), (unique, 0x100009f1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79815c | 122 |
| expr_245 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79815c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79815c | 124 |
| expr_249 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79815c | 125 |
| expr_251 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x100001e4, 8), (const, 0x9f0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79815c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x798160 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | store | 0x798164 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x798164 | 129 |
| expr_259 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x11d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x798164 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x798164 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x798164 | 132 |
| expr_265 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x100001f4, 8), (const, 0x9f0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x798164 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x798168 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x79816c | 135 |
| expr_271 | ExprNode | None (ram, 0x798198, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x798170 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x798170 | 137 |
| expr_275 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x798170 | 138 |
| expr_277 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000204, 8), (const, 0xa94, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x798170 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x798174 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x798174 | 141 |
| expr_283 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x798174 | 142 |
| expr_285 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000214, 8), (const, 0xa54, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x798174 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x798178 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x798178 | 145 |
| expr_291 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x798178 | 146 |
| expr_293 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000224, 8), (const, 0xaa4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x798178 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x79817c | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x798180 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x798184 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | store | 0x798188 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x798188 | 152 |
| expr_305 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x14e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x798188 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x798188 | 154 |
| expr_309 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x798188 | 155 |
| expr_311 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000234, 8), (const, 0x9f0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x798188 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79818c | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x798190 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x798194 | 159 |
| expr_319 | ExprNode | None (ram, 0x79819c, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x798194 | 160 |
| expr_321 | ExprNode | (unique, 0x100009f5, 4) (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x798198 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x798198 | 162 |
| expr_325 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x798198 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x798198 | 164 |
| expr_329 | ExprNode | (unique, 0x100009f9, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x79819c | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (unique, 0x100009f5, 4), (unique, 0x100009f9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x79819c | 166 |
| expr_333 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79819c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_336 | StmtNode | store | 0x7981a0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7981a0 | 169 |
| expr_339 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x169, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7981a0 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x169, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7981a0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7981a0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000244, 8), (const, 0x9f0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7981a0 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000059c, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | call | 0x7981a4 | 174 |
| expr_349 | ExprNode | None (ram, 0x31ff20, 8), (unique, 0x100009fd, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7981a4 | 175 |
| expr_351 | ExprNode | (ram, 0x98dc18, 4) (ram, 0x98dc18, 4), (const, 0x16b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7981a4 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7981a4 | 177 |
| expr_355 | ExprNode | (unique, 0x100009fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | load | 0x7981a8 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000a05, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7981a8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7981a8 | 180 |
| expr_361 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7981a8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000815, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7981a8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000915, 8) (unique, 0x10000815, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7981a8 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000915, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7981a8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a05, 8) (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7981ac | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000078, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x7981ac | 186 |
| expr_373 | ExprNode | None (ram, 0x7982dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7981ac | 187 |
| expr_375 | ExprNode | (unique, 0x10000077, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7981ac | 188 |
| expr_377 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000077, 1), (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | load | 0x7981b0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005bc, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7981b0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7981b0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000274, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7981b0 | 192 |
| expr_385 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7981b0 | 193 |
| expr_387 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7981b0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000825, 8) (unique, 0x100005c4, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7981b0 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000825, 8), (const, 0x68, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7981b4 | 196 |
| expr_393 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x7981b8 | 197 |
| expr_395 | ExprNode | None (ram, 0x7981f8, 1), (register, 0x101, 1) | — | — |
| stmt_396 | StmtNode | load | 0x7981bc | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7981bc | 199 |
| expr_399 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7981bc | 200 |
| expr_401 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7981bc | 201 |
| expr_403 | ExprNode | (unique, 0x10000835, 8) (unique, 0x100005d4, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7981bc | 202 |
| expr_405 | ExprNode | (unique, 0x1000092d, 8) (unique, 0x10000835, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7981bc | 203 |
| expr_407 | ExprNode | (unique, 0x1000097d, 8) (unique, 0x1000092d, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7981bc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000097d, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7981c0 | 205 |
| expr_411 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x7981c4 | 206 |
| expr_413 | ExprNode | None (ram, 0x7981f8, 1), (register, 0x101, 1) | — | — |
| stmt_414 | StmtNode | load | 0x7981c8 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7981c8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7981c8 | 209 |
| expr_419 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7981c8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000845, 8) (unique, 0x100005e4, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7981c8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x10000845, 8), (const, 0x68, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7981c8 | 212 |
| expr_425 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x1000093d, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7981c8 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000098d, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7981cc | 214 |
| expr_429 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7981d0 | 215 |
| expr_431 | ExprNode | None (ram, 0x7981f8, 1), (register, 0x101, 1) | — | — |
| stmt_432 | StmtNode | load | 0x7981d4 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005f4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7981d4 | 217 |
| expr_435 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7981d4 | 218 |
| expr_437 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7981d4 | 219 |
| expr_439 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7981d4 | 220 |
| expr_441 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7981d4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000855, 8) (unique, 0x100005fc, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7981d4 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000855, 8), (const, 0x74, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7981d8 | 223 |
| expr_447 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x7981dc | 224 |
| expr_449 | ExprNode | None (ram, 0x7981f8, 1), (register, 0x101, 1) | — | — |
| stmt_450 | StmtNode | load | 0x7981e0 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7981e0 | 226 |
| expr_453 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7981e0 | 227 |
| expr_455 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7981e0 | 228 |
| expr_457 | ExprNode | (unique, 0x10000865, 8) (unique, 0x1000060c, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7981e0 | 229 |
| expr_459 | ExprNode | (unique, 0x10000955, 8) (unique, 0x10000865, 8), (const, 0x74, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7981e0 | 230 |
| expr_461 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x10000955, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7981e0 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000099d, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7981e4 | 232 |
| expr_465 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7980a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7980a0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7980a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x9f0, 8) | inferred |
| 3 | 0x7980a4 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x7980a8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7980ac | if ((register, 0x100, 1)) goto (ram, 0x7980d8, 1) |  | (ram, 0x7980d8, 1), (register, 0x100, 1) | inferred |
| 6 | 0x7980b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7980b0 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7980b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0xa94, 8) | inferred |
| 9 | 0x7980b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7980b4 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7980b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0xa54, 8) | inferred |
| 12 | 0x7980b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x7980b8 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7980b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0xaa4, 8) | inferred |
| 15 | 0x7980bc | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x7980c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x7980c4 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7980c8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 19 | 0x7980c8 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x4c, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x7980c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x7980c8 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7980c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x9f0, 8) | inferred |
| 23 | 0x7980cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7980d0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x7980d4 | if ((register, 0x100, 1)) goto (ram, 0x7980dc, 1) |  | (ram, 0x7980dc, 1), (register, 0x100, 1) | inferred |
| 26 | 0x7980d4 | (unique, 0x100009dd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009dd, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x7980d8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x7980d8 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 29 | 0x7980d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 30 | 0x7980d8 | (unique, 0x100009e1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009e1, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x7980dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7980dc | (register, 0x5000, 4) = phi((unique, 0x100009dd, 4), (unique, 0x100009e1, 4)) | (register, 0x5000, 4) | (unique, 0x100009dd, 4), (unique, 0x100009e1, 4) | inferred |
| 33 | 0x7980dc | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 34 | 0x7980dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 35 | 0x7980dc | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7980dc | (unique, 0x10000484, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x9f0, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000124, 8), (const, 0x9f0, 8) | inferred |
| 37 | 0x7980dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x7980e0 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x7980e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 40 | 0x7980e4 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x71, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x71, 4) | inferred |
| 41 | 0x7980e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x71, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x71, 4) | inferred |
| 42 | 0x7980e4 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7980e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x9f0, 8) | inferred |
| 44 | 0x7980e8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x7980ec | if ((register, 0x100, 1)) goto (ram, 0x798118, 1) |  | (ram, 0x798118, 1), (register, 0x100, 1) | inferred |
| 46 | 0x7980f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7980f0 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7980f0 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0xa94, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000144, 8), (const, 0xa94, 8) | inferred |
| 49 | 0x7980f0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7980f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7980f4 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7980f4 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x10000154, 8), (const, 0xa54, 8)) | (unique, 0x100004ac, 8) | (unique, 0x10000154, 8), (const, 0xa54, 8) | inferred |
| 53 | 0x7980f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x7980f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7980f8 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7980f8 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x10000164, 8), (const, 0xaa4, 8)) | (unique, 0x100004bc, 8) | (unique, 0x10000164, 8), (const, 0xaa4, 8) | inferred |
| 57 | 0x7980f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004bc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 58 | 0x7980fc | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x798100 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x798104 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x798108 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 62 | 0x798108 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xa2, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xa2, 4) | inferred |
| 63 | 0x798108 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 64 | 0x798108 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x798108 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x9f0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000174, 8), (const, 0x9f0, 8) | inferred |
| 66 | 0x798108 | (unique, 0xc000, 8) = ptradd((unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x79810c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x798110 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x798114 | if ((register, 0x100, 1)) goto (ram, 0x79811c, 1) |  | (ram, 0x79811c, 1), (register, 0x100, 1) | inferred |
| 70 | 0x798114 | (unique, 0x100009e5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009e5, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x798118 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x798118 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 73 | 0x798118 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 74 | 0x798118 | (unique, 0x100009e9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009e9, 4) | (register, 0x5020, 4) | inferred |
| 75 | 0x79811c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x79811c | (register, 0x5000, 4) = phi((unique, 0x100009e5, 4), (unique, 0x100009e9, 4)) | (register, 0x5000, 4) | (unique, 0x100009e5, 4), (unique, 0x100009e9, 4) | inferred |
| 77 | 0x79811c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 78 | 0x79811c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 79 | 0x79811c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79811c | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x9f0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000184, 8), (const, 0x9f0, 8) | inferred |
| 81 | 0x79811c | (unique, 0xc000, 8) = ptradd((unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 82 | 0x798120 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 83 | 0x798124 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x798124 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xc7, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xc7, 4) | inferred |
| 85 | 0x798124 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 86 | 0x798124 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x798124 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x9f0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000194, 8), (const, 0x9f0, 8) | inferred |
| 88 | 0x798124 | (unique, 0xc000, 8) = ptradd((unique, 0x100004ec, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ec, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x798128 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x79812c | if ((register, 0x100, 1)) goto (ram, 0x798158, 1) |  | (ram, 0x798158, 1), (register, 0x100, 1) | inferred |
| 91 | 0x798130 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x798130 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x798130 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0xa94, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100001a4, 8), (const, 0xa94, 8) | inferred |
| 94 | 0x798130 | (unique, 0xc000, 8) = ptradd((unique, 0x100004fc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 95 | 0x798134 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x798134 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x798134 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0xa54, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100001b4, 8), (const, 0xa54, 8) | inferred |
| 98 | 0x798134 | (unique, 0xc000, 8) = ptradd((unique, 0x1000050c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x798138 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x798138 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x798138 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0xaa4, 8)) | (unique, 0x1000051c, 8) | (unique, 0x100001c4, 8), (const, 0xaa4, 8) | inferred |
| 102 | 0x798138 | (unique, 0xc000, 8) = ptradd((unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 103 | 0x79813c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x798140 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x798144 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x798148 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 107 | 0x798148 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0xf8, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0xf8, 4) | inferred |
| 108 | 0x798148 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 109 | 0x798148 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x798148 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x9f0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x100001d4, 8), (const, 0x9f0, 8) | inferred |
| 111 | 0x798148 | (unique, 0xc000, 8) = ptradd((unique, 0x1000052c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 112 | 0x79814c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x798150 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x798154 | if ((register, 0x100, 1)) goto (ram, 0x79815c, 1) |  | (ram, 0x79815c, 1), (register, 0x100, 1) | inferred |
| 115 | 0x798154 | (unique, 0x100009ed, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009ed, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x798158 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x798158 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 118 | 0x798158 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 119 | 0x798158 | (unique, 0x100009f1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009f1, 4) | (register, 0x5020, 4) | inferred |
| 120 | 0x79815c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x79815c | (register, 0x5000, 4) = phi((unique, 0x100009ed, 4), (unique, 0x100009f1, 4)) | (register, 0x5000, 4) | (unique, 0x100009ed, 4), (unique, 0x100009f1, 4) | inferred |
| 122 | 0x79815c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 123 | 0x79815c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 124 | 0x79815c | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x79815c | (unique, 0x1000053c, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x9f0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100001e4, 8), (const, 0x9f0, 8) | inferred |
| 126 | 0x79815c | (unique, 0xc000, 8) = ptradd((unique, 0x1000053c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 127 | 0x798160 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 128 | 0x798164 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x798164 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x11d, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x11d, 4) | inferred |
| 130 | 0x798164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 131 | 0x798164 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x798164 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x9f0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x100001f4, 8), (const, 0x9f0, 8) | inferred |
| 133 | 0x798164 | (unique, 0xc000, 8) = ptradd((unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 134 | 0x798168 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 135 | 0x79816c | if ((register, 0x100, 1)) goto (ram, 0x798198, 1) |  | (ram, 0x798198, 1), (register, 0x100, 1) | inferred |
| 136 | 0x798170 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x798170 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x798170 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0xa94, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000204, 8), (const, 0xa94, 8) | inferred |
| 139 | 0x798170 | (unique, 0xc000, 8) = ptradd((unique, 0x1000055c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 140 | 0x798174 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x798174 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x798174 | (unique, 0x1000056c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0xa54, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000214, 8), (const, 0xa54, 8) | inferred |
| 143 | 0x798174 | (unique, 0xc000, 8) = ptradd((unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 144 | 0x798178 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x798178 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x798178 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0xaa4, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000224, 8), (const, 0xaa4, 8) | inferred |
| 147 | 0x798178 | (unique, 0xc000, 8) = ptradd((unique, 0x1000057c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 148 | 0x79817c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x798180 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 150 | 0x798184 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x798188 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 152 | 0x798188 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x14e, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x14e, 4) | inferred |
| 153 | 0x798188 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 154 | 0x798188 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x798188 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x9f0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000234, 8), (const, 0x9f0, 8) | inferred |
| 156 | 0x798188 | (unique, 0xc000, 8) = ptradd((unique, 0x1000058c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 157 | 0x79818c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x798190 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x798194 | if ((register, 0x100, 1)) goto (ram, 0x79819c, 1) |  | (ram, 0x79819c, 1), (register, 0x100, 1) | inferred |
| 160 | 0x798194 | (unique, 0x100009f5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009f5, 4) | (register, 0x5000, 4) | inferred |
| 161 | 0x798198 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x798198 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 163 | 0x798198 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 164 | 0x798198 | (unique, 0x100009f9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009f9, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x79819c | (register, 0x5000, 4) = phi((unique, 0x100009f5, 4), (unique, 0x100009f9, 4)) | (register, 0x5000, 4) | (unique, 0x100009f5, 4), (unique, 0x100009f9, 4) | inferred |
| 166 | 0x79819c | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 167 | 0x79819c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 168 | 0x7981a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 169 | 0x7981a0 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x169, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x169, 4) | inferred |
| 170 | 0x7981a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 171 | 0x7981a0 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7981a0 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x9f0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000244, 8), (const, 0x9f0, 8) | inferred |
| 173 | 0x7981a0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000059c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7981a4 | (ram, 0x31ff20, 8)((unique, 0x100009fd, 8)) |  | (ram, 0x31ff20, 8), (unique, 0x100009fd, 8) | inferred |
| 175 | 0x7981a4 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x16b, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x16b, 4) | inferred |
| 176 | 0x7981a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16b, 4) | inferred |
| 177 | 0x7981a4 | (unique, 0x100009fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x7981a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a05, 8) | exact |
| 179 | 0x7981a8 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7981a8 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7981a8 | (unique, 0x10000815, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7981a8 | (unique, 0x10000915, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x10000915, 8) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7981a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000915, 8), (const, 0x28, 8) | inferred |
| 184 | 0x7981a8 | (unique, 0x10000a05, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000a05, 8) | (unique, 0xbc00, 8) | inferred |
| 185 | 0x7981ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000078, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000078, 1), (const, 0x0, 1) | inferred |
| 186 | 0x7981ac | if ((unique, 0x30c00, 1)) goto (ram, 0x7982dc, 1) |  | (ram, 0x7982dc, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x7981ac | (unique, 0x10000077, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000077, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 188 | 0x7981ac | (unique, 0x10000078, 1) = int_and((unique, 0x10000077, 1), (const, 0x1, 1)) | (unique, 0x10000078, 1) | (unique, 0x10000077, 1), (const, 0x1, 1) | inferred |
| 189 | 0x7981b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 190 | 0x7981b0 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7981b0 | (unique, 0x10000274, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7981b0 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7981b0 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7981b0 | (unique, 0x10000825, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7981b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000825, 8), (const, 0x68, 8) | inferred |
| 196 | 0x7981b4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 197 | 0x7981b8 | if ((register, 0x101, 1)) goto (ram, 0x7981f8, 1) |  | (ram, 0x7981f8, 1), (register, 0x101, 1) | inferred |
| 198 | 0x7981bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x7981bc | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7981bc | (unique, 0x100005d4, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7981bc | (unique, 0x10000835, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7981bc | (unique, 0x1000092d, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x68, 8)) | (unique, 0x1000092d, 8) | (unique, 0x10000835, 8), (const, 0x68, 8) | inferred |
| 203 | 0x7981bc | (unique, 0x1000097d, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x0, 8)) | (unique, 0x1000097d, 8) | (unique, 0x1000092d, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7981bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000097d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097d, 8), (const, 0x4, 8) | inferred |
| 205 | 0x7981c0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 206 | 0x7981c4 | if ((register, 0x101, 1)) goto (ram, 0x7981f8, 1) |  | (ram, 0x7981f8, 1), (register, 0x101, 1) | inferred |
| 207 | 0x7981c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x7981c8 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7981c8 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 210 | 0x7981c8 | (unique, 0x10000845, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7981c8 | (unique, 0x1000093d, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x68, 8)) | (unique, 0x1000093d, 8) | (unique, 0x10000845, 8), (const, 0x68, 8) | inferred |
| 212 | 0x7981c8 | (unique, 0x1000098d, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0x0, 8)) | (unique, 0x1000098d, 8) | (unique, 0x1000093d, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7981c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098d, 8), (const, 0x8, 8) | inferred |
| 214 | 0x7981cc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 215 | 0x7981d0 | if ((register, 0x101, 1)) goto (ram, 0x7981f8, 1) |  | (ram, 0x7981f8, 1), (register, 0x101, 1) | inferred |
| 216 | 0x7981d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f4, 8) | exact |
| 217 | 0x7981d4 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7981d4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7981d4 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7981d4 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7981d4 | (unique, 0x10000855, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7981d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000855, 8), (const, 0x74, 8) | inferred |
| 223 | 0x7981d8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 224 | 0x7981dc | if ((register, 0x101, 1)) goto (ram, 0x7981f8, 1) |  | (ram, 0x7981f8, 1), (register, 0x101, 1) | inferred |
| 225 | 0x7981e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x7981e0 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7981e0 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7981e0 | (unique, 0x10000865, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0x1000060c, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7981e0 | (unique, 0x10000955, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x74, 8)) | (unique, 0x10000955, 8) | (unique, 0x10000865, 8), (const, 0x74, 8) | inferred |
| 230 | 0x7981e0 | (unique, 0x1000099d, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x0, 8)) | (unique, 0x1000099d, 8) | (unique, 0x10000955, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7981e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099d, 8), (const, 0x4, 8) | inferred |
| 232 | 0x7981e4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 233 | 0x7981e8 | if ((register, 0x101, 1)) goto (ram, 0x7981f8, 1) |  | (ram, 0x7981f8, 1), (register, 0x101, 1) | inferred |
| 234 | 0x7981ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x7981ec | (unique, 0x100002c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7981ec | (unique, 0x1000061c, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7981ec | (unique, 0x10000875, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (unique, 0x1000061c, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7981ec | (unique, 0x10000965, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x74, 8)) | (unique, 0x10000965, 8) | (unique, 0x10000875, 8), (const, 0x74, 8) | inferred |
| 239 | 0x7981ec | (unique, 0x100009ad, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x0, 8)) | (unique, 0x100009ad, 8) | (unique, 0x10000965, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7981ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ad, 8), (const, 0x8, 8) | inferred |
| 241 | 0x7981f0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 242 | 0x7981f4 | if ((register, 0x101, 1)) goto (ram, 0x7982dc, 1) |  | (ram, 0x7982dc, 1), (register, 0x101, 1) | inferred |
| 243 | 0x798208 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x798208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 245 | 0x798210 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x798210 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x798210 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0xa54, 8) | inferred |
| 248 | 0x798218 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x798218 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x798218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0xaa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ec, 8), (const, 0xaa4, 8) | inferred |
| 251 | 0x79821c | (register, 0x5000, 4) = float_mult((ram, 0x98dc18, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x98dc18, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x798220 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x798224 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x798228 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x79822c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 256 | 0x79822c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x231, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x231, 4) | inferred |
| 257 | 0x79822c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x231, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x231, 4) | inferred |
| 258 | 0x79822c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x79822c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0xa54, 8) | inferred |
| 260 | 0x798230 | if ((register, 0x100, 1)) goto (ram, 0x798240, 1) |  | (ram, 0x798240, 1), (register, 0x100, 1) | inferred |
| 261 | 0x798234 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x798234 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x798234 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0xa94, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030c, 8), (const, 0xa94, 8) | inferred |
| 264 | 0x79823c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 265 | 0x79823c | if ((unique, 0x2b00, 1)) goto (ram, 0x798244, 1) |  | (ram, 0x798244, 1), (unique, 0x2b00, 1) | inferred |
| 266 | 0x798240 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 267 | 0x798240 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x798240 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x24a, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x24a, 4) | inferred |
| 269 | 0x798240 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24a, 4) | inferred |
| 270 | 0x798240 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x798240 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031c, 8), (const, 0xa54, 8) | inferred |
| 272 | 0x798244 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x798244 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 274 | 0x798244 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 275 | 0x798244 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x798244 | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0xa54, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000032c, 8), (const, 0xa54, 8) | inferred |
| 277 | 0x798244 | (unique, 0xc000, 8) = ptradd((unique, 0x10000654, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000654, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 278 | 0x798248 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x798248 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x798248 | (unique, 0x10000664, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0xaa4, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000033c, 8), (const, 0xaa4, 8) | inferred |
| 281 | 0x798248 | (unique, 0xc000, 8) = ptradd((unique, 0x10000664, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000664, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 282 | 0x798250 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 283 | 0x798250 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x25b, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x25b, 4) | inferred |
| 284 | 0x798250 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25b, 4) | inferred |
| 285 | 0x798250 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x798250 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x9f0, 8) | inferred |
| 287 | 0x798254 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x798258 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x79825c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 290 | 0x79825c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x26e, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x26e, 4) | inferred |
| 291 | 0x79825c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26e, 4) | inferred |
| 292 | 0x79825c | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x79825c | (unique, 0x1000067c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0xa54, 8)) | (unique, 0x1000067c, 8) | (unique, 0x1000035c, 8), (const, 0xa54, 8) | inferred |
| 294 | 0x79825c | (unique, 0xc000, 8) = ptradd((unique, 0x1000067c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 295 | 0x798260 | if ((register, 0x100, 1)) goto (ram, 0x798270, 1) |  | (ram, 0x798270, 1), (register, 0x100, 1) | inferred |
| 296 | 0x798264 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x798264 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x798264 | (unique, 0x1000068c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0xa94, 8)) | (unique, 0x1000068c, 8) | (unique, 0x1000036c, 8), (const, 0xa94, 8) | inferred |
| 299 | 0x798264 | (unique, 0xc000, 8) = ptradd((unique, 0x1000068c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 300 | 0x79826c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 301 | 0x79826c | if ((unique, 0x2b00, 1)) goto (ram, 0x798274, 1) |  | (ram, 0x798274, 1), (unique, 0x2b00, 1) | inferred |
| 302 | 0x798270 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 303 | 0x798270 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 304 | 0x798270 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x287, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x287, 4) | inferred |
| 305 | 0x798270 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x287, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x287, 4) | inferred |
| 306 | 0x798270 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x798270 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0xa54, 8)) | (unique, 0x1000069c, 8) | (unique, 0x1000037c, 8), (const, 0xa54, 8) | inferred |
| 308 | 0x798270 | (unique, 0xc000, 8) = ptradd((unique, 0x1000069c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 309 | 0x798274 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x798274 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 311 | 0x798274 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 312 | 0x798274 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x798274 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0xa54, 8)) | (unique, 0x100006ac, 8) | (unique, 0x1000038c, 8), (const, 0xa54, 8) | inferred |
| 314 | 0x798274 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 315 | 0x798278 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x798278 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x798278 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0xaa4, 8)) | (unique, 0x100006bc, 8) | (unique, 0x1000039c, 8), (const, 0xaa4, 8) | inferred |
| 318 | 0x798278 | (unique, 0xc000, 8) = ptradd((unique, 0x100006bc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 319 | 0x798280 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 320 | 0x798280 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x298, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x298, 4) | inferred |
| 321 | 0x798280 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x298, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x298, 4) | inferred |
| 322 | 0x798280 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x798280 | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x9f0, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100003ac, 8), (const, 0x9f0, 8) | inferred |
| 324 | 0x798280 | (unique, 0xc000, 8) = ptradd((unique, 0x100006cc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 325 | 0x798284 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x798288 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x79828c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 328 | 0x79828c | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x2ab, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x2ab, 4) | inferred |
| 329 | 0x79828c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ab, 4) | inferred |
| 330 | 0x79828c | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x79828c | (unique, 0x100006dc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0xa54, 8)) | (unique, 0x100006dc, 8) | (unique, 0x100003bc, 8), (const, 0xa54, 8) | inferred |
| 332 | 0x79828c | (unique, 0xc000, 8) = ptradd((unique, 0x100006dc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006dc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 333 | 0x798290 | if ((register, 0x100, 1)) goto (ram, 0x7982a0, 1) |  | (ram, 0x7982a0, 1), (register, 0x100, 1) | inferred |
| 334 | 0x798294 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x798294 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x798294 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xa94, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100003cc, 8), (const, 0xa94, 8) | inferred |
| 337 | 0x798294 | (unique, 0xc000, 8) = ptradd((unique, 0x100006ec, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ec, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 338 | 0x79829c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 339 | 0x79829c | if ((unique, 0x2b00, 1)) goto (ram, 0x7982a4, 1) |  | (ram, 0x7982a4, 1), (unique, 0x2b00, 1) | inferred |
| 340 | 0x7982a0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 341 | 0x7982a0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 342 | 0x7982a0 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x2c4, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x2c4, 4) | inferred |
| 343 | 0x7982a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c4, 4) | inferred |
| 344 | 0x7982a0 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x7982a0 | (unique, 0x100006fc, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0xa54, 8)) | (unique, 0x100006fc, 8) | (unique, 0x100003dc, 8), (const, 0xa54, 8) | inferred |
| 346 | 0x7982a0 | (unique, 0xc000, 8) = ptradd((unique, 0x100006fc, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fc, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 347 | 0x7982a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x7982a4 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 349 | 0x7982a4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 350 | 0x7982a4 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7982a4 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0xa54, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100003ec, 8), (const, 0xa54, 8) | inferred |
| 352 | 0x7982a4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000070c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 353 | 0x7982a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x7982a8 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7982a8 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0xaa4, 8)) | (unique, 0x1000071c, 8) | (unique, 0x100003fc, 8), (const, 0xaa4, 8) | inferred |
| 356 | 0x7982a8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000071c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 357 | 0x7982b0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 358 | 0x7982b0 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x2d5, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x2d5, 4) | inferred |
| 359 | 0x7982b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d5, 4) | inferred |
| 360 | 0x7982b0 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7982b0 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x9f0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x1000040c, 8), (const, 0x9f0, 8) | inferred |
| 362 | 0x7982b0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000072c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 363 | 0x7982b4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x7982b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 365 | 0x7982bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 366 | 0x7982bc | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x2e8, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x2e8, 4) | inferred |
| 367 | 0x7982bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e8, 4) | inferred |
| 368 | 0x7982bc | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7982bc | (unique, 0x1000073c, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0xa54, 8)) | (unique, 0x1000073c, 8) | (unique, 0x1000041c, 8), (const, 0xa54, 8) | inferred |
| 370 | 0x7982bc | (unique, 0xc000, 8) = ptradd((unique, 0x1000073c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 371 | 0x7982c0 | if ((register, 0x100, 1)) goto (ram, 0x7982d0, 1) |  | (ram, 0x7982d0, 1), (register, 0x100, 1) | inferred |
| 372 | 0x7982c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x7982c4 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x7982c4 | (unique, 0x1000074c, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0xa94, 8)) | (unique, 0x1000074c, 8) | (unique, 0x1000042c, 8), (const, 0xa94, 8) | inferred |
| 375 | 0x7982c4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000074c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000074c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 376 | 0x7982cc | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x7982cc | if ((unique, 0x2b00, 1)) goto (ram, 0x7982d4, 1) |  | (ram, 0x7982d4, 1), (unique, 0x2b00, 1) | inferred |
| 378 | 0x7982d0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 379 | 0x7982d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 380 | 0x7982d0 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x301, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x301, 4) | inferred |
| 381 | 0x7982d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x301, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x301, 4) | inferred |
| 382 | 0x7982d0 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x7982d0 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0xa54, 8)) | (unique, 0x1000075c, 8) | (unique, 0x1000043c, 8), (const, 0xa54, 8) | inferred |
| 384 | 0x7982d0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000075c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7982d4 | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 386 | 0x7982d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 387 | 0x7982d8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 388 | 0x7982d8 | (ram, 0x98dc18, 4) = indirect((ram, 0x98dc18, 4), (const, 0x306, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (const, 0x306, 4) | inferred |
| 389 | 0x7982d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x306, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x306, 4) | inferred |
| 390 | 0x7982d8 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x7982d8 | (unique, 0x1000076c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x9f0, 8)) | (unique, 0x1000076c, 8) | (unique, 0x1000044c, 8), (const, 0x9f0, 8) | inferred |
| 392 | 0x7982d8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000076c, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076c, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 393 | 0x7982dc | (ram, 0x98dc18, 4) = phi((ram, 0x98dc18, 4), (ram, 0x98dc18, 4), (ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4), (ram, 0x98dc18, 4), (ram, 0x98dc18, 4) | inferred |
| 394 | 0x7982dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 395 | 0x7982e4 | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x7982e4 | (ram, 0x98dc18, 4) = copy((ram, 0x98dc18, 4)) | (ram, 0x98dc18, 4) | (ram, 0x98dc18, 4) | inferred |
| 397 | 0x7982e4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x798090\n0x7980ac"]
    BB1["Block 1\n0x7980b0\n0x7980d4"]
    BB2["Block 2\n0x7980d8\n0x7980d8"]
    BB3["Block 3\n0x7980dc\n0x7980ec"]
    BB4["Block 4\n0x7980f0\n0x798114"]
    BB5["Block 5\n0x798118\n0x798118"]
    BB6["Block 6\n0x79811c\n0x79812c"]
    BB7["Block 7\n0x798130\n0x798154"]
    BB8["Block 8\n0x798158\n0x798158"]
    BB9["Block 9\n0x79815c\n0x79816c"]
    BB10["Block 10\n0x798170\n0x798194"]
    BB11["Block 11\n0x798198\n0x798198"]
    BB12["Block 12\n0x79819c\n0x7981ac"]
    BB13["Block 13\n0x7981b0\n0x7981b8"]
    BB14["Block 14\n0x7981bc\n0x7981c4"]
    BB15["Block 15\n0x7981c8\n0x7981d0"]
    BB16["Block 16\n0x7981d4\n0x7981dc"]
    BB17["Block 17\n0x7981e0\n0x7981e8"]
    BB18["Block 18\n0x7981ec\n0x7981f4"]
    BB19["Block 19\n0x7981f8\n0x798230"]
    BB20["Block 20\n0x798234\n0x79823c"]
    BB21["Block 21\n0x798240\n0x798240"]
    BB22["Block 22\n0x798244\n0x798260"]
    BB23["Block 23\n0x798264\n0x79826c"]
    BB24["Block 24\n0x798270\n0x798270"]
    BB25["Block 25\n0x798274\n0x798290"]
    BB26["Block 26\n0x798294\n0x79829c"]
    BB27["Block 27\n0x7982a0\n0x7982a0"]
    BB28["Block 28\n0x7982a4\n0x7982c0"]
    BB29["Block 29\n0x7982c4\n0x7982cc"]
    BB30["Block 30\n0x7982d0\n0x7982d0"]
    BB31["Block 31\n0x7982d4\n0x7982d8"]
    BB32["Block 32\n0x7982dc\n0x7982e4"]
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798090 | 0x7980ac | 0 | 2 |
| 1 | 0x7980b0 | 0x7980d4 | 1 | 2 |
| 2 | 0x7980d8 | 0x7980d8 | 2 | 1 |
| 3 | 0x7980dc | 0x7980ec | 2 | 2 |
| 4 | 0x7980f0 | 0x798114 | 1 | 2 |
| 5 | 0x798118 | 0x798118 | 2 | 1 |
| 6 | 0x79811c | 0x79812c | 2 | 2 |
| 7 | 0x798130 | 0x798154 | 1 | 2 |
| 8 | 0x798158 | 0x798158 | 2 | 1 |
| 9 | 0x79815c | 0x79816c | 2 | 2 |
| 10 | 0x798170 | 0x798194 | 1 | 2 |
| 11 | 0x798198 | 0x798198 | 2 | 1 |
| 12 | 0x79819c | 0x7981ac | 2 | 2 |
| 13 | 0x7981b0 | 0x7981b8 | 1 | 2 |
| 14 | 0x7981bc | 0x7981c4 | 1 | 2 |
| 15 | 0x7981c8 | 0x7981d0 | 1 | 2 |
| 16 | 0x7981d4 | 0x7981dc | 1 | 2 |
| 17 | 0x7981e0 | 0x7981e8 | 1 | 2 |
| 18 | 0x7981ec | 0x7981f4 | 1 | 2 |
| 19 | 0x7981f8 | 0x798230 | 6 | 2 |
| 20 | 0x798234 | 0x79823c | 1 | 2 |
| 21 | 0x798240 | 0x798240 | 2 | 1 |
| 22 | 0x798244 | 0x798260 | 2 | 2 |
| 23 | 0x798264 | 0x79826c | 1 | 2 |
| 24 | 0x798270 | 0x798270 | 2 | 1 |
| 25 | 0x798274 | 0x798290 | 2 | 2 |
| 26 | 0x798294 | 0x79829c | 1 | 2 |
| 27 | 0x7982a0 | 0x7982a0 | 2 | 1 |
| 28 | 0x7982a4 | 0x7982c0 | 2 | 2 |
| 29 | 0x7982c4 | 0x7982cc | 1 | 2 |
| 30 | 0x7982d0 | 0x7982d0 | 2 | 1 |
| 31 | 0x7982d4 | 0x7982d8 | 2 | 1 |
| 32 | 0x7982dc | 0x7982e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x798090\n0x7980af"]
    BB1["Block 1\n0x7980b0\n0x7980d7"]
    BB2["Block 2\n0x7980d8\n0x7980db"]
    BB3["Block 3\n0x7980dc\n0x7980ef"]
    BB4["Block 4\n0x7980f0\n0x798117"]
    BB5["Block 5\n0x798118\n0x79811b"]
    BB6["Block 6\n0x79811c\n0x79812f"]
    BB7["Block 7\n0x798130\n0x798157"]
    BB8["Block 8\n0x798158\n0x79815b"]
    BB9["Block 9\n0x79815c\n0x79816f"]
    BB10["Block 10\n0x798170\n0x798197"]
    BB11["Block 11\n0x798198\n0x79819b"]
    BB12["Block 12\n0x79819c\n0x7981af"]
    BB13["Block 13\n0x7981b0\n0x7981bb"]
    BB14["Block 14\n0x7981bc\n0x7981c7"]
    BB15["Block 15\n0x7981c8\n0x7981d3"]
    BB16["Block 16\n0x7981d4\n0x7981df"]
    BB17["Block 17\n0x7981e0\n0x7981eb"]
    BB18["Block 18\n0x7981ec\n0x7981f7"]
    BB19["Block 19\n0x7981f8\n0x798233"]
    BB20["Block 20\n0x798234\n0x79823f"]
    BB21["Block 21\n0x798240\n0x798243"]
    BB22["Block 22\n0x798244\n0x798263"]
    BB23["Block 23\n0x798264\n0x79826f"]
    BB24["Block 24\n0x798270\n0x798273"]
    BB25["Block 25\n0x798274\n0x798293"]
    BB26["Block 26\n0x798294\n0x79829f"]
    BB27["Block 27\n0x7982a0\n0x7982a3"]
    BB28["Block 28\n0x7982a4\n0x7982c3"]
    BB29["Block 29\n0x7982c4\n0x7982cf"]
    BB30["Block 30\n0x7982d0\n0x7982d3"]
    BB31["Block 31\n0x7982d4\n0x7982db"]
    BB32["Block 32\n0x7982dc\n0x7982e7"]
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
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x798090 | 0x7980af | 8 |
| 1 | 0x7980b0 | 0x7980d7 | 10 |
| 2 | 0x7980d8 | 0x7980db | 1 |
| 3 | 0x7980dc | 0x7980ef | 5 |
| 4 | 0x7980f0 | 0x798117 | 10 |
| 5 | 0x798118 | 0x79811b | 1 |
| 6 | 0x79811c | 0x79812f | 5 |
| 7 | 0x798130 | 0x798157 | 10 |
| 8 | 0x798158 | 0x79815b | 1 |
| 9 | 0x79815c | 0x79816f | 5 |
| 10 | 0x798170 | 0x798197 | 10 |
| 11 | 0x798198 | 0x79819b | 1 |
| 12 | 0x79819c | 0x7981af | 5 |
| 13 | 0x7981b0 | 0x7981bb | 3 |
| 14 | 0x7981bc | 0x7981c7 | 3 |
| 15 | 0x7981c8 | 0x7981d3 | 3 |
| 16 | 0x7981d4 | 0x7981df | 3 |
| 17 | 0x7981e0 | 0x7981eb | 3 |
| 18 | 0x7981ec | 0x7981f7 | 3 |
| 19 | 0x7981f8 | 0x798233 | 15 |
| 20 | 0x798234 | 0x79823f | 3 |
| 21 | 0x798240 | 0x798243 | 1 |
| 22 | 0x798244 | 0x798263 | 8 |
| 23 | 0x798264 | 0x79826f | 3 |
| 24 | 0x798270 | 0x798273 | 1 |
| 25 | 0x798274 | 0x798293 | 8 |
| 26 | 0x798294 | 0x79829f | 3 |
| 27 | 0x7982a0 | 0x7982a3 | 1 |
| 28 | 0x7982a4 | 0x7982c3 | 8 |
| 29 | 0x7982c4 | 0x7982cf | 3 |
| 30 | 0x7982d0 | 0x7982d3 | 1 |
| 31 | 0x7982d4 | 0x7982db | 2 |
| 32 | 0x7982dc | 0x7982e7 | 3 |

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
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 12 | 32 |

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
| call_arg | callee: (ram, 0x31ff20, 8) |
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

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x31ff20` | `0x7981a4` | No | Yes | ProcessControl |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885378` | — | — | INDIRECTION | No | Yes |
| `0x905580` | — | — | DATA | No | Yes |
| `0x93c770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMonsterTruck::ProcessControl | CMonsterTruck | WRITE | Yes | Yes |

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
