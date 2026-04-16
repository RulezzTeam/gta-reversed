# Function: `ProcessHeadBopping`

> **Qualified Name:** `CTaskSimpleCarDrive::ProcessHeadBopping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705f5c` |
| **Signature** | `void ProcessHeadBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active, float distSqr)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x705f5c` .. `0x706003` |

## Function Metadata

**Comment:**

TaskCar.cpp:6924
DWARF DIE: eee8d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessHeadBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active, float distSqr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705f5c
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void ProcessHeadBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8 active, float distSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: e843419@0262_00004126_8860 @ 0x708874 | (global)
 * CALLEE: StartBopping @ 0x705d74 | CTaskSimpleCarDrive
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwFrame * | RwFrame
 * TYPE: uint32 * | uint32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6924
   DWARF DIE: eee8d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessHeadBopping(CTaskSimpleCarDrive * this, CPed * pPed, bool8
   active, float distSqr) */

void __thiscall
CTaskSimpleCarDrive::ProcessHeadBopping
          (CTaskSimpleCarDrive *this,CPed *pPed,bool8 active,float distSqr)

{
  uint uVar1;
  int iVar2;
  RwFrame *quat;
  uint32 *puVar3;
  float fVar4;
  RwReal angle;
  
                    /* Unresolved local var: float targetHeadBop@[???] */
  if (active == '\0') {
LAB_00705ff0:
    active = 0;
  }
  else {
    if ((this->field_0x70 & 1) != 0) {
      e843419_0262_00004126_8860(0x80c000,this->m_currBop);
      return;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((this->m_headBopBlend != 0.0) ||
       (uVar1 = rand(), (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 1000.0) < 0x3e4))
    goto LAB_00705ff0;
    puVar3 = (uint32 *)&this->m_bopStartTime;
                    /* Begin: inline bool8 IsBopping(CTaskSimpleCarDrive * this) */
    if (*puVar3 == -1) {
      StartBopping(this,pPed);
    }
    else {
      puVar3 = &CTimer::m_snTimeInMilliseconds;
    }
    this->m_headBopStartTime = *puVar3;
    uVar1 = rand();
    fVar4 = (float)(uVar1 & 0xffff) * 1.5258789e-05;
    this->m_headBopType = (int)(fVar4 + fVar4) + 1;
    iVar2 = rand();
    this->m_headBopBlend = 0.0;
    this->m_headBopDepth = (float)iVar2 * 4.656613e-10 * 5.0 + 3.0;
    this->m_currHeadBop = 0.0;
  }
  fVar4 = this->m_headBopBlend;
  this->field_0x70 = this->field_0x70 & 0xfe | active & 1;
  if ((active & 1) == 0) {
    if (0.0 < fVar4) {
      fVar4 = fVar4 + -0.05;
      this->m_headBopBlend = fVar4;
    }
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
      this->m_headBopBlend = 0.0;
    }
    fVar4 = 1.0 - fVar4;
  }
  else {
    if (fVar4 < 1.0) {
      fVar4 = fVar4 + 0.05;
      this->m_headBopBlend = fVar4;
    }
    if (1.0 < fVar4) {
      this->m_headBopBlend = 1.0;
      fVar4 = 1.0;
    }
  }
  fVar4 = this->m_currHeadBop + fVar4 * (0.0 - this->m_currHeadBop);
  this->m_currHeadBop = fVar4;
  if (64.0 <= distSqr) {
    return;
  }
  if (fVar4 <= 0.0) {
    return;
  }
  quat = (pPed->m_aPedFrames[2]->field_2).pFrame;
  angle = fVar4 * this->m_headBopDepth;
  if (0 < this->m_headBopType) {
    fVar4 = angle;
    if (this->m_currBopSide != 0) {
      fVar4 = -angle;
    }
    RtQuatRotate((RtQuat *)quat,&ProcessHeadBopping::xAxis,fVar4,rwCOMBINEPRECONCAT);
    if (this->m_headBopType == 2) goto LAB_007061f0;
  }
  angle = -angle;
LAB_007061f0:
  RtQuatRotate((RtQuat *)quat,&ProcessHeadBopping::zAxis,angle,rwCOMBINEPRECONCAT);
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x400000000000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705f8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x705f8c` | **CBRANCH** | `` | `(ram, 0x705ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x705f90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x705f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x705f94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000095, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x705f94` | **CBRANCH** | `` | `(ram, 0x705ff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x705f94` | **INT_AND** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x705f98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x705f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x705f9c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 10 | `0x705fa0` | **CBRANCH** | `` | `(ram, 0x705ff0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x705fa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 12 | `0x705fb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13 | `0x705fbc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 14 | `0x705fc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 15 | `0x705fc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 16 | `0x705fc8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x705fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x3e4, 4)` | Signed integer less-than (<) |
| 18 | `0x705fd0` | **CBRANCH** | `` | `(ram, 0x705ff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x705fd8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 20 | `0x705fd8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x705fd8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 22 | `0x705fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 23 | `0x705fe0` | **CBRANCH** | `` | `(ram, 0x706064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x705fe8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xcdc558, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x705fec` | **BRANCH** | `` | `(ram, 0x706070, 1)` | Unconditional jump to target address |
| 26 | `0x705ff0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x705ff4` | **BRANCH** | `` | `(ram, 0x7060c4, 1)` | Unconditional jump to target address |
| 28 | `0x705ffc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x705ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x706000` | **CALL** | `` | `(ram, 0x708874, 8), (const, 0x80c000, 8), (register, 0x5000, 4)` | Direct function call |
| 31 | `0x706000` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x70606c` | **CALL** | `` | `(ram, 0x705d74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x706070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 34 | `0x706070` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x706074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x706074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x706078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 38 | `0x70607c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 39 | `0x706080` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 40 | `0x706084` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 41 | `0x706088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 42 | `0x70608c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 43 | `0x706090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x706094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 45 | `0x706094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x706098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 47 | `0x7060a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 48 | `0x7060b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 49 | `0x7060b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 50 | `0x7060b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 51 | `0x7060b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x7060b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7060bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x7060bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7060c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x7060c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7060c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x7060c4` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x4010, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7060c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7060c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x7060c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7060cc` | **INT_AND** | `(unique, 0x1000009b, 1)` | `(register, 0x40a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x7060cc` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 64 | `0x7060cc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000009a, 1), (unique, 0x1000009b, 1)` | Bitwise OR |
| 65 | `0x7060d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 66 | `0x7060d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7060d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x7060d4` | **CBRANCH** | `` | `(ram, 0x70610c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7060d4` | **INT_AND** | `(unique, 0x30a00, 1)` | `(register, 0x40a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x7060dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 71 | `0x7060dc` | **CBRANCH** | `` | `(ram, 0x7060f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7060e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 73 | `0x7060ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x7060ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7060f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7060f0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 77 | `0x7060f4` | **CBRANCH** | `` | `(ram, 0x706100, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7060f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7060fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x7060fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x706100` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x706104` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 83 | `0x706108` | **BRANCH** | `` | `(ram, 0x70613c, 1)` | Unconditional jump to target address |
| 84 | `0x706110` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 85 | `0x706114` | **CBRANCH** | `` | `(ram, 0x706128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x706120` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 87 | `0x706124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x706124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x706128` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x70612c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 91 | `0x70612c` | **CBRANCH** | `` | `(ram, 0x70613c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x706134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 93 | `0x706134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x706138` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 95 | `0x70613c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x70613c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x70613c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x706148` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 99 | `0x70614c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 100 | `0x70614c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x706150` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 102 | `0x706154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 103 | `0x706154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x706158` | **CBRANCH** | `` | `(ram, 0x706204, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x706160` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 106 | `0x706160` | **CBRANCH** | `` | `(ram, 0x706204, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x706164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x706164` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x706164` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x706168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x706168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x70616c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x70616c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x706170` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 115 | `0x706170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x706170` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x706178` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 118 | `0x70617c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 119 | `0x70617c` | **CBRANCH** | `` | `(ram, 0x7061dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x706180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x706180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x706184` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x706184` | **CBRANCH** | `` | `(ram, 0x7061a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x706184` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 125 | `0x70618c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 126 | `0x70619c` | **BRANCH** | `` | `(ram, 0x7061b4, 1)` | Unconditional jump to target address |
| 127 | `0x70619c` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x7061b4` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100001b5, 8), (unique, 0x100000b2, 8),...` | Direct function call |
| 129 | `0x7061b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7061b4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x85fb40, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7061b4` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 132 | `0x7061b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7061b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7061bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 135 | `0x7061c0` | **CBRANCH** | `` | `(ram, 0x7061dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7061e0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 137 | `0x7061f0` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x100001bd, 8), (unique, 0x100000ba, 8),...` | Direct function call |
| 138 | `0x7061f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7061f0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x85fb4c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7061f0` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 141 | `0x7061f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7061f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 143 | `0x7061f8` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x7061fc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 145 | `0x706200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x4048, 8)` | Store value to memory address |
| 146 | `0x706200` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x706218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x706218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x706218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 578 | 1843 | 1265 |
| distSqr | (register, 0x5000, 4) | ? | — | 1634 | 1634 | 0 |
| this | (register, 0x4000, 8) | ? | — | 578 | 1842 | 1264 |
| active | (register, 0x4010, 1) | ? | — | 45 | 1800 | 1755 |
| active | (register, 0x40a8, 1) | ? | — | 228 | 1801 | 1573 |
| active | (register, 0x40a8, 1) | ? | — | 1800 | 1802 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 77 | 92 | 15 |
| uVar1 | (register, 0x4000, 4) | ? | — | 148 | 149 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 178 | 186 | 8 |
| fVar4 | (unique, 0x1000019d, 4) | ? | — | 1653 | 1850 | 197 |
| fVar4 | (unique, 0x100001a1, 4) | ? | — | 1653 | 1851 | 198 |
| fVar4 | (register, 0x5000, 4) | ? | — | 156 | 161 | 5 |
| fVar4 | (register, 0x5000, 4) | ? | — | 324 | 1595 | 1271 |
| fVar4 | (register, 0x5000, 4) | ? | — | 300 | 1595 | 1295 |
| fVar4 | (register, 0x5000, 4) | ? | — | 300 | 1592 | 1292 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1591 | 1612 | 21 |
| fVar4 | (register, 0x5000, 4) | ? | — | 565 | 1595 | 1030 |
| fVar4 | (register, 0x5000, 4) | ? | — | 220 | 1619 | 1399 |
| fVar4 | (register, 0x5000, 4) | ? | — | 545 | 1590 | 1045 |
| fVar4 | (register, 0x5000, 4) | ? | — | 264 | 1591 | 1327 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1066 | 1592 | 526 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1595 | 1596 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 325 | 381 | 56 |
| fVar4 | (register, 0x5000, 4) | ? | — | 411 | 1653 | 1242 |
| angle | (register, 0x5000, 4) | ? | — | 442 | 1651 | 1209 |
| angle | (register, 0x5000, 4) | ? | — | 492 | 1651 | 1159 |
| angle | (register, 0x5100, 4) | ? | — | 381 | 1851 | 1470 |
| quat | (register, 0x40a8, 8) | ? | — | 370 | 1855 | 1485 |
| puVar3 | (register, 0x40b0, 8) | ? | — | 143 | 988 | 845 |
| puVar3 | (register, 0x40b0, 8) | ? | — | 140 | 988 | 848 |
| puVar3 | (register, 0x40b0, 8) | ? | — | 125 | 1852 | 1727 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| distSqr | float | 1 |
| this | CTaskSimpleCarDrive * | 1 |
| active | typedef bool8 uchar | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| active | (register, 0x40a8, 1) | 0x7060c4 | INT_AND@0x7060cc, INT_AND@0x7060d4 |
| fVar4 | (register, 0x5000, 4) | 0x70613c | FLOAT_MULT@0x70614c |
| fVar4 | (register, 0x5000, 4) | 0x706100 | FLOAT_SUB@0x706104 |
| fVar4 | (register, 0x5000, 4) | 0x7060f0 | FLOAT_LESS@0x7060f0, MULTIEQUAL@0x706100 |
| fVar4 | (register, 0x5000, 4) | 0x706128 | FLOAT_LESS@0x70612c, MULTIEQUAL@0x70613c |
| fVar4 | (register, 0x5000, 4) | 0x7061b4 | CALL@0x7061b4 |
| angle | (register, 0x5000, 4) | 0x7061f0 | CALL@0x7061f0 |
| puVar3 | (register, 0x40b0, 8) | 0x706070 | LOAD@0x706070 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 101

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705f5c | — |
| block_1 | BlockNode | B1 | 0x705f90 | — |
| block_2 | BlockNode | B2 | 0x705ff8 | — |
| block_3 | BlockNode | B3 | 0x705f98 | — |
| block_4 | BlockNode | B4 | 0x705fa4 | — |
| block_5 | BlockNode | B5 | 0x705ff0 | — |
| block_6 | BlockNode | B6 | 0x705fd4 | — |
| block_7 | BlockNode | B7 | 0x706064 | — |
| block_8 | BlockNode | B8 | 0x705fe4 | — |
| block_9 | BlockNode | B9 | 0x706070 | — |
| block_10 | BlockNode | B10 | 0x7060c4 | — |
| block_11 | BlockNode | B11 | 0x70610c | — |
| block_12 | BlockNode | B12 | 0x706118 | — |
| block_13 | BlockNode | B13 | 0x706128 | — |
| block_14 | BlockNode | B14 | 0x706130 | — |
| block_15 | BlockNode | B15 | 0x7060d8 | — |
| block_16 | BlockNode | B16 | 0x7060e0 | — |
| block_17 | BlockNode | B17 | 0x7060f0 | — |
| block_18 | BlockNode | B18 | 0x7060f8 | — |
| block_19 | BlockNode | B19 | 0x706100 | — |
| block_20 | BlockNode | B20 | 0x70613c | — |
| block_21 | BlockNode | B21 | 0x706204 | — |
| block_22 | BlockNode | B22 | 0x70615c | — |
| block_23 | BlockNode | B23 | 0x706204 | — |
| block_24 | BlockNode | B24 | 0x706164 | — |
| block_25 | BlockNode | B25 | 0x706180 | — |
| block_26 | BlockNode | B26 | 0x706188 | — |
| block_27 | BlockNode | B27 | 0x7061b4 | — |
| block_28 | BlockNode | B28 | 0x7061dc | — |
| block_29 | BlockNode | B29 | 0x7061f0 | — |
| stmt_0 | StmtNode | assignment | 0x705f8c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x705f8c | 1 |
| expr_3 | ExprNode | None (ram, 0x705ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x705f90 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x705f90 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x705f94 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000095, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x705f94 | 5 |
| expr_11 | ExprNode | None (ram, 0x705ff8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x705f94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x705f98 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x705f98 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x705f9c | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x705fa0 | 10 |
| expr_21 | ExprNode | None (ram, 0x705ff0, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | call | 0x705fa4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x705fb8 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x705fbc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x705fc0 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x705fc4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x705fc8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x705fd0 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x3e4, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x705fd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x705ff0, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x705fd8 | 19 |
| expr_39 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x705fd8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x705fd8 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x705fdc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x705fe0 | 23 |
| expr_47 | ExprNode | None (ram, 0x706064, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x705fe8 | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8), (const, 0xcdc558, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x705fec | 25 |
| expr_51 | ExprNode | None (ram, 0x706070, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x705ff0 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x705ff4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7060c4, 1) | — | — |
| stmt_56 | StmtNode | load | 0x705ffc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x705ffc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | call | 0x706000 | 30 |
| expr_61 | ExprNode | None (ram, 0x708874, 8), (const, 0x80c000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | return | 0x706000 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x70606c | 32 |
| expr_65 | ExprNode | None (ram, 0x705d74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x706070 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x706070 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x706074 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x706074 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | call | 0x706078 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70607c | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x706080 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x706084 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x706088 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x70608c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x706090 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | store | 0x706094 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x706094 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x706098 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7060a4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7060b0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7060b4 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7060b4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_102 | StmtNode | store | 0x7060b8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7060b8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_106 | StmtNode | store | 0x7060bc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7060bc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7060c0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7060c0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7060c4 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7060c4 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 1) (register, 0x4010, 1), (register, 0x40a8, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7060c4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7060c8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7060c8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7060cc | 62 |
| expr_125 | ExprNode | (unique, 0x1000009b, 1) (register, 0x40a8, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7060cc | 63 |
| expr_127 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7060cc | 64 |
| expr_129 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009a, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_130 | StmtNode | store | 0x7060d0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7060d0 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7060d4 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x7060d4 | 68 |
| expr_137 | ExprNode | None (ram, 0x70610c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7060d4 | 69 |
| expr_139 | ExprNode | (unique, 0x30a00, 1) (register, 0x40a8, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7060dc | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7060dc | 71 |
| expr_143 | ExprNode | None (ram, 0x7060f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7060e8 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_146 | StmtNode | store | 0x7060ec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7060ec | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7060f0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7060f0 | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7060f4 | 77 |
| expr_155 | ExprNode | None (ram, 0x706100, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7060f8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x7060fc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7060fc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x706100 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x706104 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x706108 | 83 |
| expr_167 | ExprNode | None (ram, 0x70613c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x706110 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x706114 | 85 |
| expr_171 | ExprNode | None (ram, 0x706128, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x706120 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_174 | StmtNode | store | 0x706124 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x706124 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x706128 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70612c | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x70612c | 91 |
| expr_183 | ExprNode | None (ram, 0x70613c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | store | 0x706134 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x706134 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x706138 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_190 | StmtNode | load | 0x70613c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70613c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x70613c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x706148 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x70614c | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x70614c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x706150 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (const, 0x42800000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | store | 0x706154 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x706154 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x706158 | 104 |
| expr_209 | ExprNode | None (ram, 0x706204, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x706160 | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x706160 | 106 |
| expr_213 | ExprNode | None (ram, 0x706204, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | load | 0x706164 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x706164 | 108 |
| expr_217 | ExprNode | (unique, 0x10000152, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x706164 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x706168 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x706168 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_224 | StmtNode | load | 0x70616c | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70616c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_228 | StmtNode | load | 0x706170 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x706170 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x706170 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ad, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x706178 | 117 |
| expr_235 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x70617c | 118 |
| expr_237 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x70617c | 119 |
| expr_239 | ExprNode | None (ram, 0x7061dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_240 | StmtNode | load | 0x706180 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x706180 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x706184 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x706184 | 123 |
| expr_247 | ExprNode | None (ram, 0x7061a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x706184 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a1, 4) (register, 0x5100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x70618c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x70619c | 126 |
| expr_253 | ExprNode | None (ram, 0x7061b4, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x70619c | 127 |
| expr_255 | ExprNode | (unique, 0x1000019d, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | call | 0x7061b4 | 128 |
| expr_257 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100001b5, 8), (unique, 0x100000b2, 8), (r... | — | — |
| stmt_258 | StmtNode | assignment | 0x7061b4 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x1000019d, 4), (unique, 0x100001a1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7061b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x85fb40, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7061b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40a8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7061b8 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7061b8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7061bc | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x7061c0 | 135 |
| expr_271 | ExprNode | None (ram, 0x7061dc, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7061e0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | call | 0x7061f0 | 137 |
| expr_275 | ExprNode | None (ram, 0x31d160, 8), (unique, 0x100001bd, 8), (unique, 0x100000ba, 8), (r... | — | — |
| stmt_276 | StmtNode | assignment | 0x7061f0 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7061f0 | 139 |
| expr_279 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x85fb4c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7061f0 | 140 |
| expr_281 | ExprNode | (unique, 0x100001bd, 8) (register, 0x40a8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7061f4 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7061f8 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7061f8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7061fc | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x400000000000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x706200 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x706200 | 146 |
| expr_293 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | return | 0x706218 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | return | 0x706218 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x706218 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705f8c | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 1 | 0x705f8c | if ((unique, 0x31500, 1)) goto (ram, 0x705ff0, 1) |  | (ram, 0x705ff0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x705f90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x705f90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 4 | 0x705f94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000095, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000095, 1), (const, 0x0, 1) | inferred |
| 5 | 0x705f94 | if ((unique, 0x30c00, 1)) goto (ram, 0x705ff8, 1) |  | (ram, 0x705ff8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x705f94 | (unique, 0x10000095, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x705f98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x705f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 9 | 0x705f9c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x705fa0 | if ((register, 0x101, 1)) goto (ram, 0x705ff0, 1) |  | (ram, 0x705ff0, 1), (register, 0x101, 1) | inferred |
| 11 | 0x705fa4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 12 | 0x705fb8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 13 | 0x705fbc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 14 | 0x705fc0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 15 | 0x705fc4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 16 | 0x705fc8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x705fd0 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x3e4, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x3e4, 4) | inferred |
| 18 | 0x705fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x705ff0, 1) |  | (ram, 0x705ff0, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x705fd8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 20 | 0x705fd8 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 21 | 0x705fd8 | (register, 0x40b0, 8) = cast((unique, 0x100001a5, 8)) | (register, 0x40b0, 8) | (unique, 0x100001a5, 8) | inferred |
| 22 | 0x705fdc | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x705fe0 | if ((register, 0x108, 1)) goto (ram, 0x706064, 1) |  | (ram, 0x706064, 1), (register, 0x108, 1) | inferred |
| 24 | 0x705fe8 | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc558, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xcdc558, 8) | inferred |
| 25 | 0x705fec | branch((ram, 0x706070, 1)) |  | (ram, 0x706070, 1) | inferred |
| 26 | 0x705ff0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x705ff4 | branch((ram, 0x7060c4, 1)) |  | (ram, 0x7060c4, 1) | inferred |
| 28 | 0x705ffc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x705ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x706000 | (ram, 0x708874, 8)((const, 0x80c000, 8), (register, 0x5000, 4)) |  | (ram, 0x708874, 8), (const, 0x80c000, 8), (register, 0x5000, 4) | inferred |
| 31 | 0x706000 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x70606c | (ram, 0x705d74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x705d74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x706070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 34 | 0x706070 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 35 | 0x706074 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x706074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 37 | 0x706078 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 38 | 0x70607c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 39 | 0x706080 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 40 | 0x706084 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 41 | 0x706088 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x70608c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x706090 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 44 | 0x706094 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 45 | 0x706094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 46 | 0x706098 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 47 | 0x7060a4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 48 | 0x7060b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 49 | 0x7060b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 50 | 0x7060b4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 51 | 0x7060b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 52 | 0x7060b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 53 | 0x7060bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 54 | 0x7060bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 55 | 0x7060c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x7060c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 57 | 0x7060c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x7060c4 | (register, 0x40a8, 1) = phi((register, 0x4010, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x4010, 1), (register, 0x40a8, 1) | inferred |
| 59 | 0x7060c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 60 | 0x7060c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x7060c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 62 | 0x7060cc | (unique, 0x1000009b, 1) = int_and((register, 0x40a8, 1), (const, 0x1, 1)) | (unique, 0x1000009b, 1) | (register, 0x40a8, 1), (const, 0x1, 1) | inferred |
| 63 | 0x7060cc | (unique, 0x1000009a, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x1000009a, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 64 | 0x7060cc | (unique, 0x74700, 1) = int_or((unique, 0x1000009a, 1), (unique, 0x1000009b, 1)) | (unique, 0x74700, 1) | (unique, 0x1000009a, 1), (unique, 0x1000009b, 1) | inferred |
| 65 | 0x7060d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 66 | 0x7060d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 67 | 0x7060d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x7060d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x70610c, 1) |  | (ram, 0x70610c, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x7060d4 | (unique, 0x30a00, 1) = int_and((register, 0x40a8, 1), (const, 0x1, 1)) | (unique, 0x30a00, 1) | (register, 0x40a8, 1), (const, 0x1, 1) | inferred |
| 70 | 0x7060dc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x7060dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7060f0, 1) |  | (ram, 0x7060f0, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x7060e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbd4ccccd, 4) | inferred |
| 73 | 0x7060ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x7060ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 75 | 0x7060f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x7060f0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x7060f4 | if ((register, 0x100, 1)) goto (ram, 0x706100, 1) |  | (ram, 0x706100, 1), (register, 0x100, 1) | inferred |
| 78 | 0x7060f8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x7060fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 80 | 0x7060fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 81 | 0x706100 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x706104 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x706108 | branch((ram, 0x70613c, 1)) |  | (ram, 0x70613c, 1) | inferred |
| 84 | 0x706110 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 85 | 0x706114 | if ((register, 0x100, 1)) goto (ram, 0x706128, 1) |  | (ram, 0x706128, 1), (register, 0x100, 1) | inferred |
| 86 | 0x706120 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 87 | 0x706124 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x706124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 89 | 0x706128 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x70612c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x70612c | if ((unique, 0x2b00, 1)) goto (ram, 0x70613c, 1) |  | (ram, 0x70613c, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x706134 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 93 | 0x706134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 94 | 0x706138 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 95 | 0x70613c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x70613c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x70613c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 98 | 0x706148 | (register, 0x5060, 4) = float_sub((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x70614c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x70614c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x706150 | (register, 0x100, 1) = float_lessequal((const, 0x42800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42800000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x706154 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 103 | 0x706154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 104 | 0x706158 | if ((register, 0x100, 1)) goto (ram, 0x706204, 1) |  | (ram, 0x706204, 1), (register, 0x100, 1) | inferred |
| 105 | 0x706160 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x706160 | if ((unique, 0x2b00, 1)) goto (ram, 0x706204, 1) |  | (ram, 0x706204, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x706164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x706164 | (unique, 0x10000152, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x10000152, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 109 | 0x706164 | (unique, 0xc200, 8) = ptradd((unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 110 | 0x706168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x706168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 112 | 0x70616c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x70616c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 114 | 0x706170 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 115 | 0x706170 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 116 | 0x706170 | (unique, 0x100001ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100001ad, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 117 | 0x706178 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x70617c | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 119 | 0x70617c | if ((unique, 0x2b00, 1)) goto (ram, 0x7061dc, 1) |  | (ram, 0x7061dc, 1), (unique, 0x2b00, 1) | inferred |
| 120 | 0x706180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x706180 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 122 | 0x706184 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x706184 | if ((unique, 0x31500, 1)) goto (ram, 0x7061a0, 1) |  | (ram, 0x7061a0, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x706184 | (unique, 0x100001a1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001a1, 4) | (register, 0x5100, 4) | inferred |
| 125 | 0x70618c | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 126 | 0x70619c | branch((ram, 0x7061b4, 1)) |  | (ram, 0x7061b4, 1) | inferred |
| 127 | 0x70619c | (unique, 0x1000019d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000019d, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x7061b4 | (ram, 0x31d160, 8)((unique, 0x100001b5, 8), (unique, 0x100000b2, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100001b5, 8), (unique, 0x100000b2, 8... | inferred |
| 129 | 0x7061b4 | (register, 0x5000, 4) = phi((unique, 0x1000019d, 4), (unique, 0x100001a1, 4)) | (register, 0x5000, 4) | (unique, 0x1000019d, 4), (unique, 0x100001a1, 4) | inferred |
| 130 | 0x7061b4 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x85fb40, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x85fb40, 8) | inferred |
| 131 | 0x7061b4 | (unique, 0x100001b5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001b5, 8) | (register, 0x40a8, 8) | inferred |
| 132 | 0x7061b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7061b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 134 | 0x7061bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 135 | 0x7061c0 | if ((register, 0x108, 1)) goto (ram, 0x7061dc, 1) |  | (ram, 0x7061dc, 1), (register, 0x108, 1) | inferred |
| 136 | 0x7061e0 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 137 | 0x7061f0 | (ram, 0x31d160, 8)((unique, 0x100001bd, 8), (unique, 0x100000ba, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31d160, 8), (unique, 0x100001bd, 8), (unique, 0x100000ba, 8... | inferred |
| 138 | 0x7061f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 139 | 0x7061f0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x85fb4c, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x85fb4c, 8) | inferred |
| 140 | 0x7061f0 | (unique, 0x100001bd, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001bd, 8) | (register, 0x40a8, 8) | inferred |
| 141 | 0x7061f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 142 | 0x7061f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 143 | 0x7061f8 | (unique, 0x100001c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c5, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x7061fc | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400000000000, 8) | inferred |
| 145 | 0x706200 | *((unique, 0x100001cd, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x4048, 8) | exact |
| 146 | 0x706200 | (unique, 0x100001cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x706218 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x706218 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x706218 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x705f5c\n0x705f8c"]
    BB1["Block 1\n0x705f90\n0x705f94"]
    BB2["Block 2\n0x705ff8\n0x706000"]
    BB3["Block 3\n0x705f98\n0x705fa0"]
    BB4["Block 4\n0x705fa4\n0x705fd0"]
    BB5["Block 5\n0x705ff0\n0x705ff4"]
    BB6["Block 6\n0x705fd4\n0x705fe0"]
    BB7["Block 7\n0x706064\n0x70606c"]
    BB8["Block 8\n0x705fe4\n0x705fec"]
    BB9["Block 9\n0x706070\n0x7060c0"]
    BB10["Block 10\n0x7060c4\n0x7060d4"]
    BB11["Block 11\n0x70610c\n0x706114"]
    BB12["Block 12\n0x706118\n0x706124"]
    BB13["Block 13\n0x706128\n0x70612c"]
    BB14["Block 14\n0x706130\n0x706138"]
    BB15["Block 15\n0x7060d8\n0x7060dc"]
    BB16["Block 16\n0x7060e0\n0x7060ec"]
    BB17["Block 17\n0x7060f0\n0x7060f4"]
    BB18["Block 18\n0x7060f8\n0x7060fc"]
    BB19["Block 19\n0x706100\n0x706108"]
    BB20["Block 20\n0x70613c\n0x706158"]
    BB21["Block 21\n0x706204\n0x706218"]
    BB22["Block 22\n0x70615c\n0x706160"]
    BB23["Block 23\n0x706204\n0x706218"]
    BB24["Block 24\n0x706164\n0x70617c"]
    BB25["Block 25\n0x706180\n0x706184"]
    BB26["Block 26\n0x706188\n0x70619c"]
    BB27["Block 27\n0x7061b4\n0x7061c0"]
    BB28["Block 28\n0x7061dc\n0x7061ec"]
    BB29["Block 29\n0x7061f0\n0x706218"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705f5c | 0x705f8c | 0 | 2 |
| 1 | 0x705f90 | 0x705f94 | 1 | 2 |
| 2 | 0x705ff8 | 0x706000 | 1 | 0 |
| 3 | 0x705f98 | 0x705fa0 | 1 | 2 |
| 4 | 0x705fa4 | 0x705fd0 | 1 | 2 |
| 5 | 0x705ff0 | 0x705ff4 | 3 | 1 |
| 6 | 0x705fd4 | 0x705fe0 | 1 | 2 |
| 7 | 0x706064 | 0x70606c | 1 | 1 |
| 8 | 0x705fe4 | 0x705fec | 1 | 1 |
| 9 | 0x706070 | 0x7060c0 | 2 | 1 |
| 10 | 0x7060c4 | 0x7060d4 | 2 | 2 |
| 11 | 0x70610c | 0x706114 | 1 | 2 |
| 12 | 0x706118 | 0x706124 | 1 | 1 |
| 13 | 0x706128 | 0x70612c | 2 | 2 |
| 14 | 0x706130 | 0x706138 | 1 | 1 |
| 15 | 0x7060d8 | 0x7060dc | 1 | 2 |
| 16 | 0x7060e0 | 0x7060ec | 1 | 1 |
| 17 | 0x7060f0 | 0x7060f4 | 2 | 2 |
| 18 | 0x7060f8 | 0x7060fc | 1 | 1 |
| 19 | 0x706100 | 0x706108 | 2 | 1 |
| 20 | 0x70613c | 0x706158 | 3 | 2 |
| 21 | 0x706204 | 0x706218 | 1 | 0 |
| 22 | 0x70615c | 0x706160 | 1 | 2 |
| 23 | 0x706204 | 0x706218 | 1 | 0 |
| 24 | 0x706164 | 0x70617c | 1 | 2 |
| 25 | 0x706180 | 0x706184 | 1 | 2 |
| 26 | 0x706188 | 0x70619c | 1 | 1 |
| 27 | 0x7061b4 | 0x7061c0 | 2 | 2 |
| 28 | 0x7061dc | 0x7061ec | 2 | 1 |
| 29 | 0x7061f0 | 0x706218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x705f5c\n0x705f8f"]
    BB1["Block 1\n0x705f90\n0x705f97"]
    BB2["Block 2\n0x705f98\n0x705fa3"]
    BB3["Block 3\n0x705fa4\n0x705fd3"]
    BB4["Block 4\n0x705fd4\n0x705fe3"]
    BB5["Block 5\n0x705fe4\n0x705fef"]
    BB6["Block 6\n0x705ff0\n0x705ff7"]
    BB7["Block 7\n0x705ff8\n0x706003"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705f5c | 0x705f8f | 13 |
| 1 | 0x705f90 | 0x705f97 | 2 |
| 2 | 0x705f98 | 0x705fa3 | 3 |
| 3 | 0x705fa4 | 0x705fd3 | 12 |
| 4 | 0x705fd4 | 0x705fe3 | 4 |
| 5 | 0x705fe4 | 0x705fef | 3 |
| 6 | 0x705ff0 | 0x705ff7 | 2 |
| 7 | 0x705ff8 | 0x706003 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 10 | 20 |
| 20 | 22 |
| 20 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 24 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | distSqr | float |
| parameter | this | CTaskSimpleCarDrive * |
| parameter | active | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x708874, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x705d74, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| call_arg | callee: (ram, 0x31d160, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessHeadBopping["ProcessHeadBopping"]
    ProcessBopping_caller["ProcessBopping"]
    ProcessBopping_caller --> ProcessHeadBopping
    rand_callee["rand"]
    ProcessHeadBopping -->|"call"| rand_callee
    e843419_0262_00004126_8860_callee["e843419@0262_00004126_8860"]
    ProcessHeadBopping -->|"call"| e843419_0262_00004126_8860_callee
    StartBopping_callee["StartBopping"]
    ProcessHeadBopping -->|"call"| StartBopping_callee
    rand_callee["rand"]
    ProcessHeadBopping -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessHeadBopping -->|"call"| rand_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ProcessHeadBopping -->|"call"| RtQuatRotate_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ProcessHeadBopping -->|"call"| RtQuatRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBopping` | `CTaskSimpleCarDrive` | `0x705930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x705fa4` | No | Yes | rand |
| `e843419@0262_00004126_8860` | `—` | `0x708874` | `0x706000` | No | No |  |
| `StartBopping` | `CTaskSimpleCarDrive` | `0x705d74` | `0x70606c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x706078` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x706098` | No | Yes | rand |
| `RtQuatRotate` | `—` | `0x31d160` | `0x7061b4` | No | Yes | RtQuatRotate |
| `RtQuatRotate` | `—` | `0x31d160` | `0x7061f0` | No | Yes | RtQuatRotate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809c8` | — | — | INDIRECTION | No | Yes |
| `0x8f2138` | — | — | DATA | No | Yes |
| `0x705a60` | CTaskSimpleCarDrive::ProcessBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleCarDrive::ProcessHeadBopping | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
