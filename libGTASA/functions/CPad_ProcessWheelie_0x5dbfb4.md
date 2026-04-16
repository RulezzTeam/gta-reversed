# Function: `ProcessWheelie`

> **Qualified Name:** `CPad::ProcessWheelie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dbfb4` |
| **Signature** | `void ProcessWheelie(CPad * this, float fSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x5dbfb4` .. `0x5dc137` |

## Function Metadata

**Comment:**

Pad.cpp:1151
DWARF DIE: a1064d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessWheelie(CPad * this, float fSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dbfb4
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void ProcessWheelie(CPad * this, float fSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:1151
   DWARF DIE: a1064d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessWheelie(CPad * this, float fSpeed) */

void __thiscall CPad::ProcessWheelie(CPad *this,float fSpeed)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  
  if (((15.0 < fSpeed) &&
      (bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_ACCELERATE,false,1), bVar1)) ||
     (bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_DRIVE_HYBRID,false,1), bVar1)) {
    this->bWheelie = '\x01';
    fStartWheelieTimer = 0.0;
  }
  else if (this->bWheelie == '\0') goto LAB_005dc100;
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  fStartWheelieTimer =
       fStartWheelieTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0;
  bVar1 = CTouchInterface::IsTouched(WIDGET_ACCELERATE,(CVector2D *)0x0,1);
  if ((bVar1) || (bVar1 = CTouchInterface::IsTouched(WIDGET_DRIVE_HYBRID,(CVector2D *)0x0,1), bVar1)
     ) {
    pCVar2 = FindPlayerPed(-1);
    if (((pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy < 0.5) {
      this->fBikeStickY = 255.0;
    }
    pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    if (0.2 <= ((pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy) {
      fWheelieResetTimer = 0.0;
      return;
    }
                    /* Begin: inline float GetTimeStepInSeconds(void) */
    fWheelieResetTimer = fWheelieResetTimer + CTimer::ms_fTimeStep / 50.0;
    if (1.5 < fWheelieResetTimer) {
      this->bWheelie = '\0';
      (this->NewState).LeftStickY = 0;
      return;
    }
    return;
  }
LAB_005dc100:
  if (0.2 < fStartWheelieTimer) {
    this->bWheelie = '\0';
    fWheelieResetTimer = 0.0;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dbfd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41700000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1 | `0x5dbfd4` | **CBRANCH** | `` | `(ram, 0x5dbfec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5dbfe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x2, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 3 | `0x5dbfe4` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5dbfe4` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5dbfe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5dbfe8` | **CBRANCH** | `` | `(ram, 0x5dc000, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5dbfec` | **MULTIEQUAL** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5dbfec` | **MULTIEQUAL** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5dbfec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5dbff8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x9e, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 11 | `0x5dbff8` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dbff8` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5dbff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5dbffc` | **CBRANCH** | `` | `(ram, 0x5dc018, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5dc000` | **MULTIEQUAL** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5dc000` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5dc00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x5dc00c` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5dc00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5dc00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dc010` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5dc014` | **BRANCH** | `` | `(ram, 0x5dc024, 1)` | Unconditional jump to target address |
| 23 | `0x5dc018` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x5dc018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5dc020` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x5dc020` | **CBRANCH** | `` | `(ram, 0x5dc100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dc024` | **MULTIEQUAL** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5dc024` | **MULTIEQUAL** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5dc024` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5dc048` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x5dc04c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 32 | `0x5dc050` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 33 | `0x5dc054` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000145, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5dc054` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 35 | `0x5dc054` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 36 | `0x5dc058` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 37 | `0x5dc05c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcc2cc4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x5dc070` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x5dc070` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(register, 0x5000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5dc070` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dc070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5dc074` | **CBRANCH** | `` | `(ram, 0x5dc08c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dc084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 44 | `0x5dc084` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5dc084` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5dc084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5dc088` | **CBRANCH** | `` | `(ram, 0x5dc100, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5dc08c` | **MULTIEQUAL** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5dc08c` | **MULTIEQUAL** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5dc08c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5dc090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 52 | `0x5dc090` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5dc090` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5dc090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5dc094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5dc094` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5dc094` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5dc094` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5dc094` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5dc094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5dc09c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x5dc09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5dc0a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 64 | `0x5dc0a4` | **CBRANCH** | `` | `(ram, 0x5dc0b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5dc0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4)` | Store value to memory address |
| 66 | `0x5dc0ac` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5dc0ac` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5dc0ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5dc0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5dc0b0` | **MULTIEQUAL** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dc0b0` | **MULTIEQUAL** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dc0b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dc0b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 74 | `0x5dc0b4` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5dc0b4` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5dc0b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5dc0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x5dc0b8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5dc0b8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5dc0b8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5dc0b8` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5dc0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5dc0c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x5dc0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5dc0c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x5dc0cc` | **CBRANCH** | `` | `(ram, 0x5dc11c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5dc0dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 88 | `0x5dc0e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcc2cc8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 89 | `0x5dc0f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 90 | `0x5dc0f0` | **CBRANCH** | `` | `(ram, 0x5dc124, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5dc0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x5dc0f4` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5dc0f4` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(register, 0x5000, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5dc0f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5dc0f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5dc0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 97 | `0x5dc0f8` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5dc0f8` | **INDIRECT** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5dc0f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5dc0f8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5dc0f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ae, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5dc100` | **MULTIEQUAL** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5dc100` | **MULTIEQUAL** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5dc100` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5dc100` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5dc114` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xcc2cc4, 4)` | Floating-point less-than |
| 107 | `0x5dc114` | **CBRANCH** | `` | `(ram, 0x5dc124, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5dc118` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x5dc118` | **INDIRECT** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5dc118` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5dc124` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4)` | Direct copy/assignment of a value |
| 112 | `0x5dc124` | **COPY** | `(ram, 0xcc2cc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x5dc124` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 114 | `0x5dc134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4)` | Direct copy/assignment of a value |
| 116 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4)` | Direct copy/assignment of a value |
| 117 | `0x5dc134` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 118 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4)` | Direct copy/assignment of a value |
| 119 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4)` | Direct copy/assignment of a value |
| 120 | `0x5dc134` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 121 | `0x5dc134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4)` | Direct copy/assignment of a value |
| 123 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc8, 4)` | `(ram, 0xcc2cc8, 4)` | Direct copy/assignment of a value |
| 124 | `0x5dc134` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 125 | `0x5dc134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4)` | Direct copy/assignment of a value |
| 127 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x5dc134` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 129 | `0x5dc134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc4, 4)` | `(ram, 0xcc2cc4, 4)` | Direct copy/assignment of a value |
| 131 | `0x5dc134` | **COPY** | `(ram, 0xcc2cc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x5dc134` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 133 | `0x5dc134` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 164 | 1155 | 991 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 197 | 1159 | 962 |
| fSpeed | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 49 | 54 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 65 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 146 | 151 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 156 | 161 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1153 | 1165 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fSpeed | float | 1 |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dbfb4 | — |
| block_1 | BlockNode | B1 | 0x5dbfd8 | — |
| block_2 | BlockNode | B2 | 0x5dbfec | — |
| block_3 | BlockNode | B3 | 0x5dc000 | — |
| block_4 | BlockNode | B4 | 0x5dc018 | — |
| block_5 | BlockNode | B5 | 0x5dc024 | — |
| block_6 | BlockNode | B6 | 0x5dc078 | — |
| block_7 | BlockNode | B7 | 0x5dc08c | — |
| block_8 | BlockNode | B8 | 0x5dc0a8 | — |
| block_9 | BlockNode | B9 | 0x5dc0b0 | — |
| block_10 | BlockNode | B10 | 0x5dc0d0 | — |
| block_11 | BlockNode | B11 | 0x5dc124 | — |
| block_12 | BlockNode | B12 | 0x5dc0f4 | — |
| block_13 | BlockNode | B13 | 0x5dc11c | — |
| block_14 | BlockNode | B14 | 0x5dc100 | — |
| block_15 | BlockNode | B15 | 0x5dc124 | — |
| block_16 | BlockNode | B16 | 0x5dc118 | — |
| stmt_0 | StmtNode | assignment | 0x5dbfd4 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (const, 0x41700000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5dbfd4 | 1 |
| expr_3 | ExprNode | None (ram, 0x5dbfec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5dbfe4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x2, 4), (const, 0x0, 1), (... | — | — |
| stmt_6 | StmtNode | assignment | 0x5dbfe4 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dbfe4 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dbfe4 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5dbfe8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5dc000, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dbfec | 7 |
| expr_15 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dbfec | 8 |
| expr_17 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dbfec | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5dbff8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x9e, 4), (const, 0x0, 1), ... | — | — |
| stmt_22 | StmtNode | assignment | 0x5dbff8 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dbff8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dbff8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5dbffc | 14 |
| expr_29 | ExprNode | None (ram, 0x5dc018, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc000 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc000 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5dc00c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dc00c | 18 |
| expr_37 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dc00c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dc00c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dc010 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2cc4, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5dc014 | 22 |
| expr_45 | ExprNode | None (ram, 0x5dc024, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5dc018 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dc018 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc020 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5dc020 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dc100, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dc024 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dc024 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dc024 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dc048 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dc04c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc050 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc054 | 33 |
| expr_67 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000145, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc054 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dc054 | 35 |
| expr_71 | ExprNode | (unique, 0x10000145, 4) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dc058 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dc05c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0xcc2cc4, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5dc070 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (... | — | — |
| stmt_78 | StmtNode | assignment | 0x5dc070 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2cc4, 4) (register, 0x5000, 4), (const, 0x92, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dc070 | 40 |
| expr_81 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0x92, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dc070 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5dc074 | 42 |
| expr_85 | ExprNode | None (ram, 0x5dc08c, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | call | 0x5dc084 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x9e, 4), (const, 0x0, 8), ... | — | — |
| stmt_88 | StmtNode | assignment | 0x5dc084 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0x9c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dc084 | 45 |
| expr_91 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0x9c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dc084 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5dc088 | 47 |
| expr_95 | ExprNode | None (ram, 0x5dc100, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dc08c | 48 |
| expr_97 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dc08c | 49 |
| expr_99 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dc08c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5dc090 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dc090 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0xa4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dc090 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0xa4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5dc090 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5dc094 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc094 | 56 |
| expr_113 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dc094 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dc094 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dc094 | 59 |
| expr_119 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dc094 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5dc09c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dc09c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5dc0a0 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5dc0a4 | 64 |
| expr_129 | ExprNode | None (ram, 0x5dc0b0, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | store | 0x5dc0ac | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dc0ac | 66 |
| expr_133 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0xc2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dc0ac | 67 |
| expr_135 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0xc2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dc0ac | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dc0ac | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dc0b0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dc0b0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dc0b0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | call | 0x5dc0b4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dc0b4 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0xc5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dc0b4 | 75 |
| expr_151 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0xc5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dc0b4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc5, 4) | — | — |
| stmt_154 | StmtNode | load | 0x5dc0b8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5dc0b8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dc0b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dc0b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dc0b8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dc0b8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5dc0c4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dc0c4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dc0c8 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5dc0cc | 86 |
| expr_173 | ExprNode | None (ram, 0x5dc11c, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dc0dc | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dc0e0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (ram, 0xcc2cc8, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dc0f0 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fc00000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5dc0f0 | 90 |
| expr_181 | ExprNode | None (ram, 0x5dc124, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | store | 0x5dc0f4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dc0f4 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0x113, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dc0f4 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2cc8, 4) (register, 0x5000, 4), (const, 0x113, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dc0f4 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x113, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dc0f4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5dc0f8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dc0f8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0x117, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5dc0f8 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (const, 0x117, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5dc0f8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5dc0f8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5dc0f8 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ae, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5dc100 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5dc100 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5dc100 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5dc100 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x119, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5dc114 | 106 |
| expr_213 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e4ccccd, 4), (ram, 0xcc2cc4, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x5dc114 | 107 |
| expr_215 | ExprNode | None (ram, 0x5dc124, 1), (unique, 0x2b00, 1) | — | — |
| stmt_216 | StmtNode | store | 0x5dc118 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5dc118 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4), (const, 0x153, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5dc118 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x153, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5dc124 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5dc124 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2cc8, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5dc124 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_228 | StmtNode | return | 0x5dc134 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5dc134 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5dc134 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5dc134 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5dc134 | 118 |
| expr_237 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5dc134 | 119 |
| expr_239 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5dc134 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_242 | StmtNode | return | 0x5dc134 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5dc134 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5dc134 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2cc8, 4) (ram, 0xcc2cc8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5dc134 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_250 | StmtNode | return | 0x5dc134 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5dc134 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5dc134 | 127 |
| expr_255 | ExprNode | (ram, 0xcc2cc8, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5dc134 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_258 | StmtNode | return | 0x5dc134 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5dc134 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2cc4, 4) (ram, 0xcc2cc4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5dc134 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2cc8, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5dc134 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_266 | StmtNode | return | 0x5dc134 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dbfd4 | (unique, 0x2b00, 1) = float_less((const, 0x41700000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41700000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x5dbfd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dbfec, 1) |  | (ram, 0x5dbfec, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x5dbfe4 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x2, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x2, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 3 | 0x5dbfe4 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0x31, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0x31, 4) | inferred |
| 4 | 0x5dbfe4 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0x31, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0x31, 4) | inferred |
| 5 | 0x5dbfe4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 6 | 0x5dbfe8 | if ((register, 0x4000, 1)) goto (ram, 0x5dc000, 1) |  | (ram, 0x5dc000, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x5dbfec | (ram, 0xcc2cc4, 4) = phi((ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | inferred |
| 8 | 0x5dbfec | (ram, 0xcc2cc8, 4) = phi((ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | inferred |
| 9 | 0x5dbfec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 10 | 0x5dbff8 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x9e, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x9e, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 11 | 0x5dbff8 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0x3c, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x5dbff8 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0x3c, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x5dbff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x5dbffc | if ((register, 0x4000, 1)) goto (ram, 0x5dc018, 1) |  | (ram, 0x5dc018, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x5dc000 | (ram, 0xcc2cc8, 4) = phi((ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | inferred |
| 16 | 0x5dc000 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 17 | 0x5dc00c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 18 | 0x5dc00c | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0x4d, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x5dc00c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d, 4) | inferred |
| 20 | 0x5dc00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 21 | 0x5dc010 | (ram, 0xcc2cc4, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2cc4, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5dc014 | branch((ram, 0x5dc024, 1)) |  | (ram, 0x5dc024, 1) | inferred |
| 23 | 0x5dc018 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x5dc018 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 25 | 0x5dc020 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5dc020 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc100, 1) |  | (ram, 0x5dc100, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5dc024 | (ram, 0xcc2cc4, 4) = phi((ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | inferred |
| 28 | 0x5dc024 | (ram, 0xcc2cc8, 4) = phi((ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | inferred |
| 29 | 0x5dc024 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 30 | 0x5dc048 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x5dc04c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 32 | 0x5dc050 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x5dc054 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000145, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000145, 4) | inferred |
| 34 | 0x5dc054 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 35 | 0x5dc054 | (unique, 0x10000145, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000145, 4) | (register, 0x4048, 4) | inferred |
| 36 | 0x5dc058 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 37 | 0x5dc05c | (register, 0x5000, 4) = float_add((ram, 0xcc2cc4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcc2cc4, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5dc070 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 39 | 0x5dc070 | (ram, 0xcc2cc4, 4) = indirect((register, 0x5000, 4), (const, 0x92, 4)) | (ram, 0xcc2cc4, 4) | (register, 0x5000, 4), (const, 0x92, 4) | inferred |
| 40 | 0x5dc070 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0x92, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0x92, 4) | inferred |
| 41 | 0x5dc070 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 42 | 0x5dc074 | if ((register, 0x4000, 1)) goto (ram, 0x5dc08c, 1) |  | (ram, 0x5dc08c, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x5dc084 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 44 | 0x5dc084 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0x9c, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0x9c, 4) | inferred |
| 45 | 0x5dc084 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0x9c, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0x9c, 4) | inferred |
| 46 | 0x5dc084 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 47 | 0x5dc088 | if ((register, 0x4000, 1)) goto (ram, 0x5dc100, 1) |  | (ram, 0x5dc100, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x5dc08c | (ram, 0xcc2cc4, 4) = phi((ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | inferred |
| 49 | 0x5dc08c | (ram, 0xcc2cc8, 4) = phi((ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | inferred |
| 50 | 0x5dc08c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 51 | 0x5dc090 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 52 | 0x5dc090 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0xa4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0xa4, 4) | inferred |
| 53 | 0x5dc090 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0xa4, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0xa4, 4) | inferred |
| 54 | 0x5dc090 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa4, 4) | inferred |
| 55 | 0x5dc094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5dc094 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5dc094 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5dc094 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5dc094 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5dc094 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x18, 8) | inferred |
| 61 | 0x5dc09c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x5dc09c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 63 | 0x5dc0a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 64 | 0x5dc0a4 | if ((register, 0x100, 1)) goto (ram, 0x5dc0b0, 1) |  | (ram, 0x5dc0b0, 1), (register, 0x100, 1) | inferred |
| 65 | 0x5dc0ac | *((unique, 0xc000, 8)) = (const, 0x437f0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4) | exact |
| 66 | 0x5dc0ac | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0xc2, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0xc2, 4) | inferred |
| 67 | 0x5dc0ac | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0xc2, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0xc2, 4) | inferred |
| 68 | 0x5dc0ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc2, 4) | inferred |
| 69 | 0x5dc0ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 70 | 0x5dc0b0 | (ram, 0xcc2cc4, 4) = phi((ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | inferred |
| 71 | 0x5dc0b0 | (ram, 0xcc2cc8, 4) = phi((ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | inferred |
| 72 | 0x5dc0b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 73 | 0x5dc0b4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 74 | 0x5dc0b4 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0xc5, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0xc5, 4) | inferred |
| 75 | 0x5dc0b4 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0xc5, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0xc5, 4) | inferred |
| 76 | 0x5dc0b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc5, 4) | inferred |
| 77 | 0x5dc0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x5dc0b8 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5dc0b8 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5dc0b8 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5dc0b8 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5dc0b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x18, 8) | inferred |
| 83 | 0x5dc0c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x5dc0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 85 | 0x5dc0c8 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5dc0cc | if ((register, 0x100, 1)) goto (ram, 0x5dc11c, 1) |  | (ram, 0x5dc11c, 1), (register, 0x100, 1) | inferred |
| 87 | 0x5dc0dc | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 88 | 0x5dc0e0 | (register, 0x5000, 4) = float_add((ram, 0xcc2cc8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcc2cc8, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x5dc0f0 | (unique, 0x2b00, 1) = float_less((const, 0x3fc00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3fc00000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x5dc0f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc124, 1) |  | (ram, 0x5dc124, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x5dc0f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 92 | 0x5dc0f4 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0x113, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0x113, 4) | inferred |
| 93 | 0x5dc0f4 | (ram, 0xcc2cc8, 4) = indirect((register, 0x5000, 4), (const, 0x113, 4)) | (ram, 0xcc2cc8, 4) | (register, 0x5000, 4), (const, 0x113, 4) | inferred |
| 94 | 0x5dc0f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x113, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x113, 4) | inferred |
| 95 | 0x5dc0f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 96 | 0x5dc0f8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 97 | 0x5dc0f8 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0x117, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0x117, 4) | inferred |
| 98 | 0x5dc0f8 | (ram, 0xcc2cc8, 4) = indirect((ram, 0xcc2cc8, 4), (const, 0x117, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (const, 0x117, 4) | inferred |
| 99 | 0x5dc0f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x117, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x117, 4) | inferred |
| 100 | 0x5dc0f8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5dc0f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ae, 8), (const, 0x2, 8) | inferred |
| 102 | 0x5dc100 | (ram, 0xcc2cc4, 4) = phi((ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (ram, 0xcc2cc4, 4) | inferred |
| 103 | 0x5dc100 | (ram, 0xcc2cc8, 4) = phi((ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4), (ram, 0xcc2cc8, 4) | inferred |
| 104 | 0x5dc100 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 105 | 0x5dc100 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x119, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x119, 8) | inferred |
| 106 | 0x5dc114 | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (ram, 0xcc2cc4, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (ram, 0xcc2cc4, 4) | inferred |
| 107 | 0x5dc114 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc124, 1) |  | (ram, 0x5dc124, 1), (unique, 0x2b00, 1) | inferred |
| 108 | 0x5dc118 | *((register, 0x40a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | exact |
| 109 | 0x5dc118 | (ram, 0xcc2cc4, 4) = indirect((ram, 0xcc2cc4, 4), (const, 0x153, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4), (const, 0x153, 4) | inferred |
| 110 | 0x5dc118 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x153, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x153, 4) | inferred |
| 111 | 0x5dc124 | (ram, 0xcc2cc4, 4) = copy((ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4) | inferred |
| 112 | 0x5dc124 | (ram, 0xcc2cc8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2cc8, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x5dc124 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 114 | 0x5dc134 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x5dc134 | (ram, 0xcc2cc4, 4) = copy((ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4) | inferred |
| 116 | 0x5dc134 | (ram, 0xcc2cc8, 4) = copy((ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4) | inferred |
| 117 | 0x5dc134 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 118 | 0x5dc134 | (ram, 0xcc2cc4, 4) = copy((ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4) | inferred |
| 119 | 0x5dc134 | (ram, 0xcc2cc8, 4) = copy((ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4) | inferred |
| 120 | 0x5dc134 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 121 | 0x5dc134 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x5dc134 | (ram, 0xcc2cc4, 4) = copy((ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4) | inferred |
| 123 | 0x5dc134 | (ram, 0xcc2cc8, 4) = copy((ram, 0xcc2cc8, 4)) | (ram, 0xcc2cc8, 4) | (ram, 0xcc2cc8, 4) | inferred |
| 124 | 0x5dc134 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 125 | 0x5dc134 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x5dc134 | (ram, 0xcc2cc4, 4) = copy((ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4) | inferred |
| 127 | 0x5dc134 | (ram, 0xcc2cc8, 4) = copy((register, 0x5000, 4)) | (ram, 0xcc2cc8, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x5dc134 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 129 | 0x5dc134 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x5dc134 | (ram, 0xcc2cc4, 4) = copy((ram, 0xcc2cc4, 4)) | (ram, 0xcc2cc4, 4) | (ram, 0xcc2cc4, 4) | inferred |
| 131 | 0x5dc134 | (ram, 0xcc2cc8, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2cc8, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x5dc134 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 133 | 0x5dc134 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5dbfb4\n0x5dbfd4"]
    BB1["Block 1\n0x5dbfd8\n0x5dbfe8"]
    BB2["Block 2\n0x5dbfec\n0x5dbffc"]
    BB3["Block 3\n0x5dc000\n0x5dc014"]
    BB4["Block 4\n0x5dc018\n0x5dc020"]
    BB5["Block 5\n0x5dc024\n0x5dc074"]
    BB6["Block 6\n0x5dc078\n0x5dc088"]
    BB7["Block 7\n0x5dc08c\n0x5dc0a4"]
    BB8["Block 8\n0x5dc0a8\n0x5dc0ac"]
    BB9["Block 9\n0x5dc0b0\n0x5dc0cc"]
    BB10["Block 10\n0x5dc0d0\n0x5dc0f0"]
    BB11["Block 11\n0x5dc124\n0x5dc134"]
    BB12["Block 12\n0x5dc0f4\n0x5dc134"]
    BB13["Block 13\n0x5dc11c\n0x5dc134"]
    BB14["Block 14\n0x5dc100\n0x5dc114"]
    BB15["Block 15\n0x5dc124\n0x5dc134"]
    BB16["Block 16\n0x5dc118\n0x5dc134"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dbfb4 | 0x5dbfd4 | 0 | 2 |
| 1 | 0x5dbfd8 | 0x5dbfe8 | 1 | 2 |
| 2 | 0x5dbfec | 0x5dbffc | 2 | 2 |
| 3 | 0x5dc000 | 0x5dc014 | 2 | 1 |
| 4 | 0x5dc018 | 0x5dc020 | 1 | 2 |
| 5 | 0x5dc024 | 0x5dc074 | 2 | 2 |
| 6 | 0x5dc078 | 0x5dc088 | 1 | 2 |
| 7 | 0x5dc08c | 0x5dc0a4 | 2 | 2 |
| 8 | 0x5dc0a8 | 0x5dc0ac | 1 | 1 |
| 9 | 0x5dc0b0 | 0x5dc0cc | 2 | 2 |
| 10 | 0x5dc0d0 | 0x5dc0f0 | 1 | 2 |
| 11 | 0x5dc124 | 0x5dc134 | 1 | 0 |
| 12 | 0x5dc0f4 | 0x5dc134 | 1 | 0 |
| 13 | 0x5dc11c | 0x5dc134 | 1 | 0 |
| 14 | 0x5dc100 | 0x5dc114 | 2 | 2 |
| 15 | 0x5dc124 | 0x5dc134 | 1 | 0 |
| 16 | 0x5dc118 | 0x5dc134 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5dbfb4\n0x5dbfd7"]
    BB1["Block 1\n0x5dbfd8\n0x5dbfeb"]
    BB2["Block 2\n0x5dbfec\n0x5dbfff"]
    BB3["Block 3\n0x5dc000\n0x5dc017"]
    BB4["Block 4\n0x5dc018\n0x5dc023"]
    BB5["Block 5\n0x5dc024\n0x5dc077"]
    BB6["Block 6\n0x5dc078\n0x5dc08b"]
    BB7["Block 7\n0x5dc08c\n0x5dc0a7"]
    BB8["Block 8\n0x5dc0a8\n0x5dc0af"]
    BB9["Block 9\n0x5dc0b0\n0x5dc0cf"]
    BB10["Block 10\n0x5dc0d0\n0x5dc0f3"]
    BB11["Block 11\n0x5dc0f4\n0x5dc0ff"]
    BB12["Block 12\n0x5dc100\n0x5dc117"]
    BB13["Block 13\n0x5dc118\n0x5dc11b"]
    BB14["Block 14\n0x5dc11c\n0x5dc123"]
    BB15["Block 15\n0x5dc124\n0x5dc137"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dbfb4 | 0x5dbfd7 | 9 |
| 1 | 0x5dbfd8 | 0x5dbfeb | 5 |
| 2 | 0x5dbfec | 0x5dbfff | 5 |
| 3 | 0x5dc000 | 0x5dc017 | 6 |
| 4 | 0x5dc018 | 0x5dc023 | 3 |
| 5 | 0x5dc024 | 0x5dc077 | 21 |
| 6 | 0x5dc078 | 0x5dc08b | 5 |
| 7 | 0x5dc08c | 0x5dc0a7 | 7 |
| 8 | 0x5dc0a8 | 0x5dc0af | 2 |
| 9 | 0x5dc0b0 | 0x5dc0cf | 8 |
| 10 | 0x5dc0d0 | 0x5dc0f3 | 9 |
| 11 | 0x5dc0f4 | 0x5dc0ff | 3 |
| 12 | 0x5dc100 | 0x5dc117 | 6 |
| 13 | 0x5dc118 | 0x5dc11b | 1 |
| 14 | 0x5dc11c | 0x5dc123 | 2 |
| 15 | 0x5dc124 | 0x5dc137 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 12 |
| 9 | 13 |
| 0 | 14 |
| 0 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fSpeed | float |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessWheelie["ProcessWheelie"]
    Update_caller["Update"]
    Update_caller --> ProcessWheelie
    IsDoubleTapped_callee["IsDoubleTapped"]
    ProcessWheelie -->|"call"| IsDoubleTapped_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    ProcessWheelie -->|"call"| IsDoubleTapped_callee
    IsTouched_callee["IsTouched"]
    ProcessWheelie -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    ProcessWheelie -->|"call"| IsTouched_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessWheelie -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessWheelie -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5dbfe4` | No | Yes | IsDoubleTapped |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5dbff8` | No | Yes | IsDoubleTapped |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc070` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc084` | No | Yes | IsTouched |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc090` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc0b4` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878a50` | — | — | INDIRECTION | No | Yes |
| `0x8d0a00` | — | — | DATA | No | Yes |
| `0x5db94c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::ProcessWheelie | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

