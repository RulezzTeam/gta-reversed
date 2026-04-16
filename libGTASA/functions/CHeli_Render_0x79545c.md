# Function: `Render`

> **Qualified Name:** `CHeli::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79545c` |
| **Signature** | `void Render(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x79545c` .. `0x795583` |

## Function Metadata

**Comment:**

Heli.cpp:971
DWARF DIE: 113fbf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79545c
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void Render(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleColour @ 0x31bbf0 | CVehicleModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * CALLEE: Render @ 0x31cac0 | CEntity
 * TYPE: RwFrame * | RwFrame
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:971
   DWARF DIE: 113fbf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CHeli * this) */

void __thiscall CHeli::Render(CHeli *this)

{
  uint8 col4;
  uint8 col3;
  uint8 col2;
  uint8 col1;
  CVehicleModelInfo *this_00;
  RwFrame *pRVar1;
  RpAtomic *local_18;
  
                    /* Unresolved local var: int ROTOR_MOVING_MAX_ALPHA@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  gVehicleDistanceFromCamera = gVehicleDistanceFromCamera * 0.6;
  col4 = (this->super_CAutomobile).super_CVehicle.m_colour4;
  col3 = (this->super_CAutomobile).super_CVehicle.m_colour3;
  col2 = (this->super_CAutomobile).super_CVehicle.m_colour2;
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  col1 = (this->super_CAutomobile).super_CVehicle.m_colour1;
  (this->super_CAutomobile).super_CVehicle.DontUseSmallerRemovalRange =
       CTimer::m_snTimeInMilliseconds + 3000;
  CVehicleModelInfo::SetVehicleColour(this_00,col1,col2,col3,col4);
                    /* Begin: lexical_block_2
                       Unresolved local var: RpAtomic * pRotorAtomic@[???]
                       Unresolved local var: int32 alpha2@[???]
                       Unresolved local var: int32 alpha1@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
  local_18 = (RpAtomic *)0x0;
  pRVar1 = (this->super_CAutomobile).m_aCarNodes[0xc];
  if (pRVar1 != (RwFrame *)0x0) {
    RwFrameForAllObjects(pRVar1,GetCurrentAtomicObjectCB,&local_18);
    if (local_18 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_18,0xff);
    }
  }
  local_18 = (RpAtomic *)0x0;
  pRVar1 = (this->super_CAutomobile).m_aCarNodes[0xe];
  if (pRVar1 != (RwFrame *)0x0) {
    RwFrameForAllObjects(pRVar1,GetCurrentAtomicObjectCB,&local_18);
    if (local_18 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_18,0xff);
    }
  }
  local_18 = (RpAtomic *)0x0;
  pRVar1 = (this->super_CAutomobile).m_aCarNodes[0xd];
  if (pRVar1 != (RwFrame *)0x0) {
    RwFrameForAllObjects(pRVar1,GetCurrentAtomicObjectCB,&local_18);
    if (local_18 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_18,0);
    }
  }
  local_18 = (RpAtomic *)0x0;
  pRVar1 = (this->super_CAutomobile).m_aCarNodes[0xf];
  if (pRVar1 != (RwFrame *)0x0) {
    RwFrameForAllObjects(pRVar1,GetCurrentAtomicObjectCB,&local_18);
    if (local_18 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_18,0);
    }
  }
  CEntity::Render((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79548c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe289f8, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1 | `0x795498` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x795498` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x795498` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x795498` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x795498` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x795498` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x795498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79549c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x79549c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79549c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79549c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7954a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7954a4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7954a4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7954a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7954a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7954a8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7954a8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7954a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000182, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7954ac` | **LOAD** | `(unique, 0x10000262, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x7954ac` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7954ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7954ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 24 | `0x7954b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x7954b0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7954b0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7954b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7954b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Integer addition |
| 29 | `0x7954b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x7954b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7954b8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(register, 0x5000, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7954b8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7954b8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7954b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7954bc` | **CALL** | `` | `(ram, 0x31bbf0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 36 | `0x7954bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7954bc` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7954c0` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x7954c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7954c4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7954c4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000f2, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7954c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7954c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7954c8` | **CBRANCH** | `` | `(ram, 0x7954ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7954d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7954d8` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (...` | Direct function call |
| 47 | `0x7954d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7954d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7954d8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7954d8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7954e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7954e0` | **CBRANCH** | `` | `(ram, 0x7954ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7954e8` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0xff, 4)` | Direct function call |
| 54 | `0x7954e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7954e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7954e8` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7954ec` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x7954ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7954ec` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7954f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x7954f0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7954f0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000010a, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7954f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7954f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x7954f4` | **CBRANCH** | `` | `(ram, 0x795518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x795500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x795504` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (...` | Direct function call |
| 68 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x795504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x795504` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x795504` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79550c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x79550c` | **CBRANCH** | `` | `(ram, 0x795518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x795514` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0xff, 4)` | Direct function call |
| 75 | `0x795514` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x795514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x795514` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x795518` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x795518` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x795518` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x79551c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x79551c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79551c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000122, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79551c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x795520` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x795520` | **CBRANCH** | `` | `(ram, 0x795544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x79552c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x795530` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (...` | Direct function call |
| 89 | `0x795530` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x795530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x795530` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x795530` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x795538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x795538` | **CBRANCH** | `` | `(ram, 0x795544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x795540` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4)` | Direct function call |
| 96 | `0x795540` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x795540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x795540` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x795544` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x795544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x795544` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x795548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x795548` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x795548` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x1000013a, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x795548` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x79554c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x79554c` | **CBRANCH** | `` | `(ram, 0x795570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x795558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79555c` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000007a, 8), (...` | Direct function call |
| 110 | `0x79555c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x79555c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x79555c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x79555c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x795564` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x795564` | **CBRANCH** | `` | `(ram, 0x795570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x79556c` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4)` | Direct function call |
| 117 | `0x79556c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x79556c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x79556c` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x795570` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x795570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x795570` | **MULTIEQUAL** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x795574` | **CALL** | `` | `(ram, 0x31cac0, 8), (unique, 0x1000026a, 8)` | Direct function call |
| 124 | `0x795574` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x795574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x795574` | **INDIRECT** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x795574` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x795580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x795580` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x795580` | **COPY** | `(ram, 0xe289f8, 4)` | `(ram, 0xe289f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 84 | 98 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 112 | 126 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 140 | 154 | 14 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 167 | 181 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 79 | 750 | 671 |
| col1 | (unique, 0x4a100, 1) | ? | — | 67 | 79 | 12 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 82 | 605 | 523 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 101 | 606 | 505 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 606 | 606 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 110 | 607 | 497 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 129 | 608 | 479 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 608 | 608 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 138 | 609 | 471 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 157 | 610 | 453 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 610 | 610 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 165 | 614 | 449 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 184 | 614 | 430 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 612 | 614 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 613 | 614 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 613 | 613 | 0 |
| col2 | (unique, 0x4a100, 1) | ? | — | 59 | 79 | 20 |
| col3 | (unique, 0x4a100, 1) | ? | — | 56 | 79 | 23 |
| this | (register, 0x4000, 8) | ? | — | 691 | 751 | 60 |
| col4 | (unique, 0x4a100, 1) | ? | — | 50 | 79 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x795570 | INDIRECT@0x795574 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 67

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79545c | — |
| block_1 | BlockNode | B1 | 0x7954cc | — |
| block_2 | BlockNode | B2 | 0x7954e4 | — |
| block_3 | BlockNode | B3 | 0x7954ec | — |
| block_4 | BlockNode | B4 | 0x7954f8 | — |
| block_5 | BlockNode | B5 | 0x795510 | — |
| block_6 | BlockNode | B6 | 0x795518 | — |
| block_7 | BlockNode | B7 | 0x795524 | — |
| block_8 | BlockNode | B8 | 0x79553c | — |
| block_9 | BlockNode | B9 | 0x795544 | — |
| block_10 | BlockNode | B10 | 0x795550 | — |
| block_11 | BlockNode | B11 | 0x795568 | — |
| block_12 | BlockNode | B12 | 0x795570 | — |
| stmt_0 | StmtNode | assignment | 0x79548c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe289f8, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_2 | StmtNode | load | 0x795498 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x795498 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x795498 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x795498 | 4 |
| expr_9 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x795498 | 5 |
| expr_11 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x795498 | 6 |
| expr_13 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x795498 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | load | 0x79549c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79549c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79549c | 10 |
| expr_21 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79549c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x577, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7954a4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7954a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7954a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7954a4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8), (const, 0x576, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7954a8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7954a8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7954a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7954a8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000182, 8), (const, 0x575, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7954ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000262, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7954ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7954ac | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x7954ac | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000262, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7954b0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7954b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7954b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7954b0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8), (const, 0x574, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7954b4 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_58 | StmtNode | store | 0x7954b8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7954b8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7954b8 | 31 |
| expr_63 | ExprNode | (ram, 0xe289f8, 4) (register, 0x5000, 4), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7954b8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7954b8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7954b8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x658, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7954bc | 35 |
| expr_71 | ExprNode | None (ram, 0x31bbf0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x7954bc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7954bc | 37 |
| expr_75 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7954c0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7954c4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7954c4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7954c4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000f2, 8), (const, 0x800, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7954c4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7954c8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7954c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7954ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7954d4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x7954d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000062, 8), (uni... | — | — |
| stmt_94 | StmtNode | assignment | 0x7954d8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7954d8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7954d8 | 49 |
| expr_99 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7954d8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7954e0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7954e0 | 52 |
| expr_105 | ExprNode | None (ram, 0x7954ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7954e8 | 53 |
| expr_107 | ExprNode | None (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0xff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7954e8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7954e8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7954e8 | 56 |
| expr_113 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7954ec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7954ec | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7954ec | 59 |
| expr_119 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7954f0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7954f0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7954f0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000010a, 8), (const, 0x800, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7954f0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7954f4 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x7954f4 | 65 |
| expr_131 | ExprNode | None (ram, 0x795518, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x795500 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x795504 | 67 |
| expr_135 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8), (uni... | — | — |
| stmt_136 | StmtNode | assignment | 0x795504 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x795504 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x795504 | 70 |
| expr_141 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x7e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x795504 | 71 |
| expr_143 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79550c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x79550c | 73 |
| expr_147 | ExprNode | None (ram, 0x795518, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x795514 | 74 |
| expr_149 | ExprNode | None (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0xff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x795514 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x87, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x795514 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x795514 | 77 |
| expr_155 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x87, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x795518 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x795518 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x795518 | 80 |
| expr_161 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_162 | StmtNode | load | 0x79551c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79551c | 82 |
| expr_165 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79551c | 83 |
| expr_167 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000122, 8), (const, 0x800, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79551c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d2, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x795520 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x795520 | 86 |
| expr_173 | ExprNode | None (ram, 0x795544, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x79552c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x795530 | 88 |
| expr_177 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000072, 8), (uni... | — | — |
| stmt_178 | StmtNode | assignment | 0x795530 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x795530 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x795530 | 91 |
| expr_183 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0x9a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x795530 | 92 |
| expr_185 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x795538 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x795538 | 94 |
| expr_189 | ExprNode | None (ram, 0x795544, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x795540 | 95 |
| expr_191 | ExprNode | None (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x795540 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xa2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x795540 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x795540 | 98 |
| expr_197 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x795544 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x795544 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x795544 | 101 |
| expr_203 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_204 | StmtNode | load | 0x795548 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x795548 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x795548 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x1000013a, 8), (const, 0x800, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x795548 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x79554c | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x79554c | 107 |
| expr_215 | ExprNode | None (ram, 0x795570, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x795558 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x79555c | 109 |
| expr_219 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000007a, 8), (uni... | — | — |
| stmt_220 | StmtNode | assignment | 0x79555c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xb5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79555c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x79555c | 112 |
| expr_225 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xb5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x79555c | 113 |
| expr_227 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x795564 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x795564 | 115 |
| expr_231 | ExprNode | None (ram, 0x795570, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | call | 0x79556c | 116 |
| expr_233 | ExprNode | None (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x79556c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xbd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x79556c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79556c | 119 |
| expr_239 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x795570 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x795570 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x795570 | 122 |
| expr_245 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | — | — |
| stmt_246 | StmtNode | call | 0x795574 | 123 |
| expr_247 | ExprNode | None (ram, 0x31cac0, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x795574 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x795574 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x795574 | 126 |
| expr_253 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4), (const, 0xc0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x795574 | 127 |
| expr_255 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x795580 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x795580 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x795580 | 130 |
| expr_261 | ExprNode | (ram, 0xe289f8, 4) (ram, 0xe289f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79548c | (register, 0x5000, 4) = float_mult((ram, 0xe289f8, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (ram, 0xe289f8, 4), (const, 0x3f19999a, 4) | inferred |
| 1 | 0x795498 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x795498 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x795498 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x795498 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x795498 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 6 | 0x795498 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x795498 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8), (const, 0x32, 8) | inferred |
| 8 | 0x79549c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x79549c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79549c | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x79549c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x577, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x577, 8) | inferred |
| 12 | 0x7954a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7954a4 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7954a4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7954a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x576, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8), (const, 0x576, 8) | inferred |
| 16 | 0x7954a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7954a8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7954a8 | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7954a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x575, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000182, 8), (const, 0x575, 8) | inferred |
| 20 | 0x7954ac | (unique, 0x10000262, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000262, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x7954ac | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x7954ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7954ac | (register, 0x4000, 8) = cast((unique, 0x10000262, 8)) | (register, 0x4000, 8) | (unique, 0x10000262, 8) | inferred |
| 24 | 0x7954b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x7954b0 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7954b0 | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7954b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x574, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8), (const, 0x574, 8) | inferred |
| 28 | 0x7954b4 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | exact |
| 29 | 0x7954b8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x7954b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 31 | 0x7954b8 | (ram, 0xe289f8, 4) = indirect((register, 0x5000, 4), (const, 0x4d, 4)) | (ram, 0xe289f8, 4) | (register, 0x5000, 4), (const, 0x4d, 4) | inferred |
| 32 | 0x7954b8 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7954b8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7954b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x658, 8) | inferred |
| 35 | 0x7954bc | (ram, 0x31bbf0, 8)((register, 0x4000, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x31bbf0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (u... | inferred |
| 36 | 0x7954bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x7954bc | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x4f, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x7954c0 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x7954c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7954c4 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7954c4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x800, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000f2, 8), (const, 0x800, 8) | inferred |
| 42 | 0x7954c4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7954c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7954c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7954ec, 1) |  | (ram, 0x7954ec, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x7954d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 46 | 0x7954d8 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000062, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000062, 8),... | inferred |
| 47 | 0x7954d8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x62, 4) | inferred |
| 48 | 0x7954d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 49 | 0x7954d8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x62, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x62, 4) | inferred |
| 50 | 0x7954d8 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 51 | 0x7954e0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7954e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7954ec, 1) |  | (ram, 0x7954ec, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7954e8 | (ram, 0x3267a0, 8)((stack, 0xffffffffffffffe8, 8), (const, 0xff, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0xff, 4) | inferred |
| 54 | 0x7954e8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x7954e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 56 | 0x7954e8 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x6b, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x6b, 4) | inferred |
| 57 | 0x7954ec | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x7954ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x7954ec | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 60 | 0x7954f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x7954f0 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7954f0 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x800, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000010a, 8), (const, 0x800, 8) | inferred |
| 63 | 0x7954f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c2, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7954f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7954f4 | if ((unique, 0x31600, 1)) goto (ram, 0x795518, 1) |  | (ram, 0x795518, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x795500 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 67 | 0x795504 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8),... | inferred |
| 68 | 0x795504 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4) | inferred |
| 69 | 0x795504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 70 | 0x795504 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x7e, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x7e, 4) | inferred |
| 71 | 0x795504 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 72 | 0x79550c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x79550c | if ((unique, 0x31600, 1)) goto (ram, 0x795518, 1) |  | (ram, 0x795518, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x795514 | (ram, 0x3267a0, 8)((stack, 0xffffffffffffffe8, 8), (const, 0xff, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0xff, 4) | inferred |
| 75 | 0x795514 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x87, 4) | inferred |
| 76 | 0x795514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 77 | 0x795514 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x87, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x87, 4) | inferred |
| 78 | 0x795518 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x795518 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 80 | 0x795518 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 81 | 0x79551c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x79551c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x79551c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x800, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000122, 8), (const, 0x800, 8) | inferred |
| 84 | 0x79551c | (unique, 0xc200, 8) = ptradd((unique, 0x100001d2, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d2, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 85 | 0x795520 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x795520 | if ((unique, 0x31600, 1)) goto (ram, 0x795544, 1) |  | (ram, 0x795544, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x79552c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 88 | 0x795530 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000072, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000072, 8),... | inferred |
| 89 | 0x795530 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9a, 4) | inferred |
| 90 | 0x795530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 91 | 0x795530 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0x9a, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0x9a, 4) | inferred |
| 92 | 0x795530 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 93 | 0x795538 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x795538 | if ((unique, 0x31600, 1)) goto (ram, 0x795544, 1) |  | (ram, 0x795544, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x795540 | (ram, 0x3267a0, 8)((stack, 0xffffffffffffffe8, 8), (const, 0x0, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4) | inferred |
| 96 | 0x795540 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xa2, 4) | inferred |
| 97 | 0x795540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 98 | 0x795540 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xa2, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xa2, 4) | inferred |
| 99 | 0x795544 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x795544 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x795544 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 102 | 0x795548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x795548 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x795548 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x800, 8)) | (unique, 0x100001e2, 8) | (unique, 0x1000013a, 8), (const, 0x800, 8) | inferred |
| 105 | 0x795548 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e2, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 106 | 0x79554c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x79554c | if ((unique, 0x31600, 1)) goto (ram, 0x795570, 1) |  | (ram, 0x795570, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x795558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 109 | 0x79555c | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000007a, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000007a, 8),... | inferred |
| 110 | 0x79555c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xb5, 4) | inferred |
| 111 | 0x79555c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 112 | 0x79555c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xb5, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xb5, 4) | inferred |
| 113 | 0x79555c | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 114 | 0x795564 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x795564 | if ((unique, 0x31600, 1)) goto (ram, 0x795570, 1) |  | (ram, 0x795570, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x79556c | (ram, 0x3267a0, 8)((stack, 0xffffffffffffffe8, 8), (const, 0x0, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4) | inferred |
| 117 | 0x79556c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xbd, 4) | inferred |
| 118 | 0x79556c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 119 | 0x79556c | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xbd, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xbd, 4) | inferred |
| 120 | 0x795570 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (st... | inferred |
| 121 | 0x795570 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 122 | 0x795570 | (ram, 0xe289f8, 4) = phi((ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (ram, 0xe289f8, 4), (ram, 0xe289f8, 4) | inferred |
| 123 | 0x795574 | (ram, 0x31cac0, 8)((unique, 0x1000026a, 8)) |  | (ram, 0x31cac0, 8), (unique, 0x1000026a, 8) | inferred |
| 124 | 0x795574 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xc0, 4) | inferred |
| 125 | 0x795574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 126 | 0x795574 | (ram, 0xe289f8, 4) = indirect((ram, 0xe289f8, 4), (const, 0xc0, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4), (const, 0xc0, 4) | inferred |
| 127 | 0x795574 | (unique, 0x1000026a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x795580 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x795580 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x795580 | (ram, 0xe289f8, 4) = copy((ram, 0xe289f8, 4)) | (ram, 0xe289f8, 4) | (ram, 0xe289f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x79545c\n0x7954c8"]
    BB1["Block 1\n0x7954cc\n0x7954e0"]
    BB2["Block 2\n0x7954e4\n0x7954e8"]
    BB3["Block 3\n0x7954ec\n0x7954f4"]
    BB4["Block 4\n0x7954f8\n0x79550c"]
    BB5["Block 5\n0x795510\n0x795514"]
    BB6["Block 6\n0x795518\n0x795520"]
    BB7["Block 7\n0x795524\n0x795538"]
    BB8["Block 8\n0x79553c\n0x795540"]
    BB9["Block 9\n0x795544\n0x79554c"]
    BB10["Block 10\n0x795550\n0x795564"]
    BB11["Block 11\n0x795568\n0x79556c"]
    BB12["Block 12\n0x795570\n0x795580"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79545c | 0x7954c8 | 0 | 2 |
| 1 | 0x7954cc | 0x7954e0 | 1 | 2 |
| 2 | 0x7954e4 | 0x7954e8 | 1 | 1 |
| 3 | 0x7954ec | 0x7954f4 | 3 | 2 |
| 4 | 0x7954f8 | 0x79550c | 1 | 2 |
| 5 | 0x795510 | 0x795514 | 1 | 1 |
| 6 | 0x795518 | 0x795520 | 3 | 2 |
| 7 | 0x795524 | 0x795538 | 1 | 2 |
| 8 | 0x79553c | 0x795540 | 1 | 1 |
| 9 | 0x795544 | 0x79554c | 3 | 2 |
| 10 | 0x795550 | 0x795564 | 1 | 2 |
| 11 | 0x795568 | 0x79556c | 1 | 1 |
| 12 | 0x795570 | 0x795580 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x79545c\n0x7954cb"]
    BB1["Block 1\n0x7954cc\n0x7954e3"]
    BB2["Block 2\n0x7954e4\n0x7954eb"]
    BB3["Block 3\n0x7954ec\n0x7954f7"]
    BB4["Block 4\n0x7954f8\n0x79550f"]
    BB5["Block 5\n0x795510\n0x795517"]
    BB6["Block 6\n0x795518\n0x795523"]
    BB7["Block 7\n0x795524\n0x79553b"]
    BB8["Block 8\n0x79553c\n0x795543"]
    BB9["Block 9\n0x795544\n0x79554f"]
    BB10["Block 10\n0x795550\n0x795567"]
    BB11["Block 11\n0x795568\n0x79556f"]
    BB12["Block 12\n0x795570\n0x795583"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79545c | 0x7954cb | 28 |
| 1 | 0x7954cc | 0x7954e3 | 6 |
| 2 | 0x7954e4 | 0x7954eb | 2 |
| 3 | 0x7954ec | 0x7954f7 | 3 |
| 4 | 0x7954f8 | 0x79550f | 6 |
| 5 | 0x795510 | 0x795517 | 2 |
| 6 | 0x795518 | 0x795523 | 3 |
| 7 | 0x795524 | 0x79553b | 6 |
| 8 | 0x79553c | 0x795543 | 2 |
| 9 | 0x795544 | 0x79554f | 3 |
| 10 | 0x795550 | 0x795567 | 6 |
| 11 | 0x795568 | 0x79556f | 2 |
| 12 | 0x795570 | 0x795583 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bbf0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x31cac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    SetVehicleColour_callee["SetVehicleColour"]
    Render -->|"call"| SetVehicleColour_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    Render -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    Render -->|"call"| SetComponentAtomicAlpha_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    Render -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    Render -->|"call"| SetComponentAtomicAlpha_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    Render -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    Render -->|"call"| SetComponentAtomicAlpha_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    Render -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    Render -->|"call"| SetComponentAtomicAlpha_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleColour` | `CVehicleModelInfo` | `0x31bbf0` | `0x7954bc` | No | Yes | SetVehicleColour |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7954d8` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x7954e8` | No | Yes | SetComponentAtomicAlpha |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x795504` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x795514` | No | Yes | SetComponentAtomicAlpha |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x795530` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x795540` | No | Yes | SetComponentAtomicAlpha |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x79555c` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x79556c` | No | Yes | SetComponentAtomicAlpha |
| `Render` | `CEntity` | `0x31cac0` | `0x795574` | No | Yes | Render |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852d8` | — | — | INDIRECTION | No | Yes |
| `0x9052a0` | — | — | DATA | No | Yes |
| `0x93c560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHeli::Render | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
