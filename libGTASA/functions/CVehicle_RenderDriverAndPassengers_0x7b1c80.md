# Function: `RenderDriverAndPassengers`

> **Qualified Name:** `CVehicle::RenderDriverAndPassengers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1c80` |
| **Signature** | `void RenderDriverAndPassengers(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x7b1c80` .. `0x7b1dd7` |

## Function Metadata

**Comment:**

Vehicle.cpp:8983
DWARF DIE: 11ce29e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderDriverAndPassengers(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b1c80
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RenderDriverAndPassengers(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8983
   DWARF DIE: 11ce29e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderDriverAndPassengers(CVehicle * this) */

void __thiscall CVehicle::RenderDriverAndPassengers(CVehicle *this)

{
  CPed *pCVar1;
  
  if (CMirrors::TypeOfMirror != 3) {
    pCVar1 = this->pDriver;
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    pCVar1 = this->pPassengers[0];
                    /* Begin: inline bool DoesRenderAndPreRenderThroughVehicle(CPed * this)
                       Begin: inline int32 GetPedState(CPed * this) */
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[1];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[2];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[3];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[4];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[5];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[6];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
    }
    pCVar1 = this->pPassengers[7];
    if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
                    /* WARNING: Could not recover jumptable at 0x007b1dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar1->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x13])();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b1c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7b1ca0` | **CBRANCH** | `` | `(ram, 0x7b1dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b1ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7b1ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b1ca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7b1ca8` | **CBRANCH** | `` | `(ram, 0x7b1cc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b1cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7b1cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b1cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 9 | `0x7b1cb4` | **CBRANCH** | `` | `(ram, 0x7b1cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b1cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 11 | `0x7b1cb8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b1cb8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b1cb8` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b1cb8` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b1cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7b1cbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7b1cc0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x7b1cc0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7b1cc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7b1cc4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7b1cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b1cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7b1cc8` | **CBRANCH** | `` | `(ram, 0x7b1ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b1ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7b1ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b1cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 27 | `0x7b1cd4` | **CBRANCH** | `` | `(ram, 0x7b1ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b1cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 29 | `0x7b1cd8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b1cd8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b1cd8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b1cd8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b1cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7b1cdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7b1ce0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x7b1ce0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7b1ce4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7b1ce4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7b1ce4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b1ce4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7b1ce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7b1ce8` | **CBRANCH** | `` | `(ram, 0x7b1d04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7b1cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7b1cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b1cf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 46 | `0x7b1cf4` | **CBRANCH** | `` | `(ram, 0x7b1d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7b1cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 48 | `0x7b1cf8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b1cf8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7b1cf8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b1cf8` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b1cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7b1cfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7b1d00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x7b1d00` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7b1d04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x7b1d04` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7b1d04` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b1d04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7b1d08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7b1d08` | **CBRANCH** | `` | `(ram, 0x7b1d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7b1d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7b1d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b1d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 65 | `0x7b1d14` | **CBRANCH** | `` | `(ram, 0x7b1d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7b1d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 67 | `0x7b1d18` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b1d18` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b1d18` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b1d18` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b1d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x7b1d1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7b1d20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x7b1d20` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7b1d24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x7b1d24` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7b1d24` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b1d24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7b1d28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x7b1d28` | **CBRANCH** | `` | `(ram, 0x7b1d44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7b1d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x7b1d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b1d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 84 | `0x7b1d34` | **CBRANCH** | `` | `(ram, 0x7b1d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7b1d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 86 | `0x7b1d38` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b1d38` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b1d38` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b1d38` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b1d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x7b1d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7b1d40` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 93 | `0x7b1d40` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b1d44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x7b1d44` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7b1d44` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b1d44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7b1d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x7b1d48` | **CBRANCH** | `` | `(ram, 0x7b1d64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7b1d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7b1d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7b1d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 103 | `0x7b1d54` | **CBRANCH** | `` | `(ram, 0x7b1d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7b1d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 105 | `0x7b1d58` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b1d58` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b1d58` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b1d58` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b1d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x7b1d5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7b1d60` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x7b1d60` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7b1d64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7b1d64` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7b1d64` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b1d64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7b1d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x7b1d68` | **CBRANCH** | `` | `(ram, 0x7b1d84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7b1d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x7b1d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7b1d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 122 | `0x7b1d74` | **CBRANCH** | `` | `(ram, 0x7b1d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7b1d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 124 | `0x7b1d78` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b1d78` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7b1d78` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7b1d78` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7b1d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7b1d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7b1d80` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 131 | `0x7b1d80` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b1d84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x7b1d84` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7b1d84` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7b1d84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7b1d88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x7b1d88` | **CBRANCH** | `` | `(ram, 0x7b1da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7b1d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x7b1d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7b1d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 141 | `0x7b1d94` | **CBRANCH** | `` | `(ram, 0x7b1da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7b1d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 143 | `0x7b1d98` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7b1d98` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7b1d98` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7b1d98` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b1d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x7b1d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7b1da0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 150 | `0x7b1da0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7b1da4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x7b1da4` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7b1da4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7b1da4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7b1da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x7b1da8` | **CBRANCH** | `` | `(ram, 0x7b1dcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7b1dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x7b1dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b1db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 160 | `0x7b1db4` | **CBRANCH** | `` | `(ram, 0x7b1dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7b1db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 162 | `0x7b1db8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b1db8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b1db8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b1db8` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7b1dc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x7b1dc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7b1dc8` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x7b1dc8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 170 | `0x7b1dc8` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7b1dc8` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 172 | `0x7b1dcc` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7b1dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x7b1dd4` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 776 | 741 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 61 | 779 | 718 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 87 | 783 | 696 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 113 | 787 | 674 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 139 | 791 | 652 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 165 | 795 | 630 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 191 | 799 | 608 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 217 | 803 | 586 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 243 | 807 | 564 |
| this | (register, 0x4000, 8) | ? | — | 774 | 804 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 45

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b1c80 | — |
| block_1 | BlockNode | B1 | 0x7b1ca4 | — |
| block_2 | BlockNode | B2 | 0x7b1cac | — |
| block_3 | BlockNode | B3 | 0x7b1cb8 | — |
| block_4 | BlockNode | B4 | 0x7b1cc4 | — |
| block_5 | BlockNode | B5 | 0x7b1ccc | — |
| block_6 | BlockNode | B6 | 0x7b1cd8 | — |
| block_7 | BlockNode | B7 | 0x7b1ce4 | — |
| block_8 | BlockNode | B8 | 0x7b1cec | — |
| block_9 | BlockNode | B9 | 0x7b1cf8 | — |
| block_10 | BlockNode | B10 | 0x7b1d04 | — |
| block_11 | BlockNode | B11 | 0x7b1d0c | — |
| block_12 | BlockNode | B12 | 0x7b1d18 | — |
| block_13 | BlockNode | B13 | 0x7b1d24 | — |
| block_14 | BlockNode | B14 | 0x7b1d2c | — |
| block_15 | BlockNode | B15 | 0x7b1d38 | — |
| block_16 | BlockNode | B16 | 0x7b1d44 | — |
| block_17 | BlockNode | B17 | 0x7b1d4c | — |
| block_18 | BlockNode | B18 | 0x7b1d58 | — |
| block_19 | BlockNode | B19 | 0x7b1d64 | — |
| block_20 | BlockNode | B20 | 0x7b1d6c | — |
| block_21 | BlockNode | B21 | 0x7b1d78 | — |
| block_22 | BlockNode | B22 | 0x7b1d84 | — |
| block_23 | BlockNode | B23 | 0x7b1d8c | — |
| block_24 | BlockNode | B24 | 0x7b1d98 | — |
| block_25 | BlockNode | B25 | 0x7b1da4 | — |
| block_26 | BlockNode | B26 | 0x7b1dac | — |
| block_27 | BlockNode | B27 | 0x7b1dcc | — |
| block_28 | BlockNode | B28 | 0x7b1db8 | — |
| stmt_0 | StmtNode | assignment | 0x7b1c9c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7b1ca0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7b1dcc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7b1ca4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b1ca4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b1ca8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7b1ca8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b1cc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7b1cac | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b1cac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1cb0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7b1cb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b1cc4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7b1cb8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1cb8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b1cb8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b1cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b1cb8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7b1cbc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b1cbc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7b1cc0 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b1cc0 | 18 |
| expr_37 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7b1cc4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b1cc4 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b1cc4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b1cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7b1cc8 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b1ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7b1ccc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b1ccc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b1cd0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7b1cd4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b1ce4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7b1cd8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b1cd8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b1cd8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b1cd8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b1cd8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7b1cdc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b1cdc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7b1ce0 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b1ce0 | 36 |
| expr_73 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7b1ce4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b1ce4 | 38 |
| expr_77 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b1ce4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b1ce4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b1ce8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7b1ce8 | 42 |
| expr_85 | ExprNode | None (ram, 0x7b1d04, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7b1cec | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b1cec | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b1cf0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7b1cf4 | 46 |
| expr_93 | ExprNode | None (ram, 0x7b1d04, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7b1cf8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b1cf8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b1cf8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b1cf8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b1cf8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7b1cfc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b1cfc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7b1d00 | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b1d00 | 55 |
| expr_111 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7b1d04 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b1d04 | 57 |
| expr_115 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b1d04 | 58 |
| expr_117 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b1d04 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b1d08 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7b1d08 | 61 |
| expr_123 | ExprNode | None (ram, 0x7b1d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7b1d0c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b1d0c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b1d10 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7b1d14 | 65 |
| expr_131 | ExprNode | None (ram, 0x7b1d24, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x7b1d18 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b1d18 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b1d18 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b1d18 | 69 |
| expr_139 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b1d18 | 70 |
| expr_141 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7b1d1c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b1d1c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x7b1d20 | 73 |
| expr_147 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b1d20 | 74 |
| expr_149 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | load | 0x7b1d24 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b1d24 | 76 |
| expr_153 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b1d24 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b1d24 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b1d28 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7b1d28 | 80 |
| expr_161 | ExprNode | None (ram, 0x7b1d44, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | load | 0x7b1d2c | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b1d2c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b1d30 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7b1d34 | 84 |
| expr_169 | ExprNode | None (ram, 0x7b1d44, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x7b1d38 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000284, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b1d38 | 86 |
| expr_173 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b1d38 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b1d38 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b1d38 | 89 |
| expr_179 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7b1d3c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b1d3c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7b1d40 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b1d40 | 93 |
| expr_187 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | load | 0x7b1d44 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b1d44 | 95 |
| expr_191 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b1d44 | 96 |
| expr_193 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b1d44 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b1d48 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x7b1d48 | 99 |
| expr_199 | ExprNode | None (ram, 0x7b1d64, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x7b1d4c | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b1d4c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b1d50 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7b1d54 | 103 |
| expr_207 | ExprNode | None (ram, 0x7b1d64, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7b1d58 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b1d58 | 105 |
| expr_211 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b1d58 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b1d58 | 107 |
| expr_215 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b1d58 | 108 |
| expr_217 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7b1d5c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b1d5c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x7b1d60 | 111 |
| expr_223 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b1d60 | 112 |
| expr_225 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xbd, 4) | — | — |
| stmt_226 | StmtNode | load | 0x7b1d64 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b1d64 | 114 |
| expr_229 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b1d64 | 115 |
| expr_231 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b1d64 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b1d68 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x7b1d68 | 118 |
| expr_237 | ExprNode | None (ram, 0x7b1d84, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x7b1d6c | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b1d6c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b1d70 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7b1d74 | 122 |
| expr_245 | ExprNode | None (ram, 0x7b1d84, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x7b1d78 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b1d78 | 124 |
| expr_249 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b1d78 | 125 |
| expr_251 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b1d78 | 126 |
| expr_253 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b1d78 | 127 |
| expr_255 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7b1d7c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b1d7c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x7b1d80 | 130 |
| expr_261 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b1d80 | 131 |
| expr_263 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xd7, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7b1d84 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b1d84 | 133 |
| expr_267 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b1d84 | 134 |
| expr_269 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b1d84 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b1d88 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7b1d88 | 137 |
| expr_275 | ExprNode | None (ram, 0x7b1da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x7b1d8c | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b1d8c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b1d90 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x7b1d94 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b1da4, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7b1d98 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b1d98 | 143 |
| expr_287 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b1d98 | 144 |
| expr_289 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b1d98 | 145 |
| expr_291 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b1d98 | 146 |
| expr_293 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7b1d9c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b1d9c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x7b1da0 | 149 |
| expr_299 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b1da0 | 150 |
| expr_301 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0xf1, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7b1da4 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b1da4 | 152 |
| expr_305 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b1da4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b1da4 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b1da8 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x7b1da8 | 156 |
| expr_313 | ExprNode | None (ram, 0x7b1dcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | load | 0x7b1dac | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b1dac | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b1db0 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7b1db4 | 160 |
| expr_321 | ExprNode | None (ram, 0x7b1dcc, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7b1db8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b1db8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b1db8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b1db8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b1db8 | 165 |
| expr_331 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7b1dc0 | 166 |
| expr_333 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b1dc0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x7b1dc8 | 168 |
| expr_337 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | return | 0x7b1dc8 | 169 |
| expr_339 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b1dc8 | 170 |
| expr_341 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x113, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b1dc8 | 171 |
| expr_343 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b1dcc | 172 |
| expr_345 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_346 | StmtNode | return | 0x7b1dd4 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b1dd4 | 174 |
| expr_349 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b1c9c | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 1 | 0x7b1ca0 | if ((register, 0x108, 1)) goto (ram, 0x7b1dcc, 1) |  | (ram, 0x7b1dcc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7b1ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7b1ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 4 | 0x7b1ca8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b1ca8 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1cc4, 1) |  | (ram, 0x7b1cc4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7b1cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7b1cac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 8 | 0x7b1cb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 9 | 0x7b1cb4 | if ((register, 0x108, 1)) goto (ram, 0x7b1cc4, 1) |  | (ram, 0x7b1cc4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7b1cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 11 | 0x7b1cb8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7b1cb8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b1cb8 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b1cb8 | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b1cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7b1cbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7b1cc0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x7b1cc0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x3b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x7b1cc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7b1cc4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 21 | 0x7b1cc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 22 | 0x7b1cc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b1cc8 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1ce4, 1) |  | (ram, 0x7b1ce4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7b1ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7b1ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 26 | 0x7b1cd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 27 | 0x7b1cd4 | if ((register, 0x108, 1)) goto (ram, 0x7b1ce4, 1) |  | (ram, 0x7b1ce4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7b1cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 29 | 0x7b1cd8 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7b1cd8 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b1cd8 | (unique, 0x10000224, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b1cd8 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7b1cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7b1cdc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7b1ce0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 36 | 0x7b1ce0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x55, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x55, 4) | inferred |
| 37 | 0x7b1ce4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7b1ce4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 39 | 0x7b1ce4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 40 | 0x7b1ce4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7b1ce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b1ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1d04, 1) |  | (ram, 0x7b1d04, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x7b1cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7b1cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 45 | 0x7b1cf0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 46 | 0x7b1cf4 | if ((register, 0x108, 1)) goto (ram, 0x7b1d04, 1) |  | (ram, 0x7b1d04, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7b1cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 48 | 0x7b1cf8 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7b1cf8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7b1cf8 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7b1cf8 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7b1cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7b1cfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7b1d00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 55 | 0x7b1d00 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x6f, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x6f, 4) | inferred |
| 56 | 0x7b1d04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x7b1d04 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 58 | 0x7b1d04 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 59 | 0x7b1d04 | (unique, 0xc200, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7b1d08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7b1d08 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1d24, 1) |  | (ram, 0x7b1d24, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x7b1d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7b1d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 64 | 0x7b1d10 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 65 | 0x7b1d14 | if ((register, 0x108, 1)) goto (ram, 0x7b1d24, 1) |  | (ram, 0x7b1d24, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7b1d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 67 | 0x7b1d18 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7b1d18 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7b1d18 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b1d18 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7b1d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x7b1d1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 73 | 0x7b1d20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 74 | 0x7b1d20 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x89, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x89, 4) | inferred |
| 75 | 0x7b1d24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x7b1d24 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 77 | 0x7b1d24 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 78 | 0x7b1d24 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 79 | 0x7b1d28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7b1d28 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1d44, 1) |  | (ram, 0x7b1d44, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x7b1d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x7b1d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 83 | 0x7b1d30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 84 | 0x7b1d34 | if ((register, 0x108, 1)) goto (ram, 0x7b1d44, 1) |  | (ram, 0x7b1d44, 1), (register, 0x108, 1) | inferred |
| 85 | 0x7b1d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 86 | 0x7b1d38 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7b1d38 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7b1d38 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b1d38 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7b1d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x7b1d3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7b1d40 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 93 | 0x7b1d40 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xa3, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xa3, 4) | inferred |
| 94 | 0x7b1d44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x7b1d44 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 96 | 0x7b1d44 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 97 | 0x7b1d44 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7b1d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7b1d48 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1d64, 1) |  | (ram, 0x7b1d64, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x7b1d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7b1d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 102 | 0x7b1d50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 103 | 0x7b1d54 | if ((register, 0x108, 1)) goto (ram, 0x7b1d64, 1) |  | (ram, 0x7b1d64, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7b1d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 105 | 0x7b1d58 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7b1d58 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7b1d58 | (unique, 0x10000244, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7b1d58 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7b1d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x7b1d5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7b1d60 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 112 | 0x7b1d60 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xbd, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xbd, 4) | inferred |
| 113 | 0x7b1d64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7b1d64 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 115 | 0x7b1d64 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 116 | 0x7b1d64 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7b1d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7b1d68 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1d84, 1) |  | (ram, 0x7b1d84, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x7b1d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x7b1d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 121 | 0x7b1d70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 122 | 0x7b1d74 | if ((register, 0x108, 1)) goto (ram, 0x7b1d84, 1) |  | (ram, 0x7b1d84, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7b1d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 124 | 0x7b1d78 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7b1d78 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7b1d78 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7b1d78 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7b1d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7b1d7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 130 | 0x7b1d80 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 131 | 0x7b1d80 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xd7, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xd7, 4) | inferred |
| 132 | 0x7b1d84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x7b1d84 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 134 | 0x7b1d84 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 135 | 0x7b1d84 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015c, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 136 | 0x7b1d88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7b1d88 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1da4, 1) |  | (ram, 0x7b1da4, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x7b1d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x7b1d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 140 | 0x7b1d90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 141 | 0x7b1d94 | if ((register, 0x108, 1)) goto (ram, 0x7b1da4, 1) |  | (ram, 0x7b1da4, 1), (register, 0x108, 1) | inferred |
| 142 | 0x7b1d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 143 | 0x7b1d98 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7b1d98 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7b1d98 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7b1d98 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7b1d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x7b1d9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 149 | 0x7b1da0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 150 | 0x7b1da0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0xf1, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0xf1, 4) | inferred |
| 151 | 0x7b1da4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x7b1da4 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 153 | 0x7b1da4 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 154 | 0x7b1da4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017c, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 155 | 0x7b1da8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7b1da8 | if ((unique, 0x31600, 1)) goto (ram, 0x7b1dcc, 1) |  | (ram, 0x7b1dcc, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x7b1dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x7b1dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 159 | 0x7b1db0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 160 | 0x7b1db4 | if ((register, 0x108, 1)) goto (ram, 0x7b1dcc, 1) |  | (ram, 0x7b1dcc, 1), (register, 0x108, 1) | inferred |
| 161 | 0x7b1db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 162 | 0x7b1db8 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7b1db8 | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7b1db8 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7b1db8 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7b1dc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x7b1dc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 168 | 0x7b1dc8 | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 169 | 0x7b1dc8 | return  |  | (const, 0x1, 4) | inferred |
| 170 | 0x7b1dc8 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x113, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x113, 4) | inferred |
| 171 | 0x7b1dc8 | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 172 | 0x7b1dcc | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 173 | 0x7b1dd4 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x7b1dd4 | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1c80\n0x7b1ca0"]
    BB1["Block 1\n0x7b1ca4\n0x7b1ca8"]
    BB2["Block 2\n0x7b1cac\n0x7b1cb4"]
    BB3["Block 3\n0x7b1cb8\n0x7b1cc0"]
    BB4["Block 4\n0x7b1cc4\n0x7b1cc8"]
    BB5["Block 5\n0x7b1ccc\n0x7b1cd4"]
    BB6["Block 6\n0x7b1cd8\n0x7b1ce0"]
    BB7["Block 7\n0x7b1ce4\n0x7b1ce8"]
    BB8["Block 8\n0x7b1cec\n0x7b1cf4"]
    BB9["Block 9\n0x7b1cf8\n0x7b1d00"]
    BB10["Block 10\n0x7b1d04\n0x7b1d08"]
    BB11["Block 11\n0x7b1d0c\n0x7b1d14"]
    BB12["Block 12\n0x7b1d18\n0x7b1d20"]
    BB13["Block 13\n0x7b1d24\n0x7b1d28"]
    BB14["Block 14\n0x7b1d2c\n0x7b1d34"]
    BB15["Block 15\n0x7b1d38\n0x7b1d40"]
    BB16["Block 16\n0x7b1d44\n0x7b1d48"]
    BB17["Block 17\n0x7b1d4c\n0x7b1d54"]
    BB18["Block 18\n0x7b1d58\n0x7b1d60"]
    BB19["Block 19\n0x7b1d64\n0x7b1d68"]
    BB20["Block 20\n0x7b1d6c\n0x7b1d74"]
    BB21["Block 21\n0x7b1d78\n0x7b1d80"]
    BB22["Block 22\n0x7b1d84\n0x7b1d88"]
    BB23["Block 23\n0x7b1d8c\n0x7b1d94"]
    BB24["Block 24\n0x7b1d98\n0x7b1da0"]
    BB25["Block 25\n0x7b1da4\n0x7b1da8"]
    BB26["Block 26\n0x7b1dac\n0x7b1db4"]
    BB27["Block 27\n0x7b1dcc\n0x7b1dd4"]
    BB28["Block 28\n0x7b1db8\n0x7b1dc8"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1c80 | 0x7b1ca0 | 0 | 2 |
| 1 | 0x7b1ca4 | 0x7b1ca8 | 1 | 2 |
| 2 | 0x7b1cac | 0x7b1cb4 | 1 | 2 |
| 3 | 0x7b1cb8 | 0x7b1cc0 | 1 | 1 |
| 4 | 0x7b1cc4 | 0x7b1cc8 | 3 | 2 |
| 5 | 0x7b1ccc | 0x7b1cd4 | 1 | 2 |
| 6 | 0x7b1cd8 | 0x7b1ce0 | 1 | 1 |
| 7 | 0x7b1ce4 | 0x7b1ce8 | 3 | 2 |
| 8 | 0x7b1cec | 0x7b1cf4 | 1 | 2 |
| 9 | 0x7b1cf8 | 0x7b1d00 | 1 | 1 |
| 10 | 0x7b1d04 | 0x7b1d08 | 3 | 2 |
| 11 | 0x7b1d0c | 0x7b1d14 | 1 | 2 |
| 12 | 0x7b1d18 | 0x7b1d20 | 1 | 1 |
| 13 | 0x7b1d24 | 0x7b1d28 | 3 | 2 |
| 14 | 0x7b1d2c | 0x7b1d34 | 1 | 2 |
| 15 | 0x7b1d38 | 0x7b1d40 | 1 | 1 |
| 16 | 0x7b1d44 | 0x7b1d48 | 3 | 2 |
| 17 | 0x7b1d4c | 0x7b1d54 | 1 | 2 |
| 18 | 0x7b1d58 | 0x7b1d60 | 1 | 1 |
| 19 | 0x7b1d64 | 0x7b1d68 | 3 | 2 |
| 20 | 0x7b1d6c | 0x7b1d74 | 1 | 2 |
| 21 | 0x7b1d78 | 0x7b1d80 | 1 | 1 |
| 22 | 0x7b1d84 | 0x7b1d88 | 3 | 2 |
| 23 | 0x7b1d8c | 0x7b1d94 | 1 | 2 |
| 24 | 0x7b1d98 | 0x7b1da0 | 1 | 1 |
| 25 | 0x7b1da4 | 0x7b1da8 | 3 | 2 |
| 26 | 0x7b1dac | 0x7b1db4 | 1 | 2 |
| 27 | 0x7b1dcc | 0x7b1dd4 | 3 | 0 |
| 28 | 0x7b1db8 | 0x7b1dc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1c80\n0x7b1ca3"]
    BB1["Block 1\n0x7b1ca4\n0x7b1cab"]
    BB2["Block 2\n0x7b1cac\n0x7b1cb7"]
    BB3["Block 3\n0x7b1cb8\n0x7b1cc3"]
    BB4["Block 4\n0x7b1cc4\n0x7b1ccb"]
    BB5["Block 5\n0x7b1ccc\n0x7b1cd7"]
    BB6["Block 6\n0x7b1cd8\n0x7b1ce3"]
    BB7["Block 7\n0x7b1ce4\n0x7b1ceb"]
    BB8["Block 8\n0x7b1cec\n0x7b1cf7"]
    BB9["Block 9\n0x7b1cf8\n0x7b1d03"]
    BB10["Block 10\n0x7b1d04\n0x7b1d0b"]
    BB11["Block 11\n0x7b1d0c\n0x7b1d17"]
    BB12["Block 12\n0x7b1d18\n0x7b1d23"]
    BB13["Block 13\n0x7b1d24\n0x7b1d2b"]
    BB14["Block 14\n0x7b1d2c\n0x7b1d37"]
    BB15["Block 15\n0x7b1d38\n0x7b1d43"]
    BB16["Block 16\n0x7b1d44\n0x7b1d4b"]
    BB17["Block 17\n0x7b1d4c\n0x7b1d57"]
    BB18["Block 18\n0x7b1d58\n0x7b1d63"]
    BB19["Block 19\n0x7b1d64\n0x7b1d6b"]
    BB20["Block 20\n0x7b1d6c\n0x7b1d77"]
    BB21["Block 21\n0x7b1d78\n0x7b1d83"]
    BB22["Block 22\n0x7b1d84\n0x7b1d8b"]
    BB23["Block 23\n0x7b1d8c\n0x7b1d97"]
    BB24["Block 24\n0x7b1d98\n0x7b1da3"]
    BB25["Block 25\n0x7b1da4\n0x7b1dab"]
    BB26["Block 26\n0x7b1dac\n0x7b1db7"]
    BB27["Block 27\n0x7b1db8\n0x7b1dcb"]
    BB28["Block 28\n0x7b1dcc\n0x7b1dd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b1c80 | 0x7b1ca3 | 9 |
| 1 | 0x7b1ca4 | 0x7b1cab | 2 |
| 2 | 0x7b1cac | 0x7b1cb7 | 3 |
| 3 | 0x7b1cb8 | 0x7b1cc3 | 3 |
| 4 | 0x7b1cc4 | 0x7b1ccb | 2 |
| 5 | 0x7b1ccc | 0x7b1cd7 | 3 |
| 6 | 0x7b1cd8 | 0x7b1ce3 | 3 |
| 7 | 0x7b1ce4 | 0x7b1ceb | 2 |
| 8 | 0x7b1cec | 0x7b1cf7 | 3 |
| 9 | 0x7b1cf8 | 0x7b1d03 | 3 |
| 10 | 0x7b1d04 | 0x7b1d0b | 2 |
| 11 | 0x7b1d0c | 0x7b1d17 | 3 |
| 12 | 0x7b1d18 | 0x7b1d23 | 3 |
| 13 | 0x7b1d24 | 0x7b1d2b | 2 |
| 14 | 0x7b1d2c | 0x7b1d37 | 3 |
| 15 | 0x7b1d38 | 0x7b1d43 | 3 |
| 16 | 0x7b1d44 | 0x7b1d4b | 2 |
| 17 | 0x7b1d4c | 0x7b1d57 | 3 |
| 18 | 0x7b1d58 | 0x7b1d63 | 3 |
| 19 | 0x7b1d64 | 0x7b1d6b | 2 |
| 20 | 0x7b1d6c | 0x7b1d77 | 3 |
| 21 | 0x7b1d78 | 0x7b1d83 | 3 |
| 22 | 0x7b1d84 | 0x7b1d8b | 2 |
| 23 | 0x7b1d8c | 0x7b1d97 | 3 |
| 24 | 0x7b1d98 | 0x7b1da3 | 3 |
| 25 | 0x7b1da4 | 0x7b1dab | 2 |
| 26 | 0x7b1dac | 0x7b1db7 | 3 |
| 27 | 0x7b1db8 | 0x7b1dcb | 5 |
| 28 | 0x7b1dcc | 0x7b1dd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 0 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderDriverAndPassengers["RenderDriverAndPassengers"]
    RenderDriverAndPassengers_caller["RenderDriverAndPassengers"]
    RenderDriverAndPassengers_caller --> RenderDriverAndPassengers
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
    None_callee[""]
    RenderDriverAndPassengers --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderDriverAndPassengers` | `CVehicle` | `0x331a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1cc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1ce0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1d00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1d20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1d40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1d60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1d80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7b1da0` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x7b1dc8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949dd0` | — | — | DATA | No | Yes |
| `0x331a4c` | CVehicle::RenderDriverAndPassengers | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885bb0` | — | — | INDIRECTION | No | Yes |
| `0x9078a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::RenderDriverAndPassengers | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
