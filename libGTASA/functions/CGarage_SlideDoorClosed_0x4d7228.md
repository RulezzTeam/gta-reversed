# Function: `SlideDoorClosed`

> **Qualified Name:** `CGarage::SlideDoorClosed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7228` |
| **Signature** | `bool SlideDoorClosed(CGarage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x4d7228` .. `0x4d734b` |

## Function Metadata

**Comment:**

garages.cpp:652
DWARF DIE: 584194
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SlideDoorClosed(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7228
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool SlideDoorClosed(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindDoorsWithGarage @ 0x4d70d4 | CGarage
 * CALLEE: AddAudioEvent @ 0x31d800 | CAEDoorAudioEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CGarage * | CGarage
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:652
   DWARF DIE: 584194
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SlideDoorClosed(CGarage * this) */

bool __thiscall CGarage::SlideDoorClosed(CGarage *this)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  CObject *local_28;
  CObject *local_18;
  
  if (this->Type == ',') {
                    /* Begin: inline float GetTimeStep(void) */
    fVar4 = CTimer::ms_fTimeStep * 0.0013;
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fVar4 = *(float *)(&DAT_00840a80 + (ulong)(this->Type == '-') * 4) * CTimer::ms_fTimeStep;
  }
  fVar4 = this->Openness - fVar4;
  this->Openness = fVar4;
  if (fVar4 <= 0.0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CObject * pDoor2@[???]
                       Unresolved local var: CObject * pDoor1@[???] */
    this->Openness = 0.0;
    local_18 = (CObject *)0x0;
    local_28 = (CObject *)0x0;
    FindDoorsWithGarage(this,&local_18,&local_28);
    if (local_18 != (CObject *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (local_18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(local_18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      CAEDoorAudioEntity::AddAudioEvent(&this->m_DoorAudioEntity,0xa2,&pCVar1->m_translate,0.0,1.0);
    }
    bVar2 = true;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CObject * pDoor1@[???]
                       Unresolved local var: CObject * pDoor2@[???] */
    local_18 = (CObject *)0x0;
    local_28 = (CObject *)0x0;
    FindDoorsWithGarage(this,&local_18,&local_28);
    if (local_18 != (CObject *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (local_18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(local_18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
      CAEDoorAudioEntity::AddAudioEvent(&this->m_DoorAudioEntity,0xa1,&pCVar1->m_translate,0.0,1.0);
    }
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d723c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d723c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d7240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 3 | `0x4d7244` | **CBRANCH** | `` | `(ram, 0x4d7264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d725c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3aaa64c3, 4)` | Floating-point multiplication |
| 5 | `0x4d7260` | **BRANCH** | `` | `(ram, 0x4d7288, 1)` | Unconditional jump to target address |
| 6 | `0x4d7264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 7 | `0x4d7270` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4d7280` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 9 | `0x4d7280` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000005f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d7280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 11 | `0x4d7280` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x840a80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d7280` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 13 | `0x4d7284` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 14 | `0x4d7288` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4d7288` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d7288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d728c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x4d7294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x4d7294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d7294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d7298` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 22 | `0x4d7298` | **CBRANCH** | `` | `(ram, 0x4d72ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d729c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d72a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d72a8` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4d72ac` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x4d72b0` | **CALL** | `` | `(ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 28 | `0x4d72b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d72b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d72b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d72b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4d72b8` | **CBRANCH** | `` | `(ram, 0x4d72e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d72bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4d72bc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d72bc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d72bc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d72bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4d72c0` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d72c0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d72c0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d72c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d72c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d72cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d72d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x4d72d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4d72d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b7, 8), (unique, 0x100001bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4d72d4` | **COPY** | `(unique, 0x100001b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x4d72d4` | **COPY** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001df, 8)` | Direct copy/assignment of a value |
| 49 | `0x4d72d4` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x4d72e0` | **CALL** | `` | `(ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa1, 4), (unique, ...` | Direct function call |
| 51 | `0x4d72e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d72e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d72e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d72e0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d72e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x4d72e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4d72e8` | **BRANCH** | `` | `(ram, 0x4d733c, 1)` | Unconditional jump to target address |
| 58 | `0x4d72ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d72f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d72f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x4d72f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d72f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d72fc` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x4d7300` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x4d7304` | **CALL** | `` | `(ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 66 | `0x4d7304` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4d7304` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d7304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4d730c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4d730c` | **CBRANCH** | `` | `(ram, 0x4d7338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4d7310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4d7310` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d7310` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d7310` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d7310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d7314` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d7314` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d7314` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d7314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d7318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d7320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d7324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x4d7328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4d7328` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a7, 8), (unique, 0x100001af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4d7328` | **COPY** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x4d7328` | **COPY** | `(unique, 0x100001af, 8)` | `(unique, 0x100001cf, 8)` | Direct copy/assignment of a value |
| 87 | `0x4d7328` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x4d7334` | **CALL** | `` | `(ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa2, 4), (unique, ...` | Direct function call |
| 89 | `0x4d7334` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d7334` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d7334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d7334` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d7338` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x4d7338` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4d733c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4d733c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4d7348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x4d7348` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 99 | `0x4d7348` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 333 | 673 | 340 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 335 | 675 | 340 |
| pCVar1 | (unique, 0x100001a7, 8) | ? | — | 333 | 667 | 334 |
| pCVar1 | (unique, 0x100001af, 8) | ? | — | 333 | 668 | 335 |
| pCVar1 | (unique, 0x100001b7, 8) | ? | — | 335 | 669 | 334 |
| pCVar1 | (unique, 0x100001bf, 8) | ? | — | 335 | 670 | 335 |
| bVar2 | (register, 0x4000, 1) | ? | — | 417 | 615 | 198 |
| bVar2 | (register, 0x4000, 1) | ? | — | 613 | 615 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 614 | 615 | 1 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 202 | 646 | 444 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 106 | 637 | 531 |
| fVar4 | (register, 0x5000, 4) | ? | — | 60 | 81 | 21 |
| fVar4 | (register, 0x5000, 4) | ? | — | 60 | 481 | 421 |
| fVar4 | (register, 0x5000, 4) | ? | — | 48 | 481 | 433 |
| fVar4 | (register, 0x5000, 4) | ? | — | 289 | 481 | 192 |
| this | (register, 0x4000, 8) | ? | — | 100 | 645 | 545 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 95 | 588 | 493 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 103 | 634 | 531 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 589 | 589 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 191 | 586 | 395 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 199 | 643 | 444 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 587 | 587 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 98 | 574 | 476 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 574 | 575 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 575 | 575 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 194 | 572 | 378 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 572 | 573 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 573 | 573 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d7328 | PTRSUB@0x4d7334 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d72d4 | PTRSUB@0x4d72e0 |
| bVar2 | (register, 0x4000, 1) | 0x4d733c | COPY@0x4d7348 |
| fVar4 | (register, 0x5000, 4) | 0x4d7288 | FLOAT_SUB@0x4d728c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 67

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7228 | — |
| block_1 | BlockNode | B1 | 0x4d7264 | — |
| block_2 | BlockNode | B2 | 0x4d7248 | — |
| block_3 | BlockNode | B3 | 0x4d7288 | — |
| block_4 | BlockNode | B4 | 0x4d72ec | — |
| block_5 | BlockNode | B5 | 0x4d7310 | — |
| block_6 | BlockNode | B6 | 0x4d7328 | — |
| block_7 | BlockNode | B7 | 0x4d7328 | — |
| block_8 | BlockNode | B8 | 0x4d7338 | — |
| block_9 | BlockNode | B9 | 0x4d729c | — |
| block_10 | BlockNode | B10 | 0x4d72bc | — |
| block_11 | BlockNode | B11 | 0x4d72d4 | — |
| block_12 | BlockNode | B12 | 0x4d72d4 | — |
| block_13 | BlockNode | B13 | 0x4d72e4 | — |
| block_14 | BlockNode | B14 | 0x4d733c | — |
| stmt_0 | StmtNode | load | 0x4d723c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d723c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d7240 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4d7244 | 3 |
| expr_7 | ExprNode | None (ram, 0x4d7264, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d725c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x3aaa64c3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d7260 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d7288, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7264 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7270 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7280 | 8 |
| expr_17 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7280 | 9 |
| expr_19 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000005f, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x4d7280 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7280 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x840a80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7280 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7284 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4d7288 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7288 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7288 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d728c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x4d7294 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7294 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7294 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7298 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4d7298 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d72ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d729c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d72a0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d72a8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d72ac | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4d72b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_56 | StmtNode | assignment | 0x4d72b0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d72b0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d72b0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d72b8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4d72b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4d72e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4d72bc | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d72bc | 34 |
| expr_69 | ExprNode | (unique, 0x1000008f, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d72bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000107, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d72bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d72bc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d72c0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d72c0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d72c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d72c0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d72c4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d72cc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d72d0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4d72d4 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d72d4 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b7, 8), (unique, 0x100001bf, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d72d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d72d4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001df, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d72d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001df, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4d72e0 | 50 |
| expr_101 | ExprNode | None (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa1, 4), (unique, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x4d72e0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d72e0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d72e0 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d72e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d72e4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d72e4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4d72e8 | 57 |
| expr_115 | ExprNode | None (ram, 0x4d733c, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d72ec | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d72f0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4d72f8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d72f8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d72f8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d72fc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7300 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4d7304 | 65 |
| expr_131 | ExprNode | None (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_132 | StmtNode | assignment | 0x4d7304 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d7304 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xc4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d7304 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d730c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4d730c | 70 |
| expr_141 | ExprNode | None (ram, 0x4d7338, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4d7310 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d7310 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d7, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d7310 | 73 |
| expr_147 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d7310 | 74 |
| expr_149 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d7310 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d7314 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e7, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d7314 | 77 |
| expr_155 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d7314 | 78 |
| expr_157 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d7314 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d7318 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d7320 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d7324 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4d7328 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d7328 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d7328 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d7328 | 86 |
| expr_173 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d7328 | 87 |
| expr_175 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4d7334 | 88 |
| expr_177 | ExprNode | None (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa2, 4), (unique, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x4d7334 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xfb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d7334 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xfb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d7334 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d7334 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d7338 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d7338 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d733c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d733c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | return | 0x4d7348 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d7348 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d7348 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d723c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d723c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x4d7240 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 3 | 0x4d7244 | if ((register, 0x108, 1)) goto (ram, 0x4d7264, 1) |  | (ram, 0x4d7264, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4d725c | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3aaa64c3, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3aaa64c3, 4) | inferred |
| 5 | 0x4d7260 | branch((ram, 0x4d7288, 1)) |  | (ram, 0x4d7288, 1) | inferred |
| 6 | 0x4d7264 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 7 | 0x4d7270 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 8 | 0x4d7280 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4d7280 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000005f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4d7280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 11 | 0x4d7280 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x840a80, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x840a80, 8) | inferred |
| 12 | 0x4d7280 | (unique, 0x100001c7, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1a5600, 8) | inferred |
| 13 | 0x4d7284 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 14 | 0x4d7288 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4d7288 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4d7288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x4d728c | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4d7294 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x4d7294 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f, 4) | inferred |
| 20 | 0x4d7294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x4d7298 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x4d7298 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d72ec, 1) |  | (ram, 0x4d72ec, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x4d729c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 24 | 0x4d72a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 25 | 0x4d72a8 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x4d72ac | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x4d72b0 | (ram, 0x4d70d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x4d72b0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x64, 4) | inferred |
| 29 | 0x4d72b0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x64, 4) | inferred |
| 30 | 0x4d72b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 31 | 0x4d72b8 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d72b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4d72e4, 1) |  | (ram, 0x4d72e4, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4d72bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4d72bc | (unique, 0x1000008f, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4d72bc | (unique, 0x10000107, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d72bc | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4d72bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8), (const, 0x18, 8) | inferred |
| 38 | 0x4d72c0 | (unique, 0x1000009f, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4d72c0 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4d72c0 | (unique, 0x10000157, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4d72c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4d72c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 43 | 0x4d72cc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4d72d0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4d72d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4d72d4 | (unique, 0x3b500, 8) = phi((unique, 0x100001b7, 8), (unique, 0x100001bf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b7, 8), (unique, 0x100001bf, 8) | inferred |
| 47 | 0x4d72d4 | (unique, 0x100001b7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b7, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x4d72d4 | (unique, 0x100001bf, 8) = copy((unique, 0x100001df, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001df, 8) | inferred |
| 49 | 0x4d72d4 | (unique, 0x100001df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001df, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4d72e0 | (ram, 0x31d800, 8)((unique, 0x23700, 8), (const, 0xa1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa1, 4), (unique... | inferred |
| 51 | 0x4d72e0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9b, 4) | inferred |
| 52 | 0x4d72e0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9b, 4) | inferred |
| 53 | 0x4d72e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 54 | 0x4d72e0 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4d72e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x4d72e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 57 | 0x4d72e8 | branch((ram, 0x4d733c, 1)) |  | (ram, 0x4d733c, 1) | inferred |
| 58 | 0x4d72ec | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 59 | 0x4d72f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 60 | 0x4d72f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 61 | 0x4d72f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 62 | 0x4d72f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x4d72fc | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x4d7300 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x4d7304 | (ram, 0x4d70d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x4d7304 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc4, 4) | inferred |
| 67 | 0x4d7304 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xc4, 4) | inferred |
| 68 | 0x4d7304 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 69 | 0x4d730c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4d730c | if ((unique, 0x31600, 1)) goto (ram, 0x4d7338, 1) |  | (ram, 0x4d7338, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x4d7310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4d7310 | (unique, 0x100000d7, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4d7310 | (unique, 0x10000127, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4d7310 | (unique, 0x10000167, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4d7310 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x18, 8) | inferred |
| 76 | 0x4d7314 | (unique, 0x100000e7, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4d7314 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4d7314 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4d7314 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4d7318 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 81 | 0x4d7320 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 82 | 0x4d7324 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4d7328 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4d7328 | (unique, 0x3b500, 8) = phi((unique, 0x100001a7, 8), (unique, 0x100001af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | inferred |
| 85 | 0x4d7328 | (unique, 0x100001a7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4d7328 | (unique, 0x100001af, 8) = copy((unique, 0x100001cf, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001cf, 8) | inferred |
| 87 | 0x4d7328 | (unique, 0x100001cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cf, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x4d7334 | (ram, 0x31d800, 8)((unique, 0x23700, 8), (const, 0xa2, 4), (unique, 0x100001d7, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa2, 4), (unique... | inferred |
| 89 | 0x4d7334 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xfb, 4) | inferred |
| 90 | 0x4d7334 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xfb, 4) | inferred |
| 91 | 0x4d7334 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfb, 4) | inferred |
| 92 | 0x4d7334 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 93 | 0x4d7338 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x4d7338 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 95 | 0x4d733c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x4d733c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 97 | 0x4d7348 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x4d7348 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 99 | 0x4d7348 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7228\n0x4d7244"]
    BB1["Block 1\n0x4d7264\n0x4d7284"]
    BB2["Block 2\n0x4d7248\n0x4d7260"]
    BB3["Block 3\n0x4d7288\n0x4d7298"]
    BB4["Block 4\n0x4d72ec\n0x4d730c"]
    BB5["Block 5\n0x4d7310\n0x4d7328"]
    BB6["Block 6\n0x4d7328\n0x4d7328"]
    BB7["Block 7\n0x4d7328\n0x4d7334"]
    BB8["Block 8\n0x4d7338\n0x4d7338"]
    BB9["Block 9\n0x4d729c\n0x4d72b8"]
    BB10["Block 10\n0x4d72bc\n0x4d72d4"]
    BB11["Block 11\n0x4d72d4\n0x4d72d4"]
    BB12["Block 12\n0x4d72d4\n0x4d72e0"]
    BB13["Block 13\n0x4d72e4\n0x4d72e8"]
    BB14["Block 14\n0x4d733c\n0x4d7348"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7228 | 0x4d7244 | 0 | 2 |
| 1 | 0x4d7264 | 0x4d7284 | 1 | 1 |
| 2 | 0x4d7248 | 0x4d7260 | 1 | 1 |
| 3 | 0x4d7288 | 0x4d7298 | 2 | 2 |
| 4 | 0x4d72ec | 0x4d730c | 1 | 2 |
| 5 | 0x4d7310 | 0x4d7328 | 1 | 2 |
| 6 | 0x4d7328 | 0x4d7328 | 1 | 1 |
| 7 | 0x4d7328 | 0x4d7334 | 2 | 1 |
| 8 | 0x4d7338 | 0x4d7338 | 2 | 1 |
| 9 | 0x4d729c | 0x4d72b8 | 1 | 2 |
| 10 | 0x4d72bc | 0x4d72d4 | 1 | 2 |
| 11 | 0x4d72d4 | 0x4d72d4 | 1 | 1 |
| 12 | 0x4d72d4 | 0x4d72e0 | 2 | 1 |
| 13 | 0x4d72e4 | 0x4d72e8 | 2 | 1 |
| 14 | 0x4d733c | 0x4d7348 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7228\n0x4d7247"]
    BB1["Block 1\n0x4d7248\n0x4d7263"]
    BB2["Block 2\n0x4d7264\n0x4d7287"]
    BB3["Block 3\n0x4d7288\n0x4d729b"]
    BB4["Block 4\n0x4d729c\n0x4d72bb"]
    BB5["Block 5\n0x4d72bc\n0x4d72e3"]
    BB6["Block 6\n0x4d72e4\n0x4d72eb"]
    BB7["Block 7\n0x4d72ec\n0x4d730f"]
    BB8["Block 8\n0x4d7310\n0x4d7337"]
    BB9["Block 9\n0x4d7338\n0x4d733b"]
    BB10["Block 10\n0x4d733c\n0x4d734b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7228 | 0x4d7247 | 8 |
| 1 | 0x4d7248 | 0x4d7263 | 7 |
| 2 | 0x4d7264 | 0x4d7287 | 9 |
| 3 | 0x4d7288 | 0x4d729b | 5 |
| 4 | 0x4d729c | 0x4d72bb | 8 |
| 5 | 0x4d72bc | 0x4d72e3 | 10 |
| 6 | 0x4d72e4 | 0x4d72eb | 2 |
| 7 | 0x4d72ec | 0x4d730f | 9 |
| 8 | 0x4d7310 | 0x4d7337 | 10 |
| 9 | 0x4d7338 | 0x4d733b | 1 |
| 10 | 0x4d733c | 0x4d734b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4d70d4, 8) |
| call_arg | callee: (ram, 0x31d800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4d70d4, 8) |
| call_arg | callee: (ram, 0x31d800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SlideDoorClosed["SlideDoorClosed"]
    Update_caller["Update"]
    Update_caller --> SlideDoorClosed
    FindDoorsWithGarage_callee["FindDoorsWithGarage"]
    SlideDoorClosed -->|"call"| FindDoorsWithGarage_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SlideDoorClosed -->|"call"| AddAudioEvent_callee
    FindDoorsWithGarage_callee["FindDoorsWithGarage"]
    SlideDoorClosed -->|"call"| FindDoorsWithGarage_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SlideDoorClosed -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindDoorsWithGarage` | `CGarage` | `0x4d70d4` | `0x4d72b0` | No | No |  |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x31d800` | `0x4d72e0` | No | Yes | AddAudioEvent |
| `FindDoorsWithGarage` | `CGarage` | `0x4d70d4` | `0x4d7304` | No | No |  |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x31d800` | `0x4d7334` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f38` | — | — | INDIRECTION | No | Yes |
| `0x8b5d30` | — | — | DATA | No | Yes |
| `0x4d5310` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ec8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53b4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4530` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5264` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d59f0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5170` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5410` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

