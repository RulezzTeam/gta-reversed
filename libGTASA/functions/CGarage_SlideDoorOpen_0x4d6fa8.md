# Function: `SlideDoorOpen`

> **Qualified Name:** `CGarage::SlideDoorOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6fa8` |
| **Signature** | `bool SlideDoorOpen(CGarage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x4d6fa8` .. `0x4d70d3` |

## Function Metadata

**Comment:**

garages.cpp:606
DWARF DIE: 583e02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SlideDoorOpen(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d6fa8
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool SlideDoorOpen(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindDoorsWithGarage @ 0x4d70d4 | CGarage
 * CALLEE: AddAudioEvent @ 0x31d800 | CAEDoorAudioEntity
 * TYPE: CGarage * | CGarage
 * TYPE: CObject * | CObject
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:606
   DWARF DIE: 583e02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SlideDoorOpen(CGarage * this) */

bool __thiscall CGarage::SlideDoorOpen(CGarage *this)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  float fVar4;
  CObject *local_28;
  CObject *local_18;
  
  if (this->Type == ',') {
                    /* Begin: inline float GetTimeStep(void) */
    fVar4 = CTimer::ms_fTimeStep * 0.0011;
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    fVar4 = *(float *)(&DAT_00840a78 + (ulong)(this->Type == '-') * 4) * CTimer::ms_fTimeStep;
  }
  fVar4 = fVar4 + this->Openness;
  this->Openness = fVar4;
  if (1.0 <= fVar4) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CObject * pDoor2@[???]
                       Unresolved local var: CObject * pDoor1@[???] */
    this->Openness = 1.0;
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
      CAEDoorAudioEntity::AddAudioEvent(&this->m_DoorAudioEntity,0xa0,&pCVar1->m_translate,0.0,1.0);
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
      CAEDoorAudioEntity::AddAudioEvent(&this->m_DoorAudioEntity,0x9f,&pCVar1->m_translate,0.0,1.0);
    }
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d6fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d6fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 3 | `0x4d6fc4` | **CBRANCH** | `` | `(ram, 0x4d6fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d6fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a902de0, 4)` | Floating-point multiplication |
| 5 | `0x4d6fe0` | **BRANCH** | `` | `(ram, 0x4d7008, 1)` | Unconditional jump to target address |
| 6 | `0x4d6fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 7 | `0x4d6ff0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4d7000` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 9 | `0x4d7000` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d7000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 11 | `0x4d7000` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x840a78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d7000` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 13 | `0x4d7004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 14 | `0x4d7008` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x4d7008` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d7008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d700c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 18 | `0x4d7014` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 19 | `0x4d7018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x4d7018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d7018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d701c` | **CBRANCH** | `` | `(ram, 0x4d7070, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d7020` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d7024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d702c` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4d7030` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x4d7034` | **CALL** | `` | `(ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 28 | `0x4d7034` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4d7034` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4d7034` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d703c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4d703c` | **CBRANCH** | `` | `(ram, 0x4d7068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d7040` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4d7040` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d7040` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d7040` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d7040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4d7044` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d7044` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d7044` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d7044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d7048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d7050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d7054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x4d7058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4d7058` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4d7058` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x4d7058` | **COPY** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001dc, 8)` | Direct copy/assignment of a value |
| 49 | `0x4d7058` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x4d7064` | **CALL** | `` | `(ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0x9f, 4), (unique, ...` | Direct function call |
| 51 | `0x4d7064` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d7064` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d7064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d7064` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d7068` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x4d7068` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4d706c` | **BRANCH** | `` | `(ram, 0x4d70c4, 1)` | Unconditional jump to target address |
| 58 | `0x4d7074` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d7078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d7080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 61 | `0x4d7080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4d7080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d7084` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x4d7088` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 65 | `0x4d708c` | **CALL** | `` | `(ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 66 | `0x4d708c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4d708c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d708c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4d7094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4d7094` | **CBRANCH** | `` | `(ram, 0x4d70c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4d7098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4d7098` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d7098` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d7098` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d7098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d709c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d709c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d709c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d709c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d70a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d70a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d70ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x4d70b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4d70b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a4, 8), (unique, 0x100001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4d70b0` | **COPY** | `(unique, 0x100001a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x4d70b0` | **COPY** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001cc, 8)` | Direct copy/assignment of a value |
| 87 | `0x4d70b0` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x4d70bc` | **CALL** | `` | `(ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa0, 4), (unique, ...` | Direct function call |
| 89 | `0x4d70bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4d70bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4d70bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d70bc` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d70c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x4d70c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4d70c4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4d70c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4d70d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x4d70d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 99 | `0x4d70d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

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
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 648 | 545 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 98 | 591 | 493 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 106 | 637 | 531 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 592 | 592 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 196 | 589 | 393 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 204 | 646 | 442 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 590 | 590 | 0 |
| fVar4 | (register, 0x5000, 4) | ? | — | 60 | 564 | 504 |
| fVar4 | (register, 0x5000, 4) | ? | — | 60 | 487 | 427 |
| fVar4 | (register, 0x5000, 4) | ? | — | 48 | 487 | 439 |
| fVar4 | (register, 0x5000, 4) | ? | — | 294 | 487 | 193 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 101 | 577 | 476 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 577 | 578 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 578 | 578 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 199 | 575 | 376 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 575 | 576 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 576 | 576 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 337 | 676 | 339 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 339 | 678 | 339 |
| pCVar1 | (unique, 0x100001a4, 8) | ? | — | 337 | 670 | 333 |
| pCVar1 | (unique, 0x100001ac, 8) | ? | — | 337 | 671 | 334 |
| pCVar1 | (unique, 0x100001b4, 8) | ? | — | 339 | 672 | 333 |
| pCVar1 | (unique, 0x100001bc, 8) | ? | — | 339 | 673 | 334 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 207 | 649 | 442 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 109 | 640 | 531 |
| bVar2 | (register, 0x4000, 1) | ? | — | 422 | 618 | 196 |
| bVar2 | (register, 0x4000, 1) | ? | — | 616 | 618 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 617 | 618 | 1 |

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
| fVar4 | (register, 0x5000, 4) | 0x4d7008 | FLOAT_ADD@0x4d700c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d70b0 | PTRSUB@0x4d70bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d7058 | PTRSUB@0x4d7064 |
| bVar2 | (register, 0x4000, 1) | 0x4d70c4 | COPY@0x4d70d0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 67

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d6fa8 | — |
| block_1 | BlockNode | B1 | 0x4d6fe4 | — |
| block_2 | BlockNode | B2 | 0x4d6fc8 | — |
| block_3 | BlockNode | B3 | 0x4d7008 | — |
| block_4 | BlockNode | B4 | 0x4d7070 | — |
| block_5 | BlockNode | B5 | 0x4d7098 | — |
| block_6 | BlockNode | B6 | 0x4d70b0 | — |
| block_7 | BlockNode | B7 | 0x4d70b0 | — |
| block_8 | BlockNode | B8 | 0x4d70c0 | — |
| block_9 | BlockNode | B9 | 0x4d7020 | — |
| block_10 | BlockNode | B10 | 0x4d7040 | — |
| block_11 | BlockNode | B11 | 0x4d7058 | — |
| block_12 | BlockNode | B12 | 0x4d7058 | — |
| block_13 | BlockNode | B13 | 0x4d7068 | — |
| block_14 | BlockNode | B14 | 0x4d70c4 | — |
| stmt_0 | StmtNode | load | 0x4d6fbc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d6fbc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d6fc0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4d6fc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4d6fe4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d6fdc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x3a902de0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d6fe0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d7008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d6fe4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d6ff0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7000 | 8 |
| expr_17 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7000 | 9 |
| expr_19 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x4d7000 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7000 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x840a78, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7000 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7004 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4d7008 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7008 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7008 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d700c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d7014 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x4d7018 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7018 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7018 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4d701c | 22 |
| expr_45 | ExprNode | None (ram, 0x4d7070, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7020 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7024 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d702c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d7030 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4d7034 | 27 |
| expr_55 | ExprNode | None (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_56 | StmtNode | assignment | 0x4d7034 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x67, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7034 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x67, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7034 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d703c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4d703c | 32 |
| expr_65 | ExprNode | None (ram, 0x4d7068, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4d7040 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7040 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008c, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d7040 | 35 |
| expr_71 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d7040 | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d7040 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d7044 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009c, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d7044 | 39 |
| expr_79 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d7044 | 40 |
| expr_81 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d7044 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d7048 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d7050 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d7054 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4d7058 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d7058 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d7058 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7058 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d7058 | 49 |
| expr_99 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4d7064 | 50 |
| expr_101 | ExprNode | None (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0x9f, 4), (unique, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x4d7064 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d7064 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d7064 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d7064 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d7068 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d7068 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4d706c | 57 |
| expr_115 | ExprNode | None (ram, 0x4d70c4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d7074 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d7078 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4d7080 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d7080 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d7080 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d7084 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7088 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4d708c | 65 |
| expr_131 | ExprNode | None (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_132 | StmtNode | assignment | 0x4d708c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d708c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xc9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d708c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d7094 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4d7094 | 70 |
| expr_141 | ExprNode | None (ram, 0x4d70c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4d7098 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d7098 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d4, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d7098 | 73 |
| expr_147 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d7098 | 74 |
| expr_149 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d7098 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d709c | 76 |
| expr_153 | ExprNode | (unique, 0x100000e4, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d709c | 77 |
| expr_155 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d709c | 78 |
| expr_157 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d709c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d70a0 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d70a8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d70ac | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4d70b0 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d70b0 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d70b0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d70b0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d70b0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4d70bc | 88 |
| expr_177 | ExprNode | None (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa0, 4), (unique, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x4d70bc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x100, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d70bc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d70bc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d70bc | 92 |
| expr_185 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d70c0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d70c0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d70c4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d70c4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | return | 0x4d70d0 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d70d0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d70d0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d6fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d6fbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x4d6fc0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 3 | 0x4d6fc4 | if ((register, 0x108, 1)) goto (ram, 0x4d6fe4, 1) |  | (ram, 0x4d6fe4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4d6fdc | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3a902de0, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3a902de0, 4) | inferred |
| 5 | 0x4d6fe0 | branch((ram, 0x4d7008, 1)) |  | (ram, 0x4d7008, 1) | inferred |
| 6 | 0x4d6fe4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 7 | 0x4d6ff0 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 8 | 0x4d7000 | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4d7000 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000005c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4d7000 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 11 | 0x4d7000 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x840a78, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x840a78, 8) | inferred |
| 12 | 0x4d7000 | (unique, 0x100001c4, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1a5600, 8) | inferred |
| 13 | 0x4d7004 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 14 | 0x4d7008 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x4d7008 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4d7008 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x4d700c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4d7014 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4d7018 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 20 | 0x4d7018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53, 4) | inferred |
| 21 | 0x4d7018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x4d701c | if ((register, 0x100, 1)) goto (ram, 0x4d7070, 1) |  | (ram, 0x4d7070, 1), (register, 0x100, 1) | inferred |
| 23 | 0x4d7020 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 24 | 0x4d7024 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 25 | 0x4d702c | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x4d7030 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x4d7034 | (ram, 0x4d70d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x4d7034 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x67, 4) | inferred |
| 29 | 0x4d7034 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x67, 4) | inferred |
| 30 | 0x4d7034 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 31 | 0x4d703c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d703c | if ((unique, 0x31600, 1)) goto (ram, 0x4d7068, 1) |  | (ram, 0x4d7068, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4d7040 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4d7040 | (unique, 0x1000008c, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4d7040 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d7040 | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4d7040 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x18, 8) | inferred |
| 38 | 0x4d7044 | (unique, 0x1000009c, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4d7044 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4d7044 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4d7044 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4d7048 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 43 | 0x4d7050 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4d7054 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4d7058 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4d7058 | (unique, 0x3b500, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 47 | 0x4d7058 | (unique, 0x100001b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b4, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x4d7058 | (unique, 0x100001bc, 8) = copy((unique, 0x100001dc, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001dc, 8) | inferred |
| 49 | 0x4d7058 | (unique, 0x100001dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001dc, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4d7064 | (ram, 0x31d800, 8)((unique, 0x23700, 8), (const, 0x9f, 4), (unique, 0x100001e4, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0x9f, 4), (unique... | inferred |
| 51 | 0x4d7064 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x9e, 4) | inferred |
| 52 | 0x4d7064 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x9e, 4) | inferred |
| 53 | 0x4d7064 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9e, 4) | inferred |
| 54 | 0x4d7064 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4d7068 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x4d7068 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 57 | 0x4d706c | branch((ram, 0x4d70c4, 1)) |  | (ram, 0x4d70c4, 1) | inferred |
| 58 | 0x4d7074 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 59 | 0x4d7078 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 60 | 0x4d7080 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 61 | 0x4d7080 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc0, 4) | inferred |
| 62 | 0x4d7080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x4d7084 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x4d7088 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 65 | 0x4d708c | (ram, 0x4d70d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x4d70d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x4d708c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xc9, 4) | inferred |
| 67 | 0x4d708c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xc9, 4) | inferred |
| 68 | 0x4d708c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 69 | 0x4d7094 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4d7094 | if ((unique, 0x31600, 1)) goto (ram, 0x4d70c0, 1) |  | (ram, 0x4d70c0, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x4d7098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4d7098 | (unique, 0x100000d4, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4d7098 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4d7098 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4d7098 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x18, 8) | inferred |
| 76 | 0x4d709c | (unique, 0x100000e4, 8) = ptrsub((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4d709c | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4d709c | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4d709c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4d70a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 81 | 0x4d70a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 82 | 0x4d70ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4d70b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4d70b0 | (unique, 0x3b500, 8) = phi((unique, 0x100001a4, 8), (unique, 0x100001ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | inferred |
| 85 | 0x4d70b0 | (unique, 0x100001a4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a4, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4d70b0 | (unique, 0x100001ac, 8) = copy((unique, 0x100001cc, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001cc, 8) | inferred |
| 87 | 0x4d70b0 | (unique, 0x100001cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cc, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x4d70bc | (ram, 0x31d800, 8)((unique, 0x23700, 8), (const, 0xa0, 4), (unique, 0x100001d4, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31d800, 8), (unique, 0x23700, 8), (const, 0xa0, 4), (unique... | inferred |
| 89 | 0x4d70bc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x100, 4) | inferred |
| 90 | 0x4d70bc | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x100, 4) | inferred |
| 91 | 0x4d70bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 92 | 0x4d70bc | (unique, 0x100001d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 93 | 0x4d70c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x4d70c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 95 | 0x4d70c4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x4d70c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 97 | 0x4d70d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x4d70d0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 99 | 0x4d70d0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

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
    BB0["Block 0\n0x4d6fa8\n0x4d6fc4"]
    BB1["Block 1\n0x4d6fe4\n0x4d7004"]
    BB2["Block 2\n0x4d6fc8\n0x4d6fe0"]
    BB3["Block 3\n0x4d7008\n0x4d701c"]
    BB4["Block 4\n0x4d7070\n0x4d7094"]
    BB5["Block 5\n0x4d7098\n0x4d70b0"]
    BB6["Block 6\n0x4d70b0\n0x4d70b0"]
    BB7["Block 7\n0x4d70b0\n0x4d70bc"]
    BB8["Block 8\n0x4d70c0\n0x4d70c0"]
    BB9["Block 9\n0x4d7020\n0x4d703c"]
    BB10["Block 10\n0x4d7040\n0x4d7058"]
    BB11["Block 11\n0x4d7058\n0x4d7058"]
    BB12["Block 12\n0x4d7058\n0x4d7064"]
    BB13["Block 13\n0x4d7068\n0x4d706c"]
    BB14["Block 14\n0x4d70c4\n0x4d70d0"]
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
| 0 | 0x4d6fa8 | 0x4d6fc4 | 0 | 2 |
| 1 | 0x4d6fe4 | 0x4d7004 | 1 | 1 |
| 2 | 0x4d6fc8 | 0x4d6fe0 | 1 | 1 |
| 3 | 0x4d7008 | 0x4d701c | 2 | 2 |
| 4 | 0x4d7070 | 0x4d7094 | 1 | 2 |
| 5 | 0x4d7098 | 0x4d70b0 | 1 | 2 |
| 6 | 0x4d70b0 | 0x4d70b0 | 1 | 1 |
| 7 | 0x4d70b0 | 0x4d70bc | 2 | 1 |
| 8 | 0x4d70c0 | 0x4d70c0 | 2 | 1 |
| 9 | 0x4d7020 | 0x4d703c | 1 | 2 |
| 10 | 0x4d7040 | 0x4d7058 | 1 | 2 |
| 11 | 0x4d7058 | 0x4d7058 | 1 | 1 |
| 12 | 0x4d7058 | 0x4d7064 | 2 | 1 |
| 13 | 0x4d7068 | 0x4d706c | 2 | 1 |
| 14 | 0x4d70c4 | 0x4d70d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6fa8\n0x4d6fc7"]
    BB1["Block 1\n0x4d6fc8\n0x4d6fe3"]
    BB2["Block 2\n0x4d6fe4\n0x4d7007"]
    BB3["Block 3\n0x4d7008\n0x4d701f"]
    BB4["Block 4\n0x4d7020\n0x4d703f"]
    BB5["Block 5\n0x4d7040\n0x4d7067"]
    BB6["Block 6\n0x4d7068\n0x4d706f"]
    BB7["Block 7\n0x4d7070\n0x4d7097"]
    BB8["Block 8\n0x4d7098\n0x4d70bf"]
    BB9["Block 9\n0x4d70c0\n0x4d70c3"]
    BB10["Block 10\n0x4d70c4\n0x4d70d3"]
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
| 0 | 0x4d6fa8 | 0x4d6fc7 | 8 |
| 1 | 0x4d6fc8 | 0x4d6fe3 | 7 |
| 2 | 0x4d6fe4 | 0x4d7007 | 9 |
| 3 | 0x4d7008 | 0x4d701f | 6 |
| 4 | 0x4d7020 | 0x4d703f | 8 |
| 5 | 0x4d7040 | 0x4d7067 | 10 |
| 6 | 0x4d7068 | 0x4d706f | 2 |
| 7 | 0x4d7070 | 0x4d7097 | 10 |
| 8 | 0x4d7098 | 0x4d70bf | 10 |
| 9 | 0x4d70c0 | 0x4d70c3 | 1 |
| 10 | 0x4d70c4 | 0x4d70d3 | 4 |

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
    SlideDoorOpen["SlideDoorOpen"]
    Update_caller["Update"]
    Update_caller --> SlideDoorOpen
    FindDoorsWithGarage_callee["FindDoorsWithGarage"]
    SlideDoorOpen -->|"call"| FindDoorsWithGarage_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SlideDoorOpen -->|"call"| AddAudioEvent_callee
    FindDoorsWithGarage_callee["FindDoorsWithGarage"]
    SlideDoorOpen -->|"call"| FindDoorsWithGarage_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SlideDoorOpen -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindDoorsWithGarage` | `CGarage` | `0x4d70d4` | `0x4d7034` | No | No |  |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x31d800` | `0x4d7064` | No | Yes | AddAudioEvent |
| `FindDoorsWithGarage` | `CGarage` | `0x4d70d4` | `0x4d708c` | No | No |  |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x31d800` | `0x4d70bc` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f28` | — | — | INDIRECTION | No | Yes |
| `0x8b5cf8` | — | — | DATA | No | Yes |
| `0x4d4d94` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4fd8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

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

