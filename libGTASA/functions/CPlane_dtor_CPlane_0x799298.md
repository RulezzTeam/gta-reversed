# Function: `~CPlane`

> **Qualified Name:** `CPlane::~CPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799298` |
| **Signature** | `void ~CPlane(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x799298` .. `0x799393` |

## Function Metadata

**Comment:**

Planes.cpp:194
DWARF DIE: 1162d48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPlane(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x799298
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void ~CPlane(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlaneNumGuns @ 0x325330 | CVehicle
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: Terminate @ 0x31cee0 | CAEVehicleAudioEntity
 * CALLEE: ~CAutomobile @ 0x32e520 | CAutomobile
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: int | int
 * TYPE: CPlane * | CPlane
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:194
   DWARF DIE: 1162d48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPlane(CPlane * this) */

void __thiscall CPlane::~CPlane(CPlane *this)

{
  int iVar1;
  FxSystem_c **ppFVar2;
  long lVar3;
  
  ppFVar2 = this->m_GunflashFxPtrs;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CPlane_0093c968;
  if (ppFVar2 != (FxSystem_c **)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    iVar1 = CVehicle::GetPlaneNumGuns((CVehicle *)this);
    ppFVar2 = this->m_GunflashFxPtrs;
    if (0 < iVar1) {
      lVar3 = 0;
      do {
        if (ppFVar2[lVar3] != (FxSystem_c *)0x0) {
          FxSystem_c::Kill(ppFVar2[lVar3]);
          FxManager_c::DestroyFxSystem(&g_fxMan,this->m_GunflashFxPtrs[lVar3]);
        }
        lVar3 = lVar3 + 1;
        iVar1 = CVehicle::GetPlaneNumGuns((CVehicle *)this);
        ppFVar2 = this->m_GunflashFxPtrs;
      } while (lVar3 < iVar1);
    }
    if (ppFVar2 != (FxSystem_c **)0x0) {
      operator_delete__(ppFVar2);
    }
    this->m_GunflashFxPtrs = (FxSystem_c **)0x0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (this->m_fxSysNozzle[0] != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysNozzle[0]);
    this->m_fxSysNozzle[0] = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysNozzle[1] != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysNozzle[1]);
    this->m_fxSysNozzle[1] = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysNozzle[2] != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysNozzle[2]);
    this->m_fxSysNozzle[2] = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysNozzle[3] != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysNozzle[3]);
    this->m_fxSysNozzle[3] = (FxSystem_c *)0x0;
  }
  if (this->m_fxSysFire != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysFire);
    this->m_fxSysFire = (FxSystem_c *)0x0;
  }
  CAEVehicleAudioEntity::Terminate(&(this->super_CAutomobile).super_CVehicle.m_VehicleAudioEntity);
  CAutomobile::~CAutomobile(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7992b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7992b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7992bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x100001d1, 8)` | Store value to memory address |
| 3 | `0x7992bc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x93c968, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7992bc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7992bc` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7992bc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7992bc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7992bc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7992bc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7992bc` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 11 | `0x7992c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7992c0` | **CBRANCH** | `` | `(ram, 0x799328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7992c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325330, 8), (unique, 0x100001d9, 8)` | Direct function call |
| 14 | `0x7992c8` | **CAST** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x7992cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7992cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7992d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 18 | `0x7992d4` | **CBRANCH** | `` | `(ram, 0x799318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7992e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7992e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x7992e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7992e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7992e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7992e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x7992e8` | **CBRANCH** | `` | `(ram, 0x799300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7992ec` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x7992f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7992f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7992f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x7992f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7992fc` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000089, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x7992fc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x799304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x799308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325330, 8), (unique, 0x100001e1, 8)` | Direct function call |
| 35 | `0x799308` | **CAST** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x79930c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x79930c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x799310` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x799314` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 40 | `0x799314` | **CBRANCH** | `` | `(ram, 0x7992e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x799318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x799318` | **CBRANCH** | `` | `(ram, 0x799324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x799318` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x799320` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 45 | `0x799324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x799324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x799328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x799328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79932c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x79932c` | **CBRANCH** | `` | `(ram, 0x799338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x799330` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x799334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x799334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x799338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x799338` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x799338` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x79933c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x79933c` | **CBRANCH** | `` | `(ram, 0x799348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x799340` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x799344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x799344` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x799344` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x799348` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x799348` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x799348` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x79934c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x79934c` | **CBRANCH** | `` | `(ram, 0x799358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x799350` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x799354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x799354` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x799354` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x799358` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x799358` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x799358` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x79935c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x79935c` | **CBRANCH** | `` | `(ram, 0x799368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x799360` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x799364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x799364` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x799364` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x799368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x799368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79936c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x79936c` | **CBRANCH** | `` | `(ram, 0x799378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x799370` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x799374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x799374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc58, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x799378` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x799378` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x799378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000199, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79937c` | **CALL** | `` | `(ram, 0x31cee0, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x799390` | **CALL** | `` | `(ram, 0x32e520, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 93 | `0x799390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x799390` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 25 | 37 | 12 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 507 | 680 | 173 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 105 | 506 | 401 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 43 | 507 | 464 |
| ppFVar2 | (register, 0x4040, 8) | ? | — | 90 | 507 | 417 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 54 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 88 | 91 | 3 |
| this | (register, 0x4000, 8) | ? | — | 677 | 720 | 43 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 83 | 538 | 455 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 83 | 682 | 599 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 59 | 538 | 479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppFVar2 | (register, 0x4040, 8) | 0x7992e4 | PTRADD@0x7992e4 |
| ppFVar2 | (register, 0x4040, 8) | 0x799318 | INT_NOTEQUAL@0x799318, CALL@0x799320 |
| lVar3 | (register, 0x40a8, 8) | 0x7992e4 | PTRADD@0x7992e4, PTRADD@0x7992f8, INT_ADD@0x799304 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 46

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x799298 | — |
| block_1 | BlockNode | B1 | 0x7992c4 | — |
| block_2 | BlockNode | B2 | 0x7992d8 | — |
| block_3 | BlockNode | B3 | 0x7992e4 | — |
| block_4 | BlockNode | B4 | 0x7992ec | — |
| block_5 | BlockNode | B5 | 0x799300 | — |
| block_6 | BlockNode | B6 | 0x799318 | — |
| block_7 | BlockNode | B7 | 0x79931c | — |
| block_8 | BlockNode | B8 | 0x799324 | — |
| block_9 | BlockNode | B9 | 0x799328 | — |
| block_10 | BlockNode | B10 | 0x799330 | — |
| block_11 | BlockNode | B11 | 0x799338 | — |
| block_12 | BlockNode | B12 | 0x799340 | — |
| block_13 | BlockNode | B13 | 0x799348 | — |
| block_14 | BlockNode | B14 | 0x799350 | — |
| block_15 | BlockNode | B15 | 0x799358 | — |
| block_16 | BlockNode | B16 | 0x799360 | — |
| block_17 | BlockNode | B17 | 0x799368 | — |
| block_18 | BlockNode | B18 | 0x799370 | — |
| block_19 | BlockNode | B19 | 0x799378 | — |
| stmt_0 | StmtNode | load | 0x7992b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7992b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7992bc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7992bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x93c968, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7992bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7992bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7992bc | 6 |
| expr_13 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7992bc | 7 |
| expr_15 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7992bc | 8 |
| expr_17 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7992bc | 9 |
| expr_19 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7992bc | 10 |
| expr_21 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000081, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7992c0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7992c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x799328, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7992c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x325330, 8), (unique, 0x100001d9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7992c8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7992cc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7992cc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7992d4 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7992d4 | 18 |
| expr_37 | ExprNode | None (ram, 0x799318, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7992e0 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7992e4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7992e4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7992e4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7992e4 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | assignment | 0x7992e8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7992e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x799300, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x7992ec | 26 |
| expr_53 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7992f0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7992f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7992f8 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7992f8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | call | 0x7992fc | 31 |
| expr_63 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000089, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7992fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x799304 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | call | 0x799308 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x325330, 8), (unique, 0x100001e1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x799308 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x79930c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79930c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x799310 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x799314 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x799314 | 40 |
| expr_81 | ExprNode | None (ram, 0x7992e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x799318 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x799318 | 42 |
| expr_85 | ExprNode | None (ram, 0x799324, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x799318 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | call | 0x799320 | 44 |
| expr_89 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | store | 0x799324 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x799324 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x799328 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x799328 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79932c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x79932c | 50 |
| expr_101 | ExprNode | None (ram, 0x799338, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x799330 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x799334 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x799334 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_108 | StmtNode | load | 0x799338 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x799338 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x799338 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79933c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x79933c | 58 |
| expr_117 | ExprNode | None (ram, 0x799348, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x799340 | 59 |
| expr_119 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x799344 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x799344 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x799344 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x799348 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x799348 | 64 |
| expr_129 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x799348 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79934c | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x79934c | 67 |
| expr_135 | ExprNode | None (ram, 0x799358, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x799350 | 68 |
| expr_137 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | store | 0x799354 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x799354 | 70 |
| expr_141 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x799354 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x799358 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x799358 | 73 |
| expr_147 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x799358 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79935c | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x79935c | 76 |
| expr_153 | ExprNode | None (ram, 0x799368, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x799360 | 77 |
| expr_155 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x799364 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x799364 | 79 |
| expr_159 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x799364 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x799368 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x799368 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79936c | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x79936c | 84 |
| expr_169 | ExprNode | None (ram, 0x799378, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x799370 | 85 |
| expr_171 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | store | 0x799374 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x799374 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc58, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x799378 | 88 |
| expr_177 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x799378 | 89 |
| expr_179 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x799378 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000199, 8), (const, 0x198, 8) | — | — |
| stmt_182 | StmtNode | call | 0x79937c | 91 |
| expr_183 | ExprNode | None (ram, 0x31cee0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | call | 0x799390 | 92 |
| expr_185 | ExprNode | None (ram, 0x32e520, 8), (unique, 0x100001e9, 8) | — | — |
| stmt_186 | StmtNode | return | 0x799390 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x799390 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7992b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7992b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 2 | 0x7992bc | *((unique, 0x100001c9, 8)) = (unique, 0x100001d1, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | exact |
| 3 | 0x7992bc | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x93c968, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x93c968, 8) | inferred |
| 4 | 0x7992bc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7992bc | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7992bc | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7992bc | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7992bc | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7992bc | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7992bc | (unique, 0x100001d1, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000081, 8) | inferred |
| 11 | 0x7992c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7992c0 | if ((unique, 0x31600, 1)) goto (ram, 0x799328, 1) |  | (ram, 0x799328, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7992c8 | (register, 0x4000, 4) = (ram, 0x325330, 8)((unique, 0x100001d9, 8)) | (register, 0x4000, 4) | (ram, 0x325330, 8), (unique, 0x100001d9, 8) | inferred |
| 14 | 0x7992c8 | (unique, 0x100001d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7992cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7992cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 17 | 0x7992d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x7992d4 | if ((unique, 0x2400, 1)) goto (ram, 0x799318, 1) |  | (ram, 0x799318, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x7992e0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7992e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x7992e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x7992e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7992e4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7992e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7992e8 | if ((unique, 0x31600, 1)) goto (ram, 0x799300, 1) |  | (ram, 0x799300, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x7992ec | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7992f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7992f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 29 | 0x7992f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x7992f8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7992fc | (ram, 0x31d8d0, 8)((unique, 0x10000089, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000089, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x7992fc | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 33 | 0x799304 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 34 | 0x799308 | (register, 0x4000, 4) = (ram, 0x325330, 8)((unique, 0x100001e1, 8)) | (register, 0x4000, 4) | (ram, 0x325330, 8), (unique, 0x100001e1, 8) | inferred |
| 35 | 0x799308 | (unique, 0x100001e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x79930c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x79930c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 38 | 0x799310 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 39 | 0x799314 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 40 | 0x799314 | if ((unique, 0x2400, 1)) goto (ram, 0x7992e4, 1) |  | (ram, 0x7992e4, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x799318 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x799318 | if ((unique, 0x31600, 1)) goto (ram, 0x799324, 1) |  | (ram, 0x799324, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x799318 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x799320 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x799324 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x799324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc18, 8) | inferred |
| 47 | 0x799328 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x799328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 49 | 0x79932c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79932c | if ((unique, 0x31600, 1)) goto (ram, 0x799338, 1) |  | (ram, 0x799338, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x799330 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x799334 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 53 | 0x799334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 54 | 0x799338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x799338 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 56 | 0x799338 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 57 | 0x79933c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79933c | if ((unique, 0x31600, 1)) goto (ram, 0x799348, 1) |  | (ram, 0x799348, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x799340 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x799344 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 61 | 0x799344 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 62 | 0x799344 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 63 | 0x799348 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x799348 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 65 | 0x799348 | (unique, 0xc200, 8) = ptradd((unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x79934c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x79934c | if ((unique, 0x31600, 1)) goto (ram, 0x799358, 1) |  | (ram, 0x799358, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x799350 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x799354 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x799354 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 71 | 0x799354 | (unique, 0xc200, 8) = ptradd((unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x799358 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x799358 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 74 | 0x799358 | (unique, 0xc200, 8) = ptradd((unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x79935c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x79935c | if ((unique, 0x31600, 1)) goto (ram, 0x799368, 1) |  | (ram, 0x799368, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x799360 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x799364 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 79 | 0x799364 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 80 | 0x799364 | (unique, 0xc200, 8) = ptradd((unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 81 | 0x799368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x799368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 83 | 0x79936c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x79936c | if ((unique, 0x31600, 1)) goto (ram, 0x799378, 1) |  | (ram, 0x799378, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x799370 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x799374 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 87 | 0x799374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc58, 8) | inferred |
| 88 | 0x799378 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x799378 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 90 | 0x799378 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000199, 8), (const, 0x198, 8) | inferred |
| 91 | 0x79937c | (ram, 0x31cee0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31cee0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x799390 | (ram, 0x32e520, 8)((unique, 0x100001e9, 8)) |  | (ram, 0x32e520, 8), (unique, 0x100001e9, 8) | inferred |
| 93 | 0x799390 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x799390 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x799298\n0x7992c0"]
    BB1["Block 1\n0x7992c4\n0x7992d4"]
    BB2["Block 2\n0x7992d8\n0x7992e0"]
    BB3["Block 3\n0x7992e4\n0x7992e8"]
    BB4["Block 4\n0x7992ec\n0x7992fc"]
    BB5["Block 5\n0x799300\n0x799314"]
    BB6["Block 6\n0x799318\n0x799318"]
    BB7["Block 7\n0x79931c\n0x799320"]
    BB8["Block 8\n0x799324\n0x799324"]
    BB9["Block 9\n0x799328\n0x79932c"]
    BB10["Block 10\n0x799330\n0x799334"]
    BB11["Block 11\n0x799338\n0x79933c"]
    BB12["Block 12\n0x799340\n0x799344"]
    BB13["Block 13\n0x799348\n0x79934c"]
    BB14["Block 14\n0x799350\n0x799354"]
    BB15["Block 15\n0x799358\n0x79935c"]
    BB16["Block 16\n0x799360\n0x799364"]
    BB17["Block 17\n0x799368\n0x79936c"]
    BB18["Block 18\n0x799370\n0x799374"]
    BB19["Block 19\n0x799378\n0x799390"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799298 | 0x7992c0 | 0 | 2 |
| 1 | 0x7992c4 | 0x7992d4 | 1 | 2 |
| 2 | 0x7992d8 | 0x7992e0 | 1 | 1 |
| 3 | 0x7992e4 | 0x7992e8 | 2 | 2 |
| 4 | 0x7992ec | 0x7992fc | 1 | 1 |
| 5 | 0x799300 | 0x799314 | 2 | 2 |
| 6 | 0x799318 | 0x799318 | 2 | 2 |
| 7 | 0x79931c | 0x799320 | 1 | 1 |
| 8 | 0x799324 | 0x799324 | 2 | 1 |
| 9 | 0x799328 | 0x79932c | 2 | 2 |
| 10 | 0x799330 | 0x799334 | 1 | 1 |
| 11 | 0x799338 | 0x79933c | 2 | 2 |
| 12 | 0x799340 | 0x799344 | 1 | 1 |
| 13 | 0x799348 | 0x79934c | 2 | 2 |
| 14 | 0x799350 | 0x799354 | 1 | 1 |
| 15 | 0x799358 | 0x79935c | 2 | 2 |
| 16 | 0x799360 | 0x799364 | 1 | 1 |
| 17 | 0x799368 | 0x79936c | 2 | 2 |
| 18 | 0x799370 | 0x799374 | 1 | 1 |
| 19 | 0x799378 | 0x799390 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x799298\n0x7992c3"]
    BB1["Block 1\n0x7992c4\n0x7992d7"]
    BB2["Block 2\n0x7992d8\n0x7992e3"]
    BB3["Block 3\n0x7992e4\n0x7992eb"]
    BB4["Block 4\n0x7992ec\n0x7992ff"]
    BB5["Block 5\n0x799300\n0x799317"]
    BB6["Block 6\n0x799318\n0x79931b"]
    BB7["Block 7\n0x79931c\n0x799323"]
    BB8["Block 8\n0x799324\n0x799327"]
    BB9["Block 9\n0x799328\n0x79932f"]
    BB10["Block 10\n0x799330\n0x799337"]
    BB11["Block 11\n0x799338\n0x79933f"]
    BB12["Block 12\n0x799340\n0x799347"]
    BB13["Block 13\n0x799348\n0x79934f"]
    BB14["Block 14\n0x799350\n0x799357"]
    BB15["Block 15\n0x799358\n0x79935f"]
    BB16["Block 16\n0x799360\n0x799367"]
    BB17["Block 17\n0x799368\n0x79936f"]
    BB18["Block 18\n0x799370\n0x799377"]
    BB19["Block 19\n0x799378\n0x799393"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x799298 | 0x7992c3 | 11 |
| 1 | 0x7992c4 | 0x7992d7 | 5 |
| 2 | 0x7992d8 | 0x7992e3 | 3 |
| 3 | 0x7992e4 | 0x7992eb | 2 |
| 4 | 0x7992ec | 0x7992ff | 5 |
| 5 | 0x799300 | 0x799317 | 6 |
| 6 | 0x799318 | 0x79931b | 1 |
| 7 | 0x79931c | 0x799323 | 2 |
| 8 | 0x799324 | 0x799327 | 1 |
| 9 | 0x799328 | 0x79932f | 2 |
| 10 | 0x799330 | 0x799337 | 2 |
| 11 | 0x799338 | 0x79933f | 2 |
| 12 | 0x799340 | 0x799347 | 2 |
| 13 | 0x799348 | 0x79934f | 2 |
| 14 | 0x799350 | 0x799357 | 2 |
| 15 | 0x799358 | 0x79935f | 2 |
| 16 | 0x799360 | 0x799367 | 2 |
| 17 | 0x799368 | 0x79936f | 2 |
| 18 | 0x799370 | 0x799377 | 2 |
| 19 | 0x799378 | 0x799393 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001c9, 8) |
| call_arg | callee: (ram, 0x325330, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x325330, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cee0, 8) |
| call_arg | callee: (ram, 0x32e520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlane["~CPlane"]
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> _CPlane
    GetPlaneNumGuns_callee["GetPlaneNumGuns"]
    _CPlane -->|"call"| GetPlaneNumGuns_callee
    Kill_callee["Kill"]
    _CPlane -->|"call"| Kill_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    _CPlane -->|"call"| DestroyFxSystem_callee
    GetPlaneNumGuns_callee["GetPlaneNumGuns"]
    _CPlane -->|"call"| GetPlaneNumGuns_callee
    operator_delete___callee["operator.delete[]"]
    _CPlane -->|"call"| operator_delete___callee
    Kill_callee["Kill"]
    _CPlane -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CPlane -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CPlane -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CPlane -->|"call"| Kill_callee
    Kill_callee["Kill"]
    _CPlane -->|"call"| Kill_callee
    Terminate_callee["Terminate"]
    _CPlane -->|"call"| Terminate_callee
    _CAutomobile_callee["~CAutomobile"]
    _CPlane -->|"call"| _CAutomobile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlaneNumGuns` | `CVehicle` | `0x325330` | `0x7992c8` | No | Yes | GetPlaneNumGuns |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7992ec` | No | Yes | Kill |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x7992fc` | No | Yes | DestroyFxSystem |
| `GetPlaneNumGuns` | `CVehicle` | `0x325330` | `0x799308` | No | Yes | GetPlaneNumGuns |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x799320` | No | Yes | operator.delete[] |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x799330` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x799340` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x799350` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x799360` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x799370` | No | Yes | Kill |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` | `0x79937c` | No | Yes | Terminate |
| `~CAutomobile` | `CAutomobile` | `0x32e520` | `0x799390` | No | Yes | ~CAutomobile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8853c0` | — | — | INDIRECTION | No | Yes |
| `0x9056b8` | — | — | DATA | No | Yes |
| `0x7993a4` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93c968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlane::~CPlane | CPlane | WRITE | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
