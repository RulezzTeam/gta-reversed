# Function: `Update`

> **Qualified Name:** `CRegisteredCorona::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c59ac` |
| **Signature** | `void Update(CRegisteredCorona * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRegisteredCorona` |
| **Class** | `CRegisteredCorona` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x7c59ac` .. `0x7c5bdf` |

## Function Metadata

**Comment:**

Coronas.cpp:207
DWARF DIE: 120e5e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CRegisteredCorona * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c59ac
 * Qualified namespace: CRegisteredCorona
 * Class / struct (namespace): CRegisteredCorona
 * Signature: void Update(CRegisteredCorona * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CRegisteredCorona * | CRegisteredCorona
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:207
   DWARF DIE: 120e5e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CRegisteredCorona * this) */

void __thiscall CRegisteredCorona::Update(CRegisteredCorona *this)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  RwV3d local_30;
  
  if (this->RegisteredThisFrame == '\0') {
    this->Intensity = '\0';
    bVar2 = this->field_0x42;
  }
  else {
    bVar2 = this->field_0x42;
  }
  if (((bVar2 >> 4 & 1) != 0) && (this->pEntityAttachedTo == (CEntity *)0x0)) {
    this->Identifier = 0;
    CCoronas::NumCoronas = CCoronas::NumCoronas + -1;
    return;
  }
  bVar2 = this->field_0x40;
  if ((bVar2 & 1) == 0) {
LAB_007c5a80:
    if ((bVar2 >> 1 & 1) == 0) {
      if (((byte)this->field_0x42 >> 1 & 1) != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        if ((this->Coordinates).super_RwV3d.z < (pCVar1->m_translate).super_RwV3d.z)
        goto LAB_007c5ab8;
      }
      bVar2 = this->Intensity;
      uVar4 = (uint)this->FadedIntensity;
      uVar5 = (uint)bVar2;
      if (uVar4 < bVar2) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar6 = (float)NEON_fminnm((float)uVar4 + this->FadeSpeed * CTimer::ms_fTimeStep,
                                   (float)uVar5);
LAB_007c5b64:
        this->FadedIntensity = (UInt8)(int)fVar6;
        uVar4 = (int)fVar6;
        if (CCoronas::bChangeBrightnessImmediately != 0) {
          uVar4 = uVar5;
        }
        this->FadedIntensity = (UInt8)uVar4;
      }
      else if (bVar2 < uVar4) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar6 = (float)uVar4 - this->FadeSpeed * CTimer::ms_fTimeStep;
        if (fVar6 <= (float)uVar5) {
          fVar6 = (float)uVar5;
        }
        goto LAB_007c5b64;
      }
      if (this->Identifier == 2) {
                    /* Begin: inline float GetTimeStep(void) */
        CCoronas::ScreenMult = CCoronas::ScreenMult + CTimer::ms_fTimeStep * -0.06;
        if (CCoronas::ScreenMult <= 0.6) {
          CCoronas::ScreenMult = 0.6;
        }
      }
      goto joined_r0x007c5bc4;
    }
  }
  else if ((CCoronas::SunBlockedByClouds == false) || (this->Identifier != 2)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    local_30.z = (pCVar1->m_translate).super_RwV3d.z;
    local_30.x = (pCVar1->m_translate).super_RwV3d.x;
    local_30.y = (pCVar1->m_translate).super_RwV3d.y;
    bVar3 = CWorld::GetIsLineOfSightClear
                      (&this->Coordinates,(CVector *)&local_30,true,false,false,false,false,false,
                       false);
    if (bVar3) {
      bVar2 = this->field_0x40;
      goto LAB_007c5a80;
    }
  }
LAB_007c5ab8:
                    /* Begin: inline float GetTimeStep(void) */
  fVar6 = (float)NEON_ucvtf((uint)this->FadedIntensity);
  fVar6 = fVar6 - this->FadeSpeed * CTimer::ms_fTimeStep;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  uVar4 = (uint)fVar6;
  this->FadedIntensity = (UInt8)uVar4;
joined_r0x007c5bc4:
  if ((uVar4 == 0) && (this->JustCreated == '\0')) {
    this->Identifier = 0;
    CCoronas::NumCoronas = CCoronas::NumCoronas + -1;
  }
  this->JustCreated = '\0';
  this->RegisteredThisFrame = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c59c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7c59c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c59c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7c59c4` | **CBRANCH** | `` | `(ram, 0x7c59f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c59c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7c59c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c59d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7c59d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c59d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x7c59d4` | **CBRANCH** | `` | `(ram, 0x7c5a00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c59d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7c59d8` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c59d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c59d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c59d8` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c59d8` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c59d8` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c59d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c59e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc6a78, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x7c59f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x7c59f4` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c59f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c59f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c59f4` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c59f4` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c59f4` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c59f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7c59f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7c59f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7c59fc` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x7c59fc` | **CBRANCH** | `` | `(ram, 0x7c59d0, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7c59fc` | **INT_RIGHT** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x7c59fc` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000074, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x7c59fc` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c59fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c59fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c59fc` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c59fc` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7c59fc` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7c59fc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7c5a00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7c5a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c5a04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x7c5a04` | **CBRANCH** | `` | `(ram, 0x7c5a80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7c5a04` | **INT_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x7c5a14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdc6a70, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x7c5a14` | **CBRANCH** | `` | `(ram, 0x7c5a24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7c5a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7c5a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7c5a1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7c5a20` | **CBRANCH** | `` | `(ram, 0x7c5ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7c5a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7c5a3c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7c5a3c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c5a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7c5a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7c5a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x7c5a50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7c5a50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026f, 8), (unique, 0x10000277, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7c5a50` | **COPY** | `(unique, 0x1000026f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x7c5a50` | **COPY** | `(unique, 0x10000277, 8)` | `(unique, 0x10000293, 8)` | Direct copy/assignment of a value |
| 61 | `0x7c5a50` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x7c5a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7c5a54` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7c5a54` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7c5a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c5a68` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7c5a68` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c5a68` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7c5a68` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7c5a68` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c5a68` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7c5a68` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 73 | `0x7c5a68` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 74 | `0x7c5a68` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 75 | `0x7c5a74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000029b, 8), (unique, 0x100002a3, 8),...` | Direct function call |
| 76 | `0x7c5a74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c5a74` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c5a74` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c5a74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c5a74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c5a74` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c5a74` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c5a74` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c5a74` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c5a74` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x7c5a78` | **CBRANCH** | `` | `(ram, 0x7c5ab8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7c5a7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7c5a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7c5a80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x7c5a80` | **CBRANCH** | `` | `(ram, 0x7c5ab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7c5a80` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7c5a80` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x7c5a80` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005d, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0x7c5a80` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7c5a80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7c5a80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7c5a80` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7c5a80` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7c5a80` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7c5a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x7c5a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7c5a88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x7c5a88` | **CBRANCH** | `` | `(ram, 0x7c5b0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7c5a88` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x100002ab, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x7c5a88` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x7c5a88` | **CAST** | `(unique, 0x100002ab, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 107 | `0x7c5a94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7c5a94` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7c5a94` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7c5a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7c5a9c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7c5a9c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7c5a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7c5aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7c5aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x7c5aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7c5aa8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025f, 8), (unique, 0x10000267, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7c5aa8` | **COPY** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 119 | `0x7c5aa8` | **COPY** | `(unique, 0x10000267, 8)` | `(unique, 0x100002ac, 8)` | Direct copy/assignment of a value |
| 120 | `0x7c5aa8` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x7c5aac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7c5aac` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7c5aac` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c5aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7c5ab4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 126 | `0x7c5ab4` | **CBRANCH** | `` | `(ram, 0x7c5b0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7c5ab8` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7c5ab8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7c5ab8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7c5ab8` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7c5ab8` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7c5ab8` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7c5abc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x7c5abc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x7c5abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7c5ac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7c5ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7c5ac8` | **CALLOTHER** | `(unique, 0x100002b8, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x7c5ac8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| 140 | `0x7c5ad0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 141 | `0x7c5ad0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 142 | `0x7c5ad8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 143 | `0x7c5ad8` | **CBRANCH** | `` | `(ram, 0x7c5adc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7c5ad8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x7c5adc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 146 | `0x7c5adc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7c5ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 148 | `0x7c5ae0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x7c5ae0` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c5ae0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c5ae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c5ae0` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7c5ae0` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7c5ae0` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c5ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7c5ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x7c5ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7c5aec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x7c5aec` | **CBRANCH** | `` | `(ram, 0x7c5bc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7c5af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x7c5af0` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7c5af0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c5af0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c5af0` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7c5af0` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7c5af0` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c5af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7c5b00` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc6a78, 4), (const, 0xffffffff, 4)` | Integer addition |
| 169 | `0x7c5b08` | **BRANCH** | `` | `(ram, 0x7c5bc8, 1)` | Unconditional jump to target address |
| 170 | `0x7c5b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x7c5b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7c5b10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x7c5b10` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x7c5b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7c5b14` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 176 | `0x7c5b14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x7c5b18` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 178 | `0x7c5b18` | **CBRANCH** | `` | `(ram, 0x7c5b40, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7c5b18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x7c5b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7c5b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7c5b28` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x7c5b28` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 184 | `0x7c5b2c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x7c5b2c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 186 | `0x7c5b34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 187 | `0x7c5b34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x7c5b38` | **CALLOTHER** | `(unique, 0x100002b4, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 189 | `0x7c5b38` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| 190 | `0x7c5b3c` | **BRANCH** | `` | `(ram, 0x7c5b64, 1)` | Unconditional jump to target address |
| 191 | `0x7c5b3c` | **COPY** | `(unique, 0x1000027f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 192 | `0x7c5b40` | **CBRANCH** | `` | `(ram, 0x7c5b84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7c5b4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x7c5b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7c5b50` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x7c5b50` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 197 | `0x7c5b54` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x7c5b54` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 199 | `0x7c5b5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 200 | `0x7c5b5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 201 | `0x7c5b60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 202 | `0x7c5b60` | **CBRANCH** | `` | `(ram, 0x7c5b64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7c5b60` | **COPY** | `(unique, 0x10000283, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 204 | `0x7c5b60` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 205 | `0x7c5b64` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 206 | `0x7c5b64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique, 0x10000287...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7c5b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 208 | `0x7c5b68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x7c5b68` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c5b68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7c5b68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7c5b68` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7c5b68` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7c5b68` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c5b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7c5b78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdc6a74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7c5b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7c5b7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000025b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7c5b7c` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 220 | `0x7c5b7c` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 221 | `0x7c5b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 222 | `0x7c5b80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x7c5b80` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c5b80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7c5b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7c5b80` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c5b80` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c5b80` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c5b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7c5b84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x7c5b84` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7c5b84` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7c5b84` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7c5b84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7c5b84` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7c5b84` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7c5b84` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7c5b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7c5b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 240 | `0x7c5b8c` | **CBRANCH** | `` | `(ram, 0x7c5ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7c5bb4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 242 | `0x7c5bb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd75c28f, 4)` | Floating-point multiplication |
| 243 | `0x7c5bb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98dff4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 244 | `0x7c5bbc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| 245 | `0x7c5bbc` | **CBRANCH** | `` | `(ram, 0x7c5bc0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7c5bbc` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 247 | `0x7c5bbc` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 248 | `0x7c5bc4` | **INT_EQUAL** | `(unique, 0x10000072, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x7c5bc4` | **CBRANCH** | `` | `(ram, 0x7c5ae8, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 250 | `0x7c5bc4` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4), (ram, 0x98dff4, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7c5bc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7c5bc4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7c5bc4` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7c5bc4` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7c5bc4` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7c5bc4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7c5bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x7c5bc8` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7c5bc8` | **MULTIEQUAL** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7c5bc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c5bc8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7c5bc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c5bc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7c5bc8` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c5bc8` | **MULTIEQUAL** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7c5bc8` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7c5bc8` | **MULTIEQUAL** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7c5bc8` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7c5bc8` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7c5bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7c5bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 272 | `0x7c5bcc` | **INDIRECT** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c5bcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c5bcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c5bcc` | **INDIRECT** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7c5bcc` | **INDIRECT** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7c5bcc` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7c5bcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7c5bd0` | **COPY** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4)` | Direct copy/assignment of a value |
| 280 | `0x7c5bd0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 281 | `0x7c5bd0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 282 | `0x7c5bd0` | **COPY** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1)` | Direct copy/assignment of a value |
| 283 | `0x7c5bd0` | **COPY** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4)` | Direct copy/assignment of a value |
| 284 | `0x7c5bd0` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 285 | `0x7c5bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 286 | `0x7c5bdc` | **COPY** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4)` | Direct copy/assignment of a value |
| 287 | `0x7c5bdc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 288 | `0x7c5bdc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 289 | `0x7c5bdc` | **COPY** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1)` | Direct copy/assignment of a value |
| 290 | `0x7c5bdc` | **COPY** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4)` | Direct copy/assignment of a value |
| 291 | `0x7c5bdc` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 292 | `0x7c5bdc` | **COPY** | `(ram, 0x98dff4, 4)` | `(ram, 0x98dff4, 4)` | Direct copy/assignment of a value |
| 293 | `0x7c5bdc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 294 | `0x7c5bdc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 295 | `0x7c5bdc` | **COPY** | `(ram, 0xdc6a70, 1)` | `(ram, 0xdc6a70, 1)` | Direct copy/assignment of a value |
| 296 | `0x7c5bdc` | **COPY** | `(ram, 0xdc6a74, 4)` | `(ram, 0xdc6a74, 4)` | Direct copy/assignment of a value |
| 297 | `0x7c5bdc` | **COPY** | `(ram, 0xdc6a78, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 298 | `0x7c5bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 160 | 165 | 5 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1275 | 1455 | 180 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 506 | 1455 | 949 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 23 | 1455 | 1432 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1278 | 1281 | 3 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 66 | 1278 | 1212 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 167 | 1278 | 1111 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 319 | 1267 | 948 |
| uVar5 | (register, 0x4048, 4) | ? | — | 351 | 1536 | 1185 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 704 | 1261 | 557 |
| uVar4 | (unique, 0x10000257, 4) | ? | — | 704 | 1535 | 831 |
| uVar4 | (unique, 0x1000025b, 4) | ? | — | 704 | 1536 | 832 |
| uVar4 | (register, 0x4040, 4) | ? | — | 457 | 1456 | 999 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1261 | 1456 | 195 |
| uVar4 | (register, 0x4040, 4) | ? | — | 323 | 1261 | 938 |
| uVar4 | (register, 0x4040, 4) | ? | — | 284 | 1456 | 1172 |
| fVar6 | (unique, 0x1000027f, 4) | ? | — | 1035 | 1541 | 506 |
| fVar6 | (unique, 0x10000283, 4) | ? | — | 1035 | 1542 | 507 |
| fVar6 | (unique, 0x10000287, 4) | ? | — | 1035 | 1543 | 508 |
| fVar6 | (register, 0x5000, 4) | ? | — | 367 | 1035 | 668 |
| fVar6 | (register, 0x5000, 4) | ? | — | 488 | 1542 | 1054 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1541 | 1551 | 10 |
| fVar6 | (register, 0x5000, 4) | ? | — | 284 | 1041 | 757 |
| fVar6 | (register, 0x5000, 4) | ? | — | 265 | 1041 | 776 |
| fVar6 | (register, 0x5000, 4) | ? | — | 279 | 1041 | 762 |
| fVar6 | (register, 0x5000, 4) | ? | — | 265 | 1552 | 1287 |
| local_30 | (register, 0x4040, 8) | ? | — | 1290 | 1532 | 242 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1290 | 1290 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1459 | 1547 | 88 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 716 | 1529 | 813 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 710 | 1502 | 792 |
| pCVar1 | (unique, 0x1000025f, 8) | ? | — | 710 | 1537 | 827 |
| pCVar1 | (unique, 0x10000267, 8) | ? | — | 710 | 1538 | 828 |
| pCVar1 | (unique, 0x1000026f, 8) | ? | — | 716 | 1539 | 823 |
| pCVar1 | (unique, 0x10000277, 8) | ? | — | 716 | 1540 | 824 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRegisteredCorona * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | 0x7c59fc | INT_RIGHT@0x7c59fc |
| bVar2 | (unique, 0x4a100, 1) | 0x7c5a80 | INT_RIGHT@0x7c5a80 |
| uVar4 | (unique, 0x3b200, 4) | 0x7c5b7c | SUBPIECE@0x7c5b80, MULTIEQUAL@0x7c5b84 |
| uVar4 | (register, 0x4040, 4) | 0x7c5bc4 | INT_EQUAL@0x7c5bc4 |
| uVar4 | (register, 0x4040, 4) | 0x7c5b84 | MULTIEQUAL@0x7c5bc4, MULTIEQUAL@0x7c5bc4, MULTIEQUAL@0x7c5bc4 |
| fVar6 | (register, 0x5000, 4) | 0x7c5b64 | TRUNC@0x7c5b64 |
| fVar6 | (register, 0x5000, 4) | 0x7c5adc | TRUNC@0x7c5adc |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c5a50 | PTRSUB@0x7c5a54, PTRSUB@0x7c5a68, PTRSUB@0x7c5a68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c5aa8 | PTRSUB@0x7c5aac |

### SSA Def-Use Graph

Nodes: 35 | Edges: 109

## Decompiler AST

Nodes: 635 | Edges: 634

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c59ac | — |
| block_1 | BlockNode | B1 | 0x7c59f4 | — |
| block_2 | BlockNode | B2 | 0x7c59c8 | — |
| block_3 | BlockNode | B3 | 0x7c59fc | — |
| block_4 | BlockNode | B4 | 0x7c59d0 | — |
| block_5 | BlockNode | B5 | 0x7c59d8 | — |
| block_6 | BlockNode | B6 | 0x7c5a00 | — |
| block_7 | BlockNode | B7 | 0x7c5a08 | — |
| block_8 | BlockNode | B8 | 0x7c5a18 | — |
| block_9 | BlockNode | B9 | 0x7c5a24 | — |
| block_10 | BlockNode | B10 | 0x7c5a50 | — |
| block_11 | BlockNode | B11 | 0x7c5a50 | — |
| block_12 | BlockNode | B12 | 0x7c5a7c | — |
| block_13 | BlockNode | B13 | 0x7c5a80 | — |
| block_14 | BlockNode | B14 | 0x7c5a84 | — |
| block_15 | BlockNode | B15 | 0x7c5a8c | — |
| block_16 | BlockNode | B16 | 0x7c5aa8 | — |
| block_17 | BlockNode | B17 | 0x7c5aa8 | — |
| block_18 | BlockNode | B18 | 0x7c5b0c | — |
| block_19 | BlockNode | B19 | 0x7c5b40 | — |
| block_20 | BlockNode | B20 | 0x7c5b44 | — |
| block_21 | BlockNode | B21 | 0x7c5b60 | — |
| block_22 | BlockNode | B22 | 0x7c5b1c | — |
| block_23 | BlockNode | B23 | 0x7c5b64 | — |
| block_24 | BlockNode | B24 | 0x7c5b7c | — |
| block_25 | BlockNode | B25 | 0x7c5b7c | — |
| block_26 | BlockNode | B26 | 0x7c5b84 | — |
| block_27 | BlockNode | B27 | 0x7c5b90 | — |
| block_28 | BlockNode | B28 | 0x7c5bbc | — |
| block_29 | BlockNode | B29 | 0x7c5ab8 | — |
| block_30 | BlockNode | B30 | 0x7c5ad8 | — |
| block_31 | BlockNode | B31 | 0x7c5adc | — |
| block_32 | BlockNode | B32 | 0x7c5bc4 | — |
| block_33 | BlockNode | B33 | 0x7c5ae8 | — |
| block_34 | BlockNode | B34 | 0x7c5af0 | — |
| block_35 | BlockNode | B35 | 0x7c5bc8 | — |
| stmt_0 | StmtNode | load | 0x7c59c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c59c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c59c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7c59c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c59f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7c59c8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c59c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7c59d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c59d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c59d4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7c59d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7c5a00, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | store | 0x7c59d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c59d8 | 11 |
| expr_23 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c59d8 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c59d8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c59d8 | 14 |
| expr_29 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c59d8 | 15 |
| expr_31 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c59d8 | 16 |
| expr_33 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c59d8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c59e8 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdc6a78, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7c59f4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c59f4 | 20 |
| expr_41 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0x1f8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c59f4 | 21 |
| expr_43 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c59f4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1f8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c59f4 | 23 |
| expr_47 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x1f8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c59f4 | 24 |
| expr_49 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x1f8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c59f4 | 25 |
| expr_51 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x1f8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c59f4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7c59f8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c59f8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c59fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x7c59fc | 30 |
| expr_61 | ExprNode | None (ram, 0x7c59d0, 1), (unique, 0x10000071, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c59fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c59fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000074, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c59fc | 33 |
| expr_67 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c59fc | 34 |
| expr_69 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c59fc | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c59fc | 36 |
| expr_73 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c59fc | 37 |
| expr_75 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c59fc | 38 |
| expr_77 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c59fc | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7c5a00 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c5a00 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c5a04 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005a, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7c5a04 | 43 |
| expr_87 | ExprNode | None (ram, 0x7c5a80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c5a04 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c5a14 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0xdc6a70, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7c5a14 | 46 |
| expr_93 | ExprNode | None (ram, 0x7c5a24, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7c5a18 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c5a18 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c5a1c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7c5a20 | 50 |
| expr_101 | ExprNode | None (ram, 0x7c5ab8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c5a2c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c5a3c | 52 |
| expr_105 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c5a3c | 53 |
| expr_107 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c5a3c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c5a48 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c5a4c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7c5a50 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c5a50 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026f, 8), (unique, 0x10000277, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c5a50 | 59 |
| expr_119 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c5a50 | 60 |
| expr_121 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000293, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c5a50 | 61 |
| expr_123 | ExprNode | (unique, 0x10000293, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7c5a54 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c5a54 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c5a54 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c5a54 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c5a68 | 66 |
| expr_133 | ExprNode | (unique, 0x10000227, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c5a68 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c5a68 | 68 |
| expr_137 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c5a68 | 69 |
| expr_139 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c5a68 | 70 |
| expr_141 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c5a68 | 71 |
| expr_143 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c5a68 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | load | 0x7c5a68 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7c5a68 | 74 |
| expr_149 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000024f, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7c5a74 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x1000029b, 8), (unique, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x7c5a74 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c5a74 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c5a74 | 78 |
| expr_157 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0xa0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c5a74 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c5a74 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c5a74 | 81 |
| expr_163 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0xa0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c5a74 | 82 |
| expr_165 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0xa0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c5a74 | 83 |
| expr_167 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c5a74 | 84 |
| expr_169 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c5a74 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7c5a78 | 86 |
| expr_173 | ExprNode | None (ram, 0x7c5ab8, 1), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7c5a7c | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c5a7c | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c5a80 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x7c5a80 | 90 |
| expr_181 | ExprNode | None (ram, 0x7c5ab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c5a80 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c5a80 | 92 |
| expr_185 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c5a80 | 93 |
| expr_187 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005d, 1), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c5a80 | 94 |
| expr_189 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c5a80 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c5a80 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c5a80 | 97 |
| expr_195 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c5a80 | 98 |
| expr_197 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c5a80 | 99 |
| expr_199 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7c5a84 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c5a84 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c5a88 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x7c5a88 | 103 |
| expr_207 | ExprNode | None (ram, 0x7c5b0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c5a88 | 104 |
| expr_209 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x100002ab, 1), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c5a88 | 105 |
| expr_211 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005b, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c5a88 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ab, 1) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7c5a94 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c5a94 | 108 |
| expr_217 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c5a94 | 109 |
| expr_219 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c5a94 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c5a9c | 111 |
| expr_223 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c5a9c | 112 |
| expr_225 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c5a9c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c5aa0 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c5aa4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x7c5aa8 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c5aa8 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025f, 8), (unique, 0x10000267, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c5aa8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c5aa8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c5aa8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7c5aac | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c5aac | 122 |
| expr_245 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c5aac | 123 |
| expr_247 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c5aac | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c5ab4 | 125 |
| expr_251 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7c5ab4 | 126 |
| expr_253 | ExprNode | None (ram, 0x7c5b0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c5ab8 | 127 |
| expr_255 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x7c5ab8 | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_258 | StmtNode | assignment | 0x7c5ab8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_260 | StmtNode | assignment | 0x7c5ab8 | 130 |
| expr_261 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)... | — | — |
| stmt_262 | StmtNode | assignment | 0x7c5ab8 | 131 |
| expr_263 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)... | — | — |
| stmt_264 | StmtNode | assignment | 0x7c5ab8 | 132 |
| expr_265 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)... | — | — |
| stmt_266 | StmtNode | load | 0x7c5abc | 133 |
| expr_267 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c5abc | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c5abc | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7c5ac4 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c5ac4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_276 | StmtNode | call | 0x7c5ac8 | 138 |
| expr_277 | ExprNode | (unique, 0x100002b8, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c5ac8 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c5ad0 | 140 |
| expr_281 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c5ad0 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c5ad8 | 142 |
| expr_285 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7c5ad8 | 143 |
| expr_287 | ExprNode | None (ram, 0x7c5adc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c5ad8 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c5adc | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c5adc | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x7c5ae0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c5ae0 | 148 |
| expr_297 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c5ae0 | 149 |
| expr_299 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0x120, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c5ae0 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x120, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c5ae0 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x120, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c5ae0 | 152 |
| expr_305 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x120, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c5ae0 | 153 |
| expr_307 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x120, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c5ae0 | 154 |
| expr_309 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x120, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c5ae0 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7c5ae8 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c5ae8 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c5aec | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x7c5aec | 159 |
| expr_319 | ExprNode | None (ram, 0x7c5bc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | store | 0x7c5af0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c5af0 | 161 |
| expr_323 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0x12a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c5af0 | 162 |
| expr_325 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c5af0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c5af0 | 164 |
| expr_329 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x12a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c5af0 | 165 |
| expr_331 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x12a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c5af0 | 166 |
| expr_333 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x12a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c5af0 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c5b00 | 168 |
| expr_337 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdc6a78, 4), (const, 0xffffffff, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7c5b08 | 169 |
| expr_339 | ExprNode | None (ram, 0x7c5bc8, 1) | — | — |
| stmt_340 | StmtNode | load | 0x7c5b0c | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c5b0c | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7c5b10 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c5b10 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c5b10 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c5b14 | 175 |
| expr_351 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c5b14 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c5b18 | 177 |
| expr_355 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7c5b18 | 178 |
| expr_357 | ExprNode | None (ram, 0x7c5b40, 1), (unique, 0x2000, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c5b18 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_360 | StmtNode | load | 0x7c5b24 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c5b24 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c5b28 | 182 |
| expr_365 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c5b28 | 183 |
| expr_367 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c5b2c | 184 |
| expr_369 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4048, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c5b2c | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c5b34 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c5b34 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | call | 0x7c5b38 | 188 |
| expr_377 | ExprNode | (unique, 0x100002b4, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x7c5b38 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b4, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7c5b3c | 190 |
| expr_381 | ExprNode | None (ram, 0x7c5b64, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c5b3c | 191 |
| expr_383 | ExprNode | (unique, 0x1000027f, 4) (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7c5b40 | 192 |
| expr_385 | ExprNode | None (ram, 0x7c5b84, 1), (register, 0x105, 1) | — | — |
| stmt_386 | StmtNode | load | 0x7c5b4c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c5b4c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c5b50 | 195 |
| expr_391 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c5b50 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c5b54 | 197 |
| expr_395 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4048, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c5b54 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c5b5c | 199 |
| expr_399 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c5b5c | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c5b60 | 201 |
| expr_403 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x7c5b60 | 202 |
| expr_405 | ExprNode | None (ram, 0x7c5b64, 1), (unique, 0x177b00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c5b60 | 203 |
| expr_407 | ExprNode | (unique, 0x10000283, 4) (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c5b60 | 204 |
| expr_409 | ExprNode | (unique, 0x10000287, 4) (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c5b64 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c5b64 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027f, 4), (unique, 0x10000283, 4), (uniq... | — | — |
| stmt_414 | StmtNode | store | 0x7c5b68 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c5b68 | 208 |
| expr_417 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c5b68 | 209 |
| expr_419 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0x173, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c5b68 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x173, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c5b68 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x173, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c5b68 | 212 |
| expr_425 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x173, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c5b68 | 213 |
| expr_427 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x173, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c5b68 | 214 |
| expr_429 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x173, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c5b68 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c5b78 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (ram, 0xdc6a74, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x7c5b7c | 217 |
| expr_435 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c5b7c | 218 |
| expr_437 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c5b7c | 219 |
| expr_439 | ExprNode | (unique, 0x10000257, 4) (register, 0x4040, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c5b7c | 220 |
| expr_441 | ExprNode | (unique, 0x1000025b, 4) (register, 0x4048, 4) | — | — |
| stmt_442 | StmtNode | store | 0x7c5b80 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c5b80 | 222 |
| expr_445 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c5b80 | 223 |
| expr_447 | ExprNode | (ram, 0x98dff4, 4) (ram, 0x98dff4, 4), (const, 0x18a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c5b80 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x18a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c5b80 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c5b80 | 226 |
| expr_453 | ExprNode | (ram, 0xdc6a70, 1) (ram, 0xdc6a70, 1), (const, 0x18a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c5b80 | 227 |
| expr_455 | ExprNode | (ram, 0xdc6a74, 4) (ram, 0xdc6a74, 4), (const, 0x18a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c5b80 | 228 |
| expr_457 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x18a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c5b80 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_460 | StmtNode | load | 0x7c5b84 | 230 |
| expr_461 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c5b84 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c59c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7c59c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 2 | 0x7c59c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7c59c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7c59f4, 1) |  | (ram, 0x7c59f4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7c59c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7c59c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 6 | 0x7c59d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7c59d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 8 | 0x7c59d4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7c59d4 | if ((unique, 0x31400, 1)) goto (ram, 0x7c5a00, 1) |  | (ram, 0x7c5a00, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x7c59d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x7c59d8 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x24, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x24, 4) | inferred |
| 12 | 0x7c59d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24, 4) | inferred |
| 13 | 0x7c59d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24, 4) | inferred |
| 14 | 0x7c59d8 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x24, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x24, 4) | inferred |
| 15 | 0x7c59d8 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x24, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x24, 4) | inferred |
| 16 | 0x7c59d8 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x24, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x24, 4) | inferred |
| 17 | 0x7c59d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x7c59e8 | (unique, 0x78c00, 4) = (ram, 0xdc6a78, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc6a78, 4), (const, 0xffffffff, 4) | exact |
| 19 | 0x7c59f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 20 | 0x7c59f4 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x1f8, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x1f8, 4) | inferred |
| 21 | 0x7c59f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | inferred |
| 22 | 0x7c59f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f8, 4) | inferred |
| 23 | 0x7c59f4 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x1f8, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x1f8, 4) | inferred |
| 24 | 0x7c59f4 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x1f8, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x1f8, 4) | inferred |
| 25 | 0x7c59f4 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x1f8, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x1f8, 4) | inferred |
| 26 | 0x7c59f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 27 | 0x7c59f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7c59f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 29 | 0x7c59fc | (unique, 0x10000071, 1) = int_notequal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x10000071, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 30 | 0x7c59fc | if ((unique, 0x10000071, 1)) goto (ram, 0x7c59d0, 1) |  | (ram, 0x7c59d0, 1), (unique, 0x10000071, 1) | inferred |
| 31 | 0x7c59fc | (unique, 0x10000074, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000074, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 32 | 0x7c59fc | (unique, 0x10000073, 1) = int_and((unique, 0x10000074, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000074, 1), (const, 0x1, 1) | inferred |
| 33 | 0x7c59fc | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | inferred |
| 34 | 0x7c59fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 35 | 0x7c59fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 36 | 0x7c59fc | (ram, 0xdc6a70, 1) = phi((ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1) | inferred |
| 37 | 0x7c59fc | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | inferred |
| 38 | 0x7c59fc | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 39 | 0x7c59fc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 40 | 0x7c5a00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7c5a00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x7c5a04 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005a, 1), (const, 0x0, 1) | inferred |
| 43 | 0x7c5a04 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c5a80, 1) |  | (ram, 0x7c5a80, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x7c5a04 | (unique, 0x1000005a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x7c5a14 | (unique, 0x31500, 1) = int_equal((ram, 0xdc6a70, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdc6a70, 1), (const, 0x0, 1) | inferred |
| 46 | 0x7c5a14 | if ((unique, 0x31500, 1)) goto (ram, 0x7c5a24, 1) |  | (ram, 0x7c5a24, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x7c5a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7c5a18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7c5a1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7c5a20 | if ((register, 0x108, 1)) goto (ram, 0x7c5ab8, 1) |  | (ram, 0x7c5ab8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7c5a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 52 | 0x7c5a3c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 53 | 0x7c5a3c | (unique, 0x100000cd, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7c5a3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7c5a48 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 56 | 0x7c5a4c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7c5a50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7c5a50 | (unique, 0x3b500, 8) = phi((unique, 0x1000026f, 8), (unique, 0x10000277, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026f, 8), (unique, 0x10000277, 8) | inferred |
| 59 | 0x7c5a50 | (unique, 0x1000026f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000026f, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x7c5a50 | (unique, 0x10000277, 8) = copy((unique, 0x10000293, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000293, 8) | inferred |
| 61 | 0x7c5a50 | (unique, 0x10000293, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000293, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x7c5a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7c5a54 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7c5a54 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7c5a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7c5a68 | (unique, 0x10000227, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7c5a68 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7c5a68 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7c5a68 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7c5a68 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7c5a68 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7c5a68 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 73 | 0x7c5a68 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 74 | 0x7c5a68 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 75 | 0x7c5a74 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x1000029b, 8), (unique, 0x100002a3, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x1000029b, 8), (unique, 0x100002a3, 8... | inferred |
| 76 | 0x7c5a74 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0xa0, 4) | inferred |
| 77 | 0x7c5a74 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0xa0, 4) | inferred |
| 78 | 0x7c5a74 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0xa0, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0xa0, 4) | inferred |
| 79 | 0x7c5a74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa0, 4) | inferred |
| 80 | 0x7c5a74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa0, 4) | inferred |
| 81 | 0x7c5a74 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0xa0, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0xa0, 4) | inferred |
| 82 | 0x7c5a74 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0xa0, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0xa0, 4) | inferred |
| 83 | 0x7c5a74 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0xa0, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0xa0, 4) | inferred |
| 84 | 0x7c5a74 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x7c5a74 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x7c5a78 | if ((register, 0x4000, 1)) goto (ram, 0x7c5ab8, 1) |  | (ram, 0x7c5ab8, 1), (register, 0x4000, 1) | inferred |
| 87 | 0x7c5a7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7c5a7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 89 | 0x7c5a80 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 90 | 0x7c5a80 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c5ab8, 1) |  | (ram, 0x7c5ab8, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x7c5a80 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 92 | 0x7c5a80 | (unique, 0x1000005d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000005d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 93 | 0x7c5a80 | (unique, 0x1000005e, 1) = int_and((unique, 0x1000005d, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000005d, 1), (const, 0x1, 1) | inferred |
| 94 | 0x7c5a80 | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | inferred |
| 95 | 0x7c5a80 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 96 | 0x7c5a80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 97 | 0x7c5a80 | (ram, 0xdc6a70, 1) = phi((ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1) | inferred |
| 98 | 0x7c5a80 | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | inferred |
| 99 | 0x7c5a80 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 100 | 0x7c5a84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x7c5a84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 102 | 0x7c5a88 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 103 | 0x7c5a88 | if ((unique, 0x30c00, 1)) goto (ram, 0x7c5b0c, 1) |  | (ram, 0x7c5b0c, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x7c5a88 | (unique, 0x1000005b, 1) = int_right((unique, 0x100002ab, 1), (const, 0x1, 4)) | (unique, 0x1000005b, 1) | (unique, 0x100002ab, 1), (const, 0x1, 4) | inferred |
| 105 | 0x7c5a88 | (unique, 0x1000005c, 1) = int_and((unique, 0x1000005b, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000005b, 1), (const, 0x1, 1) | inferred |
| 106 | 0x7c5a88 | (unique, 0x100002ab, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ab, 1) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x7c5a94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7c5a94 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7c5a94 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7c5a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7c5a9c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 112 | 0x7c5a9c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7c5a9c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 114 | 0x7c5aa0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 115 | 0x7c5aa4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7c5aa8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x7c5aa8 | (unique, 0x3b500, 8) = phi((unique, 0x1000025f, 8), (unique, 0x10000267, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025f, 8), (unique, 0x10000267, 8) | inferred |
| 118 | 0x7c5aa8 | (unique, 0x1000025f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025f, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x7c5aa8 | (unique, 0x10000267, 8) = copy((unique, 0x100002ac, 8)) | (unique, 0x10000267, 8) | (unique, 0x100002ac, 8) | inferred |
| 120 | 0x7c5aa8 | (unique, 0x100002ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ac, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x7c5aac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7c5aac | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7c5aac | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7c5aac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7c5ab4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7c5ab4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c5b0c, 1) |  | (ram, 0x7c5b0c, 1), (unique, 0x2b00, 1) | inferred |
| 127 | 0x7c5ab8 | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0... | inferred |
| 128 | 0x7c5ab8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 129 | 0x7c5ab8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 130 | 0x7c5ab8 | (ram, 0xdc6a70, 1) = phi((ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0... | inferred |
| 131 | 0x7c5ab8 | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0... | inferred |
| 132 | 0x7c5ab8 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0... | inferred |
| 133 | 0x7c5abc | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x7c5abc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 135 | 0x7c5abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 136 | 0x7c5ac4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7c5ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 138 | 0x7c5ac8 | (unique, 0x100002b8, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002b8, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x7c5ac8 | (register, 0x5000, 4) = cast((unique, 0x100002b8, 4)) | (register, 0x5000, 4) | (unique, 0x100002b8, 4) | inferred |
| 140 | 0x7c5ad0 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 141 | 0x7c5ad0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 142 | 0x7c5ad8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x7c5ad8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7c5adc, 1) |  | (ram, 0x7c5adc, 1), (unique, 0x177b00, 1) | inferred |
| 144 | 0x7c5ad8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x7c5adc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x7c5adc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x7c5ae0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 148 | 0x7c5ae0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 149 | 0x7c5ae0 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x120, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x120, 4) | inferred |
| 150 | 0x7c5ae0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x120, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x120, 4) | inferred |
| 151 | 0x7c5ae0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x120, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x120, 4) | inferred |
| 152 | 0x7c5ae0 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x120, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x120, 4) | inferred |
| 153 | 0x7c5ae0 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x120, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x120, 4) | inferred |
| 154 | 0x7c5ae0 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x120, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x120, 4) | inferred |
| 155 | 0x7c5ae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 156 | 0x7c5ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x7c5ae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 158 | 0x7c5aec | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x7c5aec | if ((unique, 0x31300, 1)) goto (ram, 0x7c5bc8, 1) |  | (ram, 0x7c5bc8, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x7c5af0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 161 | 0x7c5af0 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x12a, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x12a, 4) | inferred |
| 162 | 0x7c5af0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12a, 4) | inferred |
| 163 | 0x7c5af0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12a, 4) | inferred |
| 164 | 0x7c5af0 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x12a, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x12a, 4) | inferred |
| 165 | 0x7c5af0 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x12a, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x12a, 4) | inferred |
| 166 | 0x7c5af0 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x12a, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x12a, 4) | inferred |
| 167 | 0x7c5af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 168 | 0x7c5b00 | (unique, 0x78c00, 4) = (ram, 0xdc6a78, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc6a78, 4), (const, 0xffffffff, 4) | exact |
| 169 | 0x7c5b08 | branch((ram, 0x7c5bc8, 1)) |  | (ram, 0x7c5bc8, 1) | inferred |
| 170 | 0x7c5b0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x7c5b0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 172 | 0x7c5b10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x7c5b10 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x7c5b10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 175 | 0x7c5b14 | (register, 0x105, 1) = int_less((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 176 | 0x7c5b14 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 177 | 0x7c5b18 | (unique, 0x2000, 1) = int_less((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2000, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 178 | 0x7c5b18 | if ((unique, 0x2000, 1)) goto (ram, 0x7c5b40, 1) |  | (ram, 0x7c5b40, 1), (unique, 0x2000, 1) | inferred |
| 179 | 0x7c5b18 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x7c5b24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7c5b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 182 | 0x7c5b28 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 183 | 0x7c5b28 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 184 | 0x7c5b2c | (unique, 0x2b9700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9700, 8) | (register, 0x4048, 4) | inferred |
| 185 | 0x7c5b2c | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 186 | 0x7c5b34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 187 | 0x7c5b34 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x7c5b38 | (unique, 0x100002b4, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x100002b4, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x7c5b38 | (register, 0x5000, 4) = cast((unique, 0x100002b4, 4)) | (register, 0x5000, 4) | (unique, 0x100002b4, 4) | inferred |
| 190 | 0x7c5b3c | branch((ram, 0x7c5b64, 1)) |  | (ram, 0x7c5b64, 1) | inferred |
| 191 | 0x7c5b3c | (unique, 0x1000027f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000027f, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x7c5b40 | if ((register, 0x105, 1)) goto (ram, 0x7c5b84, 1) |  | (ram, 0x7c5b84, 1), (register, 0x105, 1) | inferred |
| 193 | 0x7c5b4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x7c5b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 195 | 0x7c5b50 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 196 | 0x7c5b50 | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 197 | 0x7c5b54 | (unique, 0x2b9700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9700, 8) | (register, 0x4048, 4) | inferred |
| 198 | 0x7c5b54 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 199 | 0x7c5b5c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 200 | 0x7c5b5c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 201 | 0x7c5b60 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x7c5b60 | if ((unique, 0x177b00, 1)) goto (ram, 0x7c5b64, 1) |  | (ram, 0x7c5b64, 1), (unique, 0x177b00, 1) | inferred |
| 203 | 0x7c5b60 | (unique, 0x10000283, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000283, 4) | (register, 0x5000, 4) | inferred |
| 204 | 0x7c5b60 | (unique, 0x10000287, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000287, 4) | (register, 0x5040, 4) | inferred |
| 205 | 0x7c5b64 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x7c5b64 | (register, 0x5000, 4) = phi((unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique, 0x10000287, 4)) | (register, 0x5000, 4) | (unique, 0x1000027f, 4), (unique, 0x10000283, 4), (unique, 0x100002... | inferred |
| 207 | 0x7c5b68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 208 | 0x7c5b68 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 209 | 0x7c5b68 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x173, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x173, 4) | inferred |
| 210 | 0x7c5b68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x173, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x173, 4) | inferred |
| 211 | 0x7c5b68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x173, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x173, 4) | inferred |
| 212 | 0x7c5b68 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x173, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x173, 4) | inferred |
| 213 | 0x7c5b68 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x173, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x173, 4) | inferred |
| 214 | 0x7c5b68 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x173, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x173, 4) | inferred |
| 215 | 0x7c5b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 216 | 0x7c5b78 | (register, 0x108, 1) = int_notequal((ram, 0xdc6a74, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xdc6a74, 4), (const, 0x0, 4) | inferred |
| 217 | 0x7c5b7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 218 | 0x7c5b7c | (unique, 0x3b200, 4) = phi((unique, 0x10000257, 4), (unique, 0x1000025b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | inferred |
| 219 | 0x7c5b7c | (unique, 0x10000257, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000257, 4) | (register, 0x4040, 4) | inferred |
| 220 | 0x7c5b7c | (unique, 0x1000025b, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000025b, 4) | (register, 0x4048, 4) | inferred |
| 221 | 0x7c5b80 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 222 | 0x7c5b80 | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 223 | 0x7c5b80 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x18a, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x18a, 4) | inferred |
| 224 | 0x7c5b80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18a, 4) | inferred |
| 225 | 0x7c5b80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18a, 4) | inferred |
| 226 | 0x7c5b80 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x18a, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x18a, 4) | inferred |
| 227 | 0x7c5b80 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x18a, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x18a, 4) | inferred |
| 228 | 0x7c5b80 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x18a, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x18a, 4) | inferred |
| 229 | 0x7c5b80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 230 | 0x7c5b84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x7c5b84 | (register, 0x4040, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 232 | 0x7c5b84 | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | inferred |
| 233 | 0x7c5b84 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 234 | 0x7c5b84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 235 | 0x7c5b84 | (ram, 0xdc6a70, 1) = phi((ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1) | inferred |
| 236 | 0x7c5b84 | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | inferred |
| 237 | 0x7c5b84 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 238 | 0x7c5b84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 239 | 0x7c5b88 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 240 | 0x7c5b8c | if ((register, 0x108, 1)) goto (ram, 0x7c5ae4, 1) |  | (ram, 0x7c5ae4, 1), (register, 0x108, 1) | inferred |
| 241 | 0x7c5bb4 | (register, 0x5060, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5060, 4) | (const, 0x3f19999a, 4) | inferred |
| 242 | 0x7c5bb8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbd75c28f, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbd75c28f, 4) | inferred |
| 243 | 0x7c5bb8 | (register, 0x5000, 4) = float_add((ram, 0x98dff4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0x98dff4, 4), (unique, 0x176400, 4) | inferred |
| 244 | 0x7c5bbc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 245 | 0x7c5bbc | if ((unique, 0x177b00, 1)) goto (ram, 0x7c5bc0, 1) |  | (ram, 0x7c5bc0, 1), (unique, 0x177b00, 1) | inferred |
| 246 | 0x7c5bbc | (unique, 0x1000028b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000028b, 4) | (register, 0x5000, 4) | inferred |
| 247 | 0x7c5bbc | (unique, 0x1000028f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000028f, 4) | (register, 0x5060, 4) | inferred |
| 248 | 0x7c5bc4 | (unique, 0x10000072, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000072, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 249 | 0x7c5bc4 | if ((unique, 0x10000072, 1)) goto (ram, 0x7c5ae8, 1) |  | (ram, 0x7c5ae8, 1), (unique, 0x10000072, 1) | inferred |
| 250 | 0x7c5bc4 | (ram, 0x98dff4, 4) = phi((unique, 0x1000028b, 4), (unique, 0x1000028f, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (unique, 0x1000028b, 4), (unique, 0x1000028f, 4), (ram, 0x98dff4, 4... | inferred |
| 251 | 0x7c5bc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 252 | 0x7c5bc4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 253 | 0x7c5bc4 | (ram, 0xdc6a70, 1) = phi((ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0... | inferred |
| 254 | 0x7c5bc4 | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0... | inferred |
| 255 | 0x7c5bc4 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0... | inferred |
| 256 | 0x7c5bc4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 257 | 0x7c5bc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 258 | 0x7c5bc8 | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x139, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x139, 4) | inferred |
| 259 | 0x7c5bc8 | (ram, 0x98dff4, 4) = phi((ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (ram, 0x98dff4, 4), (ram, 0x98dff4, 4) | inferred |
| 260 | 0x7c5bc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x139, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x139, 4) | inferred |
| 261 | 0x7c5bc8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 262 | 0x7c5bc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 263 | 0x7c5bc8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 264 | 0x7c5bc8 | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x139, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x139, 4) | inferred |
| 265 | 0x7c5bc8 | (ram, 0xdc6a70, 1) = phi((ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1), (ram, 0xdc6a70, 1) | inferred |
| 266 | 0x7c5bc8 | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x139, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x139, 4) | inferred |
| 267 | 0x7c5bc8 | (ram, 0xdc6a74, 4) = phi((ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4), (ram, 0xdc6a74, 4) | inferred |
| 268 | 0x7c5bc8 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x139, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x139, 4) | inferred |
| 269 | 0x7c5bc8 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (unique, 0x78c00, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (unique, 0x78c00, 4) | inferred |
| 270 | 0x7c5bc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 271 | 0x7c5bcc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 272 | 0x7c5bcc | (ram, 0x98dff4, 4) = indirect((ram, 0x98dff4, 4), (const, 0x13d, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4), (const, 0x13d, 4) | inferred |
| 273 | 0x7c5bcc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13d, 4) | inferred |
| 274 | 0x7c5bcc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 275 | 0x7c5bcc | (ram, 0xdc6a70, 1) = indirect((ram, 0xdc6a70, 1), (const, 0x13d, 4)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1), (const, 0x13d, 4) | inferred |
| 276 | 0x7c5bcc | (ram, 0xdc6a74, 4) = indirect((ram, 0xdc6a74, 4), (const, 0x13d, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4), (const, 0x13d, 4) | inferred |
| 277 | 0x7c5bcc | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x13d, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x13d, 4) | inferred |
| 278 | 0x7c5bcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 279 | 0x7c5bd0 | (ram, 0x98dff4, 4) = copy((ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4) | inferred |
| 280 | 0x7c5bd0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 281 | 0x7c5bd0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 282 | 0x7c5bd0 | (ram, 0xdc6a70, 1) = copy((ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1) | inferred |
| 283 | 0x7c5bd0 | (ram, 0xdc6a74, 4) = copy((ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4) | inferred |
| 284 | 0x7c5bd0 | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 285 | 0x7c5bdc | return  |  | (const, 0x0, 8) | inferred |
| 286 | 0x7c5bdc | (ram, 0x98dff4, 4) = copy((ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4) | inferred |
| 287 | 0x7c5bdc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 288 | 0x7c5bdc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 289 | 0x7c5bdc | (ram, 0xdc6a70, 1) = copy((ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1) | inferred |
| 290 | 0x7c5bdc | (ram, 0xdc6a74, 4) = copy((ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4) | inferred |
| 291 | 0x7c5bdc | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 292 | 0x7c5bdc | (ram, 0x98dff4, 4) = copy((ram, 0x98dff4, 4)) | (ram, 0x98dff4, 4) | (ram, 0x98dff4, 4) | inferred |
| 293 | 0x7c5bdc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 294 | 0x7c5bdc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 295 | 0x7c5bdc | (ram, 0xdc6a70, 1) = copy((ram, 0xdc6a70, 1)) | (ram, 0xdc6a70, 1) | (ram, 0xdc6a70, 1) | inferred |
| 296 | 0x7c5bdc | (ram, 0xdc6a74, 4) = copy((ram, 0xdc6a74, 4)) | (ram, 0xdc6a74, 4) | (ram, 0xdc6a74, 4) | inferred |
| 297 | 0x7c5bdc | (ram, 0xdc6a78, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xdc6a78, 4) | (unique, 0x78c00, 4) | inferred |
| 298 | 0x7c5bdc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x7c59ac\n0x7c59c4"]
    BB1["Block 1\n0x7c59f4\n0x7c59fc"]
    BB2["Block 2\n0x7c59c8\n0x7c59cc"]
    BB3["Block 3\n0x7c59fc\n0x7c59fc"]
    BB4["Block 4\n0x7c59d0\n0x7c59d4"]
    BB5["Block 5\n0x7c59d8\n0x7c5bdc"]
    BB6["Block 6\n0x7c5a00\n0x7c5a04"]
    BB7["Block 7\n0x7c5a08\n0x7c5a14"]
    BB8["Block 8\n0x7c5a18\n0x7c5a20"]
    BB9["Block 9\n0x7c5a24\n0x7c5a50"]
    BB10["Block 10\n0x7c5a50\n0x7c5a50"]
    BB11["Block 11\n0x7c5a50\n0x7c5a78"]
    BB12["Block 12\n0x7c5a7c\n0x7c5a7c"]
    BB13["Block 13\n0x7c5a80\n0x7c5a80"]
    BB14["Block 14\n0x7c5a84\n0x7c5a88"]
    BB15["Block 15\n0x7c5a8c\n0x7c5aa8"]
    BB16["Block 16\n0x7c5aa8\n0x7c5aa8"]
    BB17["Block 17\n0x7c5aa8\n0x7c5ab4"]
    BB18["Block 18\n0x7c5b0c\n0x7c5b18"]
    BB19["Block 19\n0x7c5b40\n0x7c5b40"]
    BB20["Block 20\n0x7c5b44\n0x7c5b60"]
    BB21["Block 21\n0x7c5b60\n0x7c5b60"]
    BB22["Block 22\n0x7c5b1c\n0x7c5b3c"]
    BB23["Block 23\n0x7c5b64\n0x7c5b7c"]
    BB24["Block 24\n0x7c5b7c\n0x7c5b7c"]
    BB25["Block 25\n0x7c5b7c\n0x7c5b80"]
    BB26["Block 26\n0x7c5b84\n0x7c5b8c"]
    BB27["Block 27\n0x7c5b90\n0x7c5bbc"]
    BB28["Block 28\n0x7c5bbc\n0x7c5bbc"]
    BB29["Block 29\n0x7c5ab8\n0x7c5ad8"]
    BB30["Block 30\n0x7c5ad8\n0x7c5ad8"]
    BB31["Block 31\n0x7c5adc\n0x7c5ae0"]
    BB32["Block 32\n0x7c5bc4\n0x7c5bc4"]
    BB33["Block 33\n0x7c5ae8\n0x7c5aec"]
    BB34["Block 34\n0x7c5af0\n0x7c5b08"]
    BB35["Block 35\n0x7c5bc8\n0x7c5bdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c59ac | 0x7c59c4 | 0 | 2 |
| 1 | 0x7c59f4 | 0x7c59fc | 1 | 1 |
| 2 | 0x7c59c8 | 0x7c59cc | 1 | 1 |
| 3 | 0x7c59fc | 0x7c59fc | 2 | 2 |
| 4 | 0x7c59d0 | 0x7c59d4 | 1 | 2 |
| 5 | 0x7c59d8 | 0x7c5bdc | 1 | 0 |
| 6 | 0x7c5a00 | 0x7c5a04 | 2 | 2 |
| 7 | 0x7c5a08 | 0x7c5a14 | 1 | 2 |
| 8 | 0x7c5a18 | 0x7c5a20 | 1 | 2 |
| 9 | 0x7c5a24 | 0x7c5a50 | 2 | 2 |
| 10 | 0x7c5a50 | 0x7c5a50 | 1 | 1 |
| 11 | 0x7c5a50 | 0x7c5a78 | 2 | 2 |
| 12 | 0x7c5a7c | 0x7c5a7c | 1 | 1 |
| 13 | 0x7c5a80 | 0x7c5a80 | 2 | 2 |
| 14 | 0x7c5a84 | 0x7c5a88 | 1 | 2 |
| 15 | 0x7c5a8c | 0x7c5aa8 | 1 | 2 |
| 16 | 0x7c5aa8 | 0x7c5aa8 | 1 | 1 |
| 17 | 0x7c5aa8 | 0x7c5ab4 | 2 | 2 |
| 18 | 0x7c5b0c | 0x7c5b18 | 2 | 2 |
| 19 | 0x7c5b40 | 0x7c5b40 | 1 | 2 |
| 20 | 0x7c5b44 | 0x7c5b60 | 1 | 2 |
| 21 | 0x7c5b60 | 0x7c5b60 | 1 | 1 |
| 22 | 0x7c5b1c | 0x7c5b3c | 1 | 1 |
| 23 | 0x7c5b64 | 0x7c5b7c | 3 | 2 |
| 24 | 0x7c5b7c | 0x7c5b7c | 1 | 1 |
| 25 | 0x7c5b7c | 0x7c5b80 | 2 | 1 |
| 26 | 0x7c5b84 | 0x7c5b8c | 2 | 2 |
| 27 | 0x7c5b90 | 0x7c5bbc | 1 | 2 |
| 28 | 0x7c5bbc | 0x7c5bbc | 1 | 1 |
| 29 | 0x7c5ab8 | 0x7c5ad8 | 4 | 2 |
| 30 | 0x7c5ad8 | 0x7c5ad8 | 1 | 1 |
| 31 | 0x7c5adc | 0x7c5ae0 | 2 | 1 |
| 32 | 0x7c5bc4 | 0x7c5bc4 | 4 | 2 |
| 33 | 0x7c5ae8 | 0x7c5aec | 1 | 2 |
| 34 | 0x7c5af0 | 0x7c5b08 | 1 | 1 |
| 35 | 0x7c5bc8 | 0x7c5bdc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7c59ac\n0x7c59c7"]
    BB1["Block 1\n0x7c59c8\n0x7c59cf"]
    BB2["Block 2\n0x7c59d0\n0x7c59d7"]
    BB3["Block 3\n0x7c59d8\n0x7c59f3"]
    BB4["Block 4\n0x7c59f4\n0x7c59ff"]
    BB5["Block 5\n0x7c5a00\n0x7c5a07"]
    BB6["Block 6\n0x7c5a08\n0x7c5a17"]
    BB7["Block 7\n0x7c5a18\n0x7c5a23"]
    BB8["Block 8\n0x7c5a24\n0x7c5a7b"]
    BB9["Block 9\n0x7c5a7c\n0x7c5a7f"]
    BB10["Block 10\n0x7c5a80\n0x7c5a83"]
    BB11["Block 11\n0x7c5a84\n0x7c5a8b"]
    BB12["Block 12\n0x7c5a8c\n0x7c5ab7"]
    BB13["Block 13\n0x7c5ab8\n0x7c5ae3"]
    BB14["Block 14\n0x7c5ae4\n0x7c5ae7"]
    BB15["Block 15\n0x7c5ae8\n0x7c5aef"]
    BB16["Block 16\n0x7c5af0\n0x7c5b0b"]
    BB17["Block 17\n0x7c5b0c\n0x7c5b1b"]
    BB18["Block 18\n0x7c5b1c\n0x7c5b3f"]
    BB19["Block 19\n0x7c5b40\n0x7c5b43"]
    BB20["Block 20\n0x7c5b44\n0x7c5b63"]
    BB21["Block 21\n0x7c5b64\n0x7c5b83"]
    BB22["Block 22\n0x7c5b84\n0x7c5b8f"]
    BB23["Block 23\n0x7c5b90\n0x7c5bc7"]
    BB24["Block 24\n0x7c5bc8\n0x7c5bcf"]
    BB25["Block 25\n0x7c5bd0\n0x7c5bdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB25
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB14
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB15
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c59ac | 0x7c59c7 | 7 |
| 1 | 0x7c59c8 | 0x7c59cf | 2 |
| 2 | 0x7c59d0 | 0x7c59d7 | 2 |
| 3 | 0x7c59d8 | 0x7c59f3 | 7 |
| 4 | 0x7c59f4 | 0x7c59ff | 3 |
| 5 | 0x7c5a00 | 0x7c5a07 | 2 |
| 6 | 0x7c5a08 | 0x7c5a17 | 4 |
| 7 | 0x7c5a18 | 0x7c5a23 | 3 |
| 8 | 0x7c5a24 | 0x7c5a7b | 22 |
| 9 | 0x7c5a7c | 0x7c5a7f | 1 |
| 10 | 0x7c5a80 | 0x7c5a83 | 1 |
| 11 | 0x7c5a84 | 0x7c5a8b | 2 |
| 12 | 0x7c5a8c | 0x7c5ab7 | 11 |
| 13 | 0x7c5ab8 | 0x7c5ae3 | 11 |
| 14 | 0x7c5ae4 | 0x7c5ae7 | 1 |
| 15 | 0x7c5ae8 | 0x7c5aef | 2 |
| 16 | 0x7c5af0 | 0x7c5b0b | 7 |
| 17 | 0x7c5b0c | 0x7c5b1b | 4 |
| 18 | 0x7c5b1c | 0x7c5b3f | 9 |
| 19 | 0x7c5b40 | 0x7c5b43 | 1 |
| 20 | 0x7c5b44 | 0x7c5b63 | 8 |
| 21 | 0x7c5b64 | 0x7c5b83 | 8 |
| 22 | 0x7c5b84 | 0x7c5b8f | 3 |
| 23 | 0x7c5b90 | 0x7c5bc7 | 14 |
| 24 | 0x7c5bc8 | 0x7c5bcf | 2 |
| 25 | 0x7c5bd0 | 0x7c5bdf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 13 | 14 |
| 14 | 15 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 18 | 23 |
| 26 | 27 |
| 27 | 28 |
| 29 | 30 |
| 29 | 31 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRegisteredCorona * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Update -->|"call"| GetIsLineOfSightClear_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCoronas` | `0x7c5be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x7c5a74` | No | Yes | GetIsLineOfSightClear |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7c5ac8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7c5b38` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886100` | — | — | INDIRECTION | No | Yes |
| `0x9091d8` | — | — | DATA | No | Yes |
| `0x7c5cb8` | CCoronas::Update | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRegisteredCorona`

```mermaid
classDiagram
    class CRegisteredCorona {
        CVector Coordinates
        u_native Identifier
        RwTexture * pTex
        float Size
        float NormalAngle
        Update()
    }
    note "No inheritance relations found"
```

