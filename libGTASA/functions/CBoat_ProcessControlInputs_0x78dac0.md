# Function: `ProcessControlInputs`

> **Qualified Name:** `CBoat::ProcessControlInputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78dac0` |
| **Signature** | `void ProcessControlInputs(CBoat * this, uint8 CtrlNum)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x78dac0` .. `0x78dc37` |

## Function Metadata

**Comment:**

boat.cpp:749
DWARF DIE: 110f8ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInputs(CBoat * this, uint8 CtrlNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78dac0
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void ProcessControlInputs(CBoat * this, uint8 CtrlNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetNewSteeringAmt @ 0x328570 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CBoat * | CBoat
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:749
   DWARF DIE: 110f8ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInputs(CBoat * this, uint8 CtrlNum) */

void __thiscall CBoat::ProcessControlInputs(CBoat *this,uint8 CtrlNum)

{
  uint8 uVar1;
  int16 iVar2;
  CPad *pCVar3;
  float fVar4;
  
  uVar1 = CtrlNum;
  if (2 < CtrlNum) {
    uVar1 = '\x03';
  }
  this->nPadNum = uVar1;
  pCVar3 = CPad::GetPad((uint)CtrlNum);
  iVar2 = CPad::GetBrake(pCVar3);
  fVar4 = (this->super_CVehicle).m_fBrakePedal;
  fVar4 = fVar4 + ((float)(int)iVar2 / 255.0 - fVar4) * 0.1;
  (this->super_CVehicle).m_fBrakePedal = fVar4;
  if ((fVar4 < 1.0) || (fVar4 <= 0.0)) {
    if (fVar4 <= 0.0) {
      (this->super_CVehicle).m_fBrakePedal = 0.0;
    }
    else {
      (this->super_CVehicle).m_fBrakePedal = fVar4;
      if (0.05 <= fVar4) goto LAB_0078db60;
    }
    (this->super_CVehicle).m_fBrakePedal = 0.0;
    pCVar3 = CPad::GetPad((uint)CtrlNum);
    iVar2 = CPad::GetAccelerate(pCVar3);
    fVar4 = (float)(int)iVar2 / 255.0;
  }
  else {
    (this->super_CVehicle).m_fBrakePedal = 1.0;
    fVar4 = 1.0;
LAB_0078db60:
    fVar4 = fVar4 * -0.3;
  }
  (this->super_CVehicle).m_fGasPedal = fVar4;
  pCVar3 = CPad::GetPad((uint)CtrlNum);
  iVar2 = CPad::GetSteeringLeftRight(pCVar3);
                    /* Begin: inline float GetTimeStep(void) */
  fVar4 = (this->super_CVehicle).fSteer;
  (this->super_CVehicle).fSteer =
       fVar4 + ((float)-(int)iVar2 * 0.0078125 - fVar4) * 0.2 * CTimer::ms_fTimeStep;
  fVar4 = CVehicle::GetNewSteeringAmt(&this->super_CVehicle);
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar4 = (float)NEON_fminnm(fVar4 + (this->super_CVehicle).fSteer,0x3f800000);
  if (fVar4 <= -1.0) {
    fVar4 = -1.0;
  }
  (this->super_CVehicle).fSteer = fVar4;
  (this->super_CVehicle).m_fSteerAngle =
       fVar4 * ((((this->super_CVehicle).pHandling)->fSteeringLock * 3.1415927) / 180.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78dad4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 1 | `0x78dad4` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x78dad8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 3 | `0x78dae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x78dae0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100001ae, 1), (unique, 0x100001af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x78dae0` | **COPY** | `(unique, 0x100001ae, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 6 | `0x78dae0` | **COPY** | `(unique, 0x100001af, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 7 | `0x78dae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 8 | `0x78dae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x78dae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x835, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78daec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 11 | `0x78daec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x78daf0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x78daf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x78dafc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x78dafc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78dafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78db04` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x78db0c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 19 | `0x78db10` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 20 | `0x78db14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x78db18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 22 | `0x78db18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x78db1c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x78db20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 25 | `0x78db24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 26 | `0x78db24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x78db24` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78db24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78db28` | **CBRANCH** | `` | `(ram, 0x78db44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x78db28` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x78db30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 32 | `0x78db30` | **CBRANCH** | `` | `(ram, 0x78db44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x78db3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 34 | `0x78db3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x78db3c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x78db3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78db40` | **BRANCH** | `` | `(ram, 0x78db60, 1)` | Unconditional jump to target address |
| 38 | `0x78db40` | **COPY** | `(unique, 0x100001b0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 39 | `0x78db48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 40 | `0x78db48` | **CBRANCH** | `` | `(ram, 0x78db70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x78db54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x78db54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78db54` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78db54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78db58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 46 | `0x78db5c` | **CBRANCH** | `` | `(ram, 0x78db74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x78db60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001b0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x78db60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x78db68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 50 | `0x78db6c` | **BRANCH** | `` | `(ram, 0x78db90, 1)` | Unconditional jump to target address |
| 51 | `0x78db70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x78db70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x78db70` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78db70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78db74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x78db78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x78db78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78db78` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78db78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x78db7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 61 | `0x78db7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78db80` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x78db80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x78db84` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x78db88` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 66 | `0x78db8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 67 | `0x78db90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x78db90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x78db94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x78db94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x78db94` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78db94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78db98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 74 | `0x78db98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x78db9c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x78db9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x78dbac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x78dbac` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78dbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78dbc0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x78dbc0` | **INT_2COMP** | `(unique, 0x10000059, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 82 | `0x78dbc8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000059, 4)` | P-code operation |
| 83 | `0x78dbcc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 84 | `0x78dbcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 85 | `0x78dbd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 86 | `0x78dbd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 87 | `0x78dbd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x78dbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x78dbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x78dbdc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78dbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78dbe0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328570, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 93 | `0x78dbe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x78dbe0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x78dbe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x78dbe4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x78dbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78dbf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 99 | `0x78dbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x78dbfc` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x78dbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78dc00` | **CALLOTHER** | `(unique, 0x100001bc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x78dc00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| 104 | `0x78dc04` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 105 | `0x78dc04` | **CBRANCH** | `` | `(ram, 0x78dc08, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x78dc04` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 107 | `0x78dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x78dc08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x78dc08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x78dc08` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78dc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x78dc0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x78dc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78dc18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 115 | `0x78dc1c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point division |
| 116 | `0x78dc20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 117 | `0x78dc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x78dc24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x78dc24` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78dc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78dc34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x78dc34` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1080 | 1124 | 44 |
| iVar2 | (register, 0x4000, 2) | ? | — | 49 | 65 | 16 |
| iVar2 | (register, 0x4000, 2) | ? | — | 357 | 359 | 2 |
| iVar2 | (register, 0x4000, 2) | ? | — | 155 | 182 | 27 |
| uVar1 | (unique, 0x3b200, 1) | ? | — | 45 | 927 | 882 |
| uVar1 | (unique, 0x100001ae, 1) | ? | — | 927 | 1121 | 194 |
| uVar1 | (unique, 0x100001af, 1) | ? | — | 927 | 1122 | 195 |
| fVar4 | (unique, 0x100001b0, 4) | ? | — | 950 | 1123 | 173 |
| fVar4 | (register, 0x5000, 4) | ? | — | 151 | 980 | 829 |
| fVar4 | (register, 0x5000, 4) | ? | — | 143 | 980 | 837 |
| fVar4 | (register, 0x5000, 4) | ? | — | 366 | 980 | 614 |
| fVar4 | (register, 0x5000, 4) | ? | — | 143 | 950 | 807 |
| fVar4 | (register, 0x5000, 4) | ? | — | 89 | 975 | 886 |
| fVar4 | (register, 0x5000, 4) | ? | — | 58 | 89 | 31 |
| fVar4 | (register, 0x5000, 4) | ? | — | 165 | 210 | 45 |
| fVar4 | (register, 0x5000, 4) | ? | — | 215 | 233 | 18 |
| fVar4 | (register, 0x5000, 4) | ? | — | 260 | 1006 | 746 |
| fVar4 | (register, 0x5000, 4) | ? | — | 252 | 1125 | 873 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1006 | 1007 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 47 | 49 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 355 | 357 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 153 | 155 | 2 |
| CtrlNum | (register, 0x4008, 1) | ? | — | 598 | 1121 | 523 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |
| CtrlNum | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 1) | 0x78dae0 | STORE@0x78dae8 |
| fVar4 | (register, 0x5000, 4) | 0x78db90 | STORE@0x78db94 |
| fVar4 | (register, 0x5000, 4) | 0x78db60 | FLOAT_MULT@0x78db68 |
| fVar4 | (register, 0x5000, 4) | 0x78dc08 | STORE@0x78dc08, FLOAT_MULT@0x78dc20 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78dac0 | — |
| block_1 | BlockNode | B1 | 0x78dae0 | — |
| block_2 | BlockNode | B2 | 0x78dae0 | — |
| block_3 | BlockNode | B3 | 0x78db2c | — |
| block_4 | BlockNode | B4 | 0x78db44 | — |
| block_5 | BlockNode | B5 | 0x78db70 | — |
| block_6 | BlockNode | B6 | 0x78db4c | — |
| block_7 | BlockNode | B7 | 0x78db74 | — |
| block_8 | BlockNode | B8 | 0x78db34 | — |
| block_9 | BlockNode | B9 | 0x78db60 | — |
| block_10 | BlockNode | B10 | 0x78db90 | — |
| block_11 | BlockNode | B11 | 0x78dc04 | — |
| block_12 | BlockNode | B12 | 0x78dc08 | — |
| stmt_0 | StmtNode | assignment | 0x78dad4 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78dad4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x78dad8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x78dae0 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x78dae0 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100001ae, 1), (unique, 0x100001af, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x78dae0 | 5 |
| expr_11 | ExprNode | (unique, 0x100001ae, 1) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x78dae0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001af, 1) (register, 0x4040, 1) | — | — |
| stmt_14 | StmtNode | store | 0x78dae8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x78dae8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x78dae8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x835, 8) | — | — |
| stmt_20 | StmtNode | call | 0x78daec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78daec | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | call | 0x78daf0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78daf0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | load | 0x78dafc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78dafc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78dafc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0x60c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78db04 | 17 |
| expr_35 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x78db0c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78db10 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78db14 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78db18 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78db18 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78db1c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78db20 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x78db24 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78db24 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78db24 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78db24 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007e, 8), (const, 0x60c, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x78db28 | 29 |
| expr_59 | ExprNode | None (ram, 0x78db44, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x78db28 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x78db30 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x78db30 | 32 |
| expr_65 | ExprNode | None (ram, 0x78db44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | store | 0x78db3c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78db3c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78db3c | 35 |
| expr_71 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78db3c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008e, 8), (const, 0x60c, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x78db40 | 37 |
| expr_75 | ExprNode | None (ram, 0x78db60, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x78db40 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b0, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78db48 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x78db48 | 40 |
| expr_81 | ExprNode | None (ram, 0x78db70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | store | 0x78db54 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78db54 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x14f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78db54 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78db54 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0x60c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78db58 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x78db5c | 46 |
| expr_93 | ExprNode | None (ram, 0x78db74, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x78db60 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x100001b0, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x78db60 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x78db68 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x78db6c | 50 |
| expr_101 | ExprNode | None (ram, 0x78db90, 1) | — | — |
| stmt_102 | StmtNode | store | 0x78db70 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x78db70 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x175, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78db70 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78db70 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x60c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78db74 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_112 | StmtNode | store | 0x78db78 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78db78 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x161, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78db78 | 58 |
| expr_117 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78db78 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x60c, 8) | — | — |
| stmt_120 | StmtNode | call | 0x78db7c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78db7c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x163, 4) | — | — |
| stmt_124 | StmtNode | call | 0x78db80 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78db80 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x165, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78db84 | 64 |
| expr_129 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x78db88 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78db8c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78db90 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x78db90 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | store | 0x78db94 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x78db94 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x78db94 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78db94 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x608, 8) | — | — |
| stmt_146 | StmtNode | call | 0x78db98 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78db98 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | call | 0x78db9c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 2) (ram, 0x32ae90, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78db9c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | load | 0x78dbac | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78dbac | 78 |
| expr_157 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78dbac | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x730, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78dbc0 | 80 |
| expr_161 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x78dbc0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000059, 4) (unique, 0x9f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x78dbc8 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (unique, 0x10000059, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x78dbcc | 83 |
| expr_167 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (const, 0x3c000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x78dbcc | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x78dbd0 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x78dbd4 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x78dbd4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | store | 0x78dbdc | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78dbdc | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x78dbdc | 90 |
| expr_181 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78dbdc | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x730, 8) | — | — |
| stmt_184 | StmtNode | call | 0x78dbe0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (ram, 0x328570, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78dbe0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x78dbe0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x78dbe4 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78dbe4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78dbe4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x730, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78dbf4 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | load | 0x78dbfc | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78dbfc | 100 |
| expr_201 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x78dbfc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x4a8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x78dc00 | 102 |
| expr_205 | ExprNode | (unique, 0x100001bc, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_206 | StmtNode | assignment | 0x78dc00 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x100001bc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78dc04 | 104 |
| expr_209 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x78dc04 | 105 |
| expr_211 | ExprNode | None (ram, 0x78dc08, 1), (unique, 0x177b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x78dc04 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_214 | StmtNode | store | 0x78dc08 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78dc08 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78dc08 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78dc08 | 110 |
| expr_221 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78dc08 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x730, 8) | — | — |
| stmt_224 | StmtNode | load | 0x78dc0c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78dc0c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78dc18 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x78dc1c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43340000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x78dc20 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | store | 0x78dc24 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78dc24 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x122, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78dc24 | 119 |
| expr_239 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78dc24 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8), (const, 0x600, 8) | — | — |
| stmt_242 | StmtNode | return | 0x78dc34 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78dc34 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78dad4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40a0, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40a0, 4) | inferred |
| 1 | 0x78dad4 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x78dad8 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 3 | 0x78dae0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 4 | 0x78dae0 | (unique, 0x3b200, 1) = phi((unique, 0x100001ae, 1), (unique, 0x100001af, 1)) | (unique, 0x3b200, 1) | (unique, 0x100001ae, 1), (unique, 0x100001af, 1) | inferred |
| 5 | 0x78dae0 | (unique, 0x100001ae, 1) = copy((register, 0x4008, 1)) | (unique, 0x100001ae, 1) | (register, 0x4008, 1) | inferred |
| 6 | 0x78dae0 | (unique, 0x100001af, 1) = copy((register, 0x4040, 1)) | (unique, 0x100001af, 1) | (register, 0x4040, 1) | inferred |
| 7 | 0x78dae8 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 8 | 0x78dae8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x78dae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x835, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x835, 8) | inferred |
| 10 | 0x78daec | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 11 | 0x78daec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f, 4) | inferred |
| 12 | 0x78daf0 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x78daf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x31, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x31, 4) | inferred |
| 14 | 0x78dafc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x78dafc | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x78dafc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0x60c, 8) | inferred |
| 17 | 0x78db04 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 18 | 0x78db0c | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 19 | 0x78db10 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 20 | 0x78db14 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x78db18 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 22 | 0x78db18 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x78db1c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x78db20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 25 | 0x78db24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 26 | 0x78db24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 27 | 0x78db24 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78db24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007e, 8), (const, 0x60c, 8) | inferred |
| 29 | 0x78db28 | if ((register, 0x100, 1)) goto (ram, 0x78db44, 1) |  | (ram, 0x78db44, 1), (register, 0x100, 1) | inferred |
| 30 | 0x78db28 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 4) | (register, 0x4008, 1) | inferred |
| 31 | 0x78db30 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x78db30 | if ((unique, 0x2b00, 1)) goto (ram, 0x78db44, 1) |  | (ram, 0x78db44, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x78db3c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 34 | 0x78db3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 35 | 0x78db3c | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x78db3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008e, 8), (const, 0x60c, 8) | inferred |
| 37 | 0x78db40 | branch((ram, 0x78db60, 1)) |  | (ram, 0x78db60, 1) | inferred |
| 38 | 0x78db40 | (unique, 0x100001b0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001b0, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x78db48 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x78db48 | if ((unique, 0x2b00, 1)) goto (ram, 0x78db70, 1) |  | (ram, 0x78db70, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x78db54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 42 | 0x78db54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14f, 4) | inferred |
| 43 | 0x78db54 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x78db54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0x60c, 8) | inferred |
| 45 | 0x78db58 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x78db5c | if ((register, 0x100, 1)) goto (ram, 0x78db74, 1) |  | (ram, 0x78db74, 1), (register, 0x100, 1) | inferred |
| 47 | 0x78db60 | (register, 0x5000, 4) = phi((unique, 0x100001b0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100001b0, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x78db60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 49 | 0x78db68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 50 | 0x78db6c | branch((ram, 0x78db90, 1)) |  | (ram, 0x78db90, 1) | inferred |
| 51 | 0x78db70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 52 | 0x78db70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 53 | 0x78db70 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78db70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x60c, 8) | inferred |
| 55 | 0x78db74 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 56 | 0x78db78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 57 | 0x78db78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 58 | 0x78db78 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x78db78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x60c, 8) | inferred |
| 60 | 0x78db7c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 61 | 0x78db7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x163, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x163, 4) | inferred |
| 62 | 0x78db80 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x78db80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x165, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x165, 4) | inferred |
| 64 | 0x78db84 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 65 | 0x78db88 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 66 | 0x78db8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 67 | 0x78db90 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x78db90 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x78db94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 70 | 0x78db94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 71 | 0x78db94 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x78db94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x608, 8) | inferred |
| 73 | 0x78db98 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 74 | 0x78db98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99, 4) | inferred |
| 75 | 0x78db9c | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x78db9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x78dbac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x78dbac | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x78dbac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x730, 8) | inferred |
| 80 | 0x78dbc0 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 81 | 0x78dbc0 | (unique, 0x10000059, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x10000059, 4) | (unique, 0x9f00, 4) | inferred |
| 82 | 0x78dbc8 | (register, 0x5080, 4) = int2float((unique, 0x10000059, 4)) | (register, 0x5080, 4) | (unique, 0x10000059, 4) | inferred |
| 83 | 0x78dbcc | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (const, 0x3c000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (const, 0x3c000000, 4) | inferred |
| 84 | 0x78dbcc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x78dbd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 86 | 0x78dbd4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 87 | 0x78dbd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x78dbdc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 89 | 0x78dbdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 90 | 0x78dbdc | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x78dbdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x730, 8) | inferred |
| 92 | 0x78dbe0 | (register, 0x5000, 4) = (ram, 0x328570, 8)((unique, 0x100001b4, 8)) | (register, 0x5000, 4) | (ram, 0x328570, 8), (unique, 0x100001b4, 8) | inferred |
| 93 | 0x78dbe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 94 | 0x78dbe0 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x78dbe4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x78dbe4 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x78dbe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x730, 8) | inferred |
| 98 | 0x78dbf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x78dbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x78dbfc | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x78dbfc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x4a8, 8) | inferred |
| 102 | 0x78dc00 | (unique, 0x100001bc, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001bc, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 103 | 0x78dc00 | (register, 0x5000, 4) = cast((unique, 0x100001bc, 4)) | (register, 0x5000, 4) | (unique, 0x100001bc, 4) | inferred |
| 104 | 0x78dc04 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 105 | 0x78dc04 | if ((unique, 0x177b00, 1)) goto (ram, 0x78dc08, 1) |  | (ram, 0x78dc08, 1), (unique, 0x177b00, 1) | inferred |
| 106 | 0x78dc04 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 107 | 0x78dc08 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 108 | 0x78dc08 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x78dc08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 110 | 0x78dc08 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x78dc08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x730, 8) | inferred |
| 112 | 0x78dc0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x78dc0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 114 | 0x78dc18 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 115 | 0x78dc1c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 116 | 0x78dc20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x78dc24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x78dc24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 119 | 0x78dc24 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x78dc24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8), (const, 0x600, 8) | inferred |
| 121 | 0x78dc34 | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x78dc34 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x78dac0\n0x78dae0"]
    BB1["Block 1\n0x78dae0\n0x78dae0"]
    BB2["Block 2\n0x78dae0\n0x78db28"]
    BB3["Block 3\n0x78db2c\n0x78db30"]
    BB4["Block 4\n0x78db44\n0x78db48"]
    BB5["Block 5\n0x78db70\n0x78db70"]
    BB6["Block 6\n0x78db4c\n0x78db5c"]
    BB7["Block 7\n0x78db74\n0x78db8c"]
    BB8["Block 8\n0x78db34\n0x78db40"]
    BB9["Block 9\n0x78db60\n0x78db6c"]
    BB10["Block 10\n0x78db90\n0x78dc04"]
    BB11["Block 11\n0x78dc04\n0x78dc04"]
    BB12["Block 12\n0x78dc08\n0x78dc34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78dac0 | 0x78dae0 | 0 | 2 |
| 1 | 0x78dae0 | 0x78dae0 | 1 | 1 |
| 2 | 0x78dae0 | 0x78db28 | 2 | 2 |
| 3 | 0x78db2c | 0x78db30 | 1 | 2 |
| 4 | 0x78db44 | 0x78db48 | 2 | 2 |
| 5 | 0x78db70 | 0x78db70 | 1 | 1 |
| 6 | 0x78db4c | 0x78db5c | 1 | 2 |
| 7 | 0x78db74 | 0x78db8c | 2 | 1 |
| 8 | 0x78db34 | 0x78db40 | 1 | 1 |
| 9 | 0x78db60 | 0x78db6c | 2 | 1 |
| 10 | 0x78db90 | 0x78dc04 | 2 | 2 |
| 11 | 0x78dc04 | 0x78dc04 | 1 | 1 |
| 12 | 0x78dc08 | 0x78dc34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x78dac0\n0x78db2b"]
    BB1["Block 1\n0x78db2c\n0x78db33"]
    BB2["Block 2\n0x78db34\n0x78db43"]
    BB3["Block 3\n0x78db44\n0x78db4b"]
    BB4["Block 4\n0x78db4c\n0x78db5f"]
    BB5["Block 5\n0x78db60\n0x78db6f"]
    BB6["Block 6\n0x78db70\n0x78db73"]
    BB7["Block 7\n0x78db74\n0x78db8f"]
    BB8["Block 8\n0x78db90\n0x78dc37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78dac0 | 0x78db2b | 27 |
| 1 | 0x78db2c | 0x78db33 | 2 |
| 2 | 0x78db34 | 0x78db43 | 4 |
| 3 | 0x78db44 | 0x78db4b | 2 |
| 4 | 0x78db4c | 0x78db5f | 5 |
| 5 | 0x78db60 | 0x78db6f | 4 |
| 6 | 0x78db70 | 0x78db73 | 1 |
| 7 | 0x78db74 | 0x78db8f | 7 |
| 8 | 0x78db90 | 0x78dc37 | 42 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 3 | 8 |
| 2 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |
| parameter | CtrlNum | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328570, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInputs["ProcessControlInputs"]
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetNewSteeringAmt_callee["GetNewSteeringAmt"]
    ProcessControlInputs -->|"call"| GetNewSteeringAmt_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x78daec` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x78daf0` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x78db7c` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x78db80` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x78db98` | No | Yes | GetPad |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x78db9c` | No | Yes | GetSteeringLeftRight |
| `GetNewSteeringAmt` | `CVehicle` | `0x328570` | `0x78dbe0` | No | Yes | GetNewSteeringAmt |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78dc00` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ee0` | — | — | INDIRECTION | No | Yes |
| `0x904388` | — | — | DATA | No | Yes |
| `0x93c368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBoat::ProcessControlInputs | CBoat | WRITE | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
