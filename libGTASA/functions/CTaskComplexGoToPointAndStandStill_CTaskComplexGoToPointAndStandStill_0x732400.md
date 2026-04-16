# Function: `CTaskComplexGoToPointAndStandStill`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732400` |
| **Signature** | `void CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x732400` .. `0x732513` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:617
DWARF DIE: fb97d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732400
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: void CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* TaskGoTo.cpp:617
   DWARF DIE: fb97d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this, int iMoveState,
   CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool
   bStopExactly) */

void __thiscall
CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
          (CTaskComplexGoToPointAndStandStill *this,int iMoveState,CVector *vTarget,
          float fTargetRadius,float fSlowDownDistance,bool bMustOvershootTarget,bool bStopExactly)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x30;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
  uVar4 = bMustOvershootTarget & 1 | (bStopExactly & 1) << 1 | bVar1 & 0xffffffe4;
  this->m_iMoveState = iMoveState;
  this->field_0x30 = (char)uVar4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if (((((this->m_vTarget).super_RwV3d.x != (vTarget->super_RwV3d).x) ||
       ((this->m_vTarget).super_RwV3d.y != (vTarget->super_RwV3d).y)) ||
      ((this->m_vTarget).super_RwV3d.z != (vTarget->super_RwV3d).z)) ||
     (this->m_fSlowDownDistance != fSlowDownDistance)) {
    uVar4 = uVar4 | 4;
    (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
    RVar2 = (vTarget->super_RwV3d).x;
    RVar3 = (vTarget->super_RwV3d).y;
    this->m_fTargetRadius = fTargetRadius;
    this->m_fSlowDownDistance = fSlowDownDistance;
    this->field_0x30 = (char)uVar4;
    (this->m_vTarget).super_RwV3d.x = RVar2;
    (this->m_vTarget).super_RwV3d.y = RVar3;
  }
  if ((uVar4 >> 1 & 1) == 0) {
    return;
  }
  fVar5 = this->m_fTargetRadius;
  this->field_0x30 = (byte)uVar4 & 0xfe;
  if (iMoveState < 5) {
    fVar6 = 0.5;
    if (fVar5 < 0.5) goto LAB_007324f4;
  }
  else {
    fVar6 = 1.0;
    if (fVar5 < 1.0) goto LAB_007324f4;
  }
  fVar6 = fVar5;
LAB_007324f4:
  this->m_fTargetRadius = fVar6;
  this->m_fSlowDownDistance = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73242c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Bitwise AND |
| 1 | `0x73242c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x732430` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x732430` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x732434` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000223, 8)` | Direct function call |
| 5 | `0x732434` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x732440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x732440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x732448` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 9 | `0x732448` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 10 | `0x732450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x1000022b, 8)` | Store value to memory address |
| 11 | `0x732450` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x732450` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x732450` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x732450` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x732450` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 16 | `0x732454` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (const, 0xffffffe4, 4)` | Bitwise AND |
| 17 | `0x732454` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x732458` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (unique, 0x24900, 4)` | Bitwise OR |
| 19 | `0x73245c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 20 | `0x73245c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x732460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 22 | `0x732460` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x732460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x732464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 25 | `0x732464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x732464` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x732464` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x732468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 29 | `0x732468` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x732468` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73246c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 32 | `0x732470` | **CBRANCH** | `` | `(ram, 0x7324a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x732474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x732474` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x732474` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x732478` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x732478` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x732478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73247c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 41 | `0x732480` | **CBRANCH** | `` | `(ram, 0x7324a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 42 | `0x732484` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x732484` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x732484` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x732484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x732488` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x732488` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x732488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73248c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 50 | `0x732490` | **CBRANCH** | `` | `(ram, 0x7324a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x732494` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x732494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x732498` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 54 | `0x73249c` | **CBRANCH** | `` | `(ram, 0x7324bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7324a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x7324a0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7324a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7324a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Bitwise OR |
| 59 | `0x7324a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x7324a8` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7324a8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7324a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7324ac` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7324ac` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7324ac` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7324ac` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7324ac` | **LOAD** | `(unique, 0x100001e7, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 68 | `0x7324ac` | **LOAD** | `(unique, 0x100001eb, 4)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 69 | `0x7324b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x7324b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 71 | `0x7324b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7324b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7324b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 74 | `0x7324b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x59b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7324b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7324b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x100001e7, 4)` | Store value to memory address |
| 77 | `0x7324b8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7324b8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7324b8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7324b8` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7324b8` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7324b8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7324b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x100001eb, 4)` | Store value to memory address |
| 84 | `0x7324bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7324bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x7324bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x7324bc` | **CBRANCH** | `` | `(ram, 0x7324fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7324bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7324c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x7324c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7324c4` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000003b, 1), (const, 0xfe, 1)` | Bitwise AND |
| 92 | `0x7324cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 93 | `0x7324cc` | **SUBPIECE** | `(unique, 0x1000003b, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7324cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7324d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 96 | `0x7324d0` | **CBRANCH** | `` | `(ram, 0x7324e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7324d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 98 | `0x7324d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 99 | `0x7324dc` | **CBRANCH** | `` | `(ram, 0x7324f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7324e4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 101 | `0x7324e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 102 | `0x7324ec` | **CBRANCH** | `` | `(ram, 0x7324f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7324f0` | **COPY** | `(unique, 0x1000021f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 104 | `0x7324f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 105 | `0x7324f4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000021f, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7324f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7324f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x7324f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x732510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x732510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMustOvershootTarget | (register, 0x4018, 1) | ? | — | 430 | 430 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 197 | 586 | 389 |
| bStopExactly | (register, 0x4020, 1) | ? | — | 433 | 433 | 0 |
| this | (register, 0x4000, 8) | ? | — | 635 | 698 | 63 |
| RVar3 | (unique, 0x100001eb, 4) | ? | — | 689 | 696 | 7 |
| uVar4 | (unique, 0x59b00, 4) | ? | — | 188 | 565 | 377 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 81 | 565 | 484 |
| uVar4 | (register, 0x4040, 4) | ? | — | 204 | 607 | 403 |
| fVar5 | (register, 0x5000, 4) | ? | — | 210 | 697 | 487 |
| fVar6 | (unique, 0x1000021f, 4) | ? | — | 593 | 697 | 104 |
| fVar6 | (register, 0x5020, 4) | ? | — | 253 | 593 | 340 |
| fVar6 | (register, 0x5020, 4) | ? | — | 593 | 594 | 1 |
| fVar6 | (register, 0x5020, 4) | ? | — | 518 | 593 | 75 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 445 | 395 |
| RVar2 | (unique, 0x100001e7, 4) | ? | — | 203 | 688 | 485 |
| iMoveState | (register, 0x4008, 4) | ? | — | 84 | 230 | 146 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 195 | 195 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 641 | 686 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustOvershootTarget | bool | 1 |
| fSlowDownDistance | float | 1 |
| bStopExactly | bool | 1 |
| this | CTaskComplexGoToPointAndStandStill * | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 4) | 0x7324bc | INT_RIGHT@0x7324bc, SUBPIECE@0x7324cc |
| fVar6 | (register, 0x5020, 4) | 0x7324f4 | STORE@0x7324f4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 60

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732400 | — |
| block_1 | BlockNode | B1 | 0x732474 | — |
| block_2 | BlockNode | B2 | 0x732484 | — |
| block_3 | BlockNode | B3 | 0x732494 | — |
| block_4 | BlockNode | B4 | 0x7324a0 | — |
| block_5 | BlockNode | B5 | 0x7324bc | — |
| block_6 | BlockNode | B6 | 0x7324fc | — |
| block_7 | BlockNode | B7 | 0x7324c0 | — |
| block_8 | BlockNode | B8 | 0x7324e4 | — |
| block_9 | BlockNode | B9 | 0x7324d4 | — |
| block_10 | BlockNode | B10 | 0x7324f0 | — |
| block_11 | BlockNode | B11 | 0x7324f4 | — |
| stmt_0 | StmtNode | assignment | 0x73242c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x73242c | 1 |
| expr_3 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x732430 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x732430 | 3 |
| expr_7 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 1) | — | — |
| stmt_8 | StmtNode | call | 0x732434 | 4 |
| expr_9 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000223, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x732434 | 5 |
| expr_11 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x732440 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732440 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x732448 | 8 |
| expr_17 | ExprNode | (unique, 0x28200, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x732448 | 9 |
| expr_19 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x28200, 4) | — | — |
| stmt_20 | StmtNode | store | 0x732450 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x732450 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x732450 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x732450 | 13 |
| expr_27 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x732450 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x732450 | 15 |
| expr_31 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x732454 | 16 |
| expr_33 | ExprNode | (unique, 0x24900, 4) (register, 0x4048, 4), (const, 0xffffffe4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x732454 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x732458 | 18 |
| expr_37 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (unique, 0x24900, 4) | — | — |
| stmt_38 | StmtNode | store | 0x73245c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73245c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x732460 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x732460 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x732460 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x732464 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732464 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x732464 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x732464 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x732468 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x732468 | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732468 | 30 |
| expr_61 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73246c | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x732470 | 32 |
| expr_65 | ExprNode | None (ram, 0x7324a0, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | load | 0x732474 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x732474 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732474 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732474 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x732478 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x732478 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x732478 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73247c | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x732480 | 41 |
| expr_83 | ExprNode | None (ram, 0x7324a0, 1), (register, 0x101, 1) | — | — |
| stmt_84 | StmtNode | load | 0x732484 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x732484 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x732484 | 44 |
| expr_89 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x732484 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x732488 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x732488 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x732488 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73248c | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x732490 | 50 |
| expr_101 | ExprNode | None (ram, 0x7324a0, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | load | 0x732494 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x732494 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x732498 | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x73249c | 54 |
| expr_109 | ExprNode | None (ram, 0x7324bc, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | load | 0x7324a0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7324a0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7324a0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7324a4 | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | store | 0x7324a8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7324a8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7324a8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7324a8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7324ac | 63 |
| expr_127 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7324ac | 64 |
| expr_129 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7324ac | 65 |
| expr_131 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7324ac | 66 |
| expr_133 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7324ac | 67 |
| expr_135 | ExprNode | (unique, 0x100001e7, 4) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7324ac | 68 |
| expr_137 | ExprNode | (unique, 0x100001eb, 4) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7324b0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7324b0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7324b0 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7324b0 | 72 |
| expr_145 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7324b4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7324b4 | 74 |
| expr_149 | ExprNode | (unique, 0x74700, 1) (unique, 0x59b00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7324b4 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7324b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x100001e7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7324b8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7324b8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7324b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7324b8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7324b8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7324b8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x7324b8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x100001eb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7324bc | 84 |
| expr_169 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7324bc | 85 |
| expr_171 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7324bc | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7324bc | 87 |
| expr_175 | ExprNode | None (ram, 0x7324fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7324bc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (unique, 0x5a100, 4), (unique, 0x59b00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7324c0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7324c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7324c4 | 91 |
| expr_183 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003b, 1), (const, 0xfe, 1) | — | — |
| stmt_184 | StmtNode | store | 0x7324cc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7324cc | 93 |
| expr_187 | ExprNode | (unique, 0x1000003b, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7324cc | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7324d0 | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7324d0 | 96 |
| expr_193 | ExprNode | None (ram, 0x7324e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7324d4 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7324d8 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7324dc | 99 |
| expr_199 | ExprNode | None (ram, 0x7324f0, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7324e4 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7324e8 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7324ec | 102 |
| expr_205 | ExprNode | None (ram, 0x7324f4, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7324f0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000021f, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x7324f4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7324f4 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (unique, 0x1000021f, 4), (register, 0x5020, 4), (regist... | — | — |
| stmt_212 | StmtNode | assignment | 0x7324f4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | store | 0x7324f8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7324f8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_218 | StmtNode | return | 0x732510 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | return | 0x732510 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73242c | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 1 | 0x73242c | (register, 0x4018, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 4) | (register, 0x4018, 1) | inferred |
| 2 | 0x732430 | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 3 | 0x732430 | (register, 0x4020, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 4) | (register, 0x4020, 1) | inferred |
| 4 | 0x732434 | (ram, 0x329ba0, 8)((unique, 0x10000223, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000223, 8) | inferred |
| 5 | 0x732434 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x732440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x732440 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x732448 | (unique, 0x28200, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 9 | 0x732448 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x28200, 4) | inferred |
| 10 | 0x732450 | *((unique, 0x100001a5, 8)) = (unique, 0x1000022b, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x1000022b, 8) | exact |
| 11 | 0x732450 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 12 | 0x732450 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x732450 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x732450 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 15 | 0x732450 | (unique, 0x1000022b, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000004d, 8) | inferred |
| 16 | 0x732454 | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (const, 0xffffffe4, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (const, 0xffffffe4, 4) | inferred |
| 17 | 0x732454 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x732458 | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (unique, 0x24900, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (unique, 0x24900, 4) | inferred |
| 19 | 0x73245c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 20 | 0x73245c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x732460 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 22 | 0x732460 | (unique, 0x74700, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 23 | 0x732460 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x732464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 25 | 0x732464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x732464 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x732464 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x732468 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 29 | 0x732468 | (unique, 0x10000085, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x732468 | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73246c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x732470 | if ((register, 0x101, 1)) goto (ram, 0x7324a0, 1) |  | (ram, 0x7324a0, 1), (register, 0x101, 1) | inferred |
| 33 | 0x732474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x732474 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 35 | 0x732474 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x732474 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 37 | 0x732478 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x732478 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x732478 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8) | inferred |
| 40 | 0x73247c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x732480 | if ((register, 0x101, 1)) goto (ram, 0x7324a0, 1) |  | (ram, 0x7324a0, 1), (register, 0x101, 1) | inferred |
| 42 | 0x732484 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x732484 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x732484 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 45 | 0x732484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 46 | 0x732488 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x732488 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x732488 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 49 | 0x73248c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x732490 | if ((register, 0x101, 1)) goto (ram, 0x7324a0, 1) |  | (ram, 0x7324a0, 1), (register, 0x101, 1) | inferred |
| 51 | 0x732494 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x732494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 53 | 0x732498 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x73249c | if ((register, 0x101, 1)) goto (ram, 0x7324bc, 1) |  | (ram, 0x7324bc, 1), (register, 0x101, 1) | inferred |
| 55 | 0x7324a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x7324a0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7324a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7324a4 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 59 | 0x7324a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x7324a8 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x7324a8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7324a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7324ac | (unique, 0x100001c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7324ac | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7324ac | (unique, 0x100001d7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7324ac | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7324ac | (unique, 0x100001e7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e7, 4) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 68 | 0x7324ac | (unique, 0x100001eb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001eb, 4) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 69 | 0x7324b0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 70 | 0x7324b0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 71 | 0x7324b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x7324b0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x7324b4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 74 | 0x7324b4 | (unique, 0x74700, 1) = subpiece((unique, 0x59b00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x59b00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x7324b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x7324b8 | *((unique, 0x100001ff, 8)) = (unique, 0x100001e7, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x100001e7, 4) | exact |
| 77 | 0x7324b8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x7324b8 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7324b8 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7324b8 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x7324b8 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7324b8 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x4, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7324b8 | *((unique, 0x10000217, 8)) = (unique, 0x100001eb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x100001eb, 4) | exact |
| 84 | 0x7324bc | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 85 | 0x7324bc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 86 | 0x7324bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x7324bc | if ((unique, 0x30c00, 1)) goto (ram, 0x7324fc, 1) |  | (ram, 0x7324fc, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x7324bc | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4) | inferred |
| 89 | 0x7324c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x7324c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x7324c4 | (unique, 0x74700, 1) = int_and((unique, 0x1000003b, 1), (const, 0xfe, 1)) | (unique, 0x74700, 1) | (unique, 0x1000003b, 1), (const, 0xfe, 1) | inferred |
| 92 | 0x7324cc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 93 | 0x7324cc | (unique, 0x1000003b, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x1000003b, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 94 | 0x7324cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7324d0 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x5, 4) | inferred |
| 96 | 0x7324d0 | if ((unique, 0x2400, 1)) goto (ram, 0x7324e4, 1) |  | (ram, 0x7324e4, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x7324d4 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 98 | 0x7324d8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 99 | 0x7324dc | if ((register, 0x100, 1)) goto (ram, 0x7324f0, 1) |  | (ram, 0x7324f0, 1), (register, 0x100, 1) | inferred |
| 100 | 0x7324e4 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 101 | 0x7324e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 102 | 0x7324ec | if ((register, 0x100, 1)) goto (ram, 0x7324f4, 1) |  | (ram, 0x7324f4, 1), (register, 0x100, 1) | inferred |
| 103 | 0x7324f0 | (unique, 0x1000021f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000021f, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x7324f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 105 | 0x7324f4 | (register, 0x5020, 4) = phi((unique, 0x1000021f, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000021f, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x7324f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 107 | 0x7324f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 108 | 0x7324f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 109 | 0x732510 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x732510 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x732400\n0x732470"]
    BB1["Block 1\n0x732474\n0x732480"]
    BB2["Block 2\n0x732484\n0x732490"]
    BB3["Block 3\n0x732494\n0x73249c"]
    BB4["Block 4\n0x7324a0\n0x7324b8"]
    BB5["Block 5\n0x7324bc\n0x7324bc"]
    BB6["Block 6\n0x7324fc\n0x732510"]
    BB7["Block 7\n0x7324c0\n0x7324d0"]
    BB8["Block 8\n0x7324e4\n0x7324ec"]
    BB9["Block 9\n0x7324d4\n0x7324dc"]
    BB10["Block 10\n0x7324f0\n0x7324f0"]
    BB11["Block 11\n0x7324f4\n0x732510"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732400 | 0x732470 | 0 | 2 |
| 1 | 0x732474 | 0x732480 | 1 | 2 |
| 2 | 0x732484 | 0x732490 | 1 | 2 |
| 3 | 0x732494 | 0x73249c | 1 | 2 |
| 4 | 0x7324a0 | 0x7324b8 | 4 | 1 |
| 5 | 0x7324bc | 0x7324bc | 2 | 2 |
| 6 | 0x7324fc | 0x732510 | 1 | 0 |
| 7 | 0x7324c0 | 0x7324d0 | 1 | 2 |
| 8 | 0x7324e4 | 0x7324ec | 1 | 2 |
| 9 | 0x7324d4 | 0x7324dc | 1 | 2 |
| 10 | 0x7324f0 | 0x7324f0 | 2 | 1 |
| 11 | 0x7324f4 | 0x732510 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x732400\n0x732473"]
    BB1["Block 1\n0x732474\n0x732483"]
    BB2["Block 2\n0x732484\n0x732493"]
    BB3["Block 3\n0x732494\n0x73249f"]
    BB4["Block 4\n0x7324a0\n0x7324bb"]
    BB5["Block 5\n0x7324bc\n0x7324bf"]
    BB6["Block 6\n0x7324c0\n0x7324d3"]
    BB7["Block 7\n0x7324d4\n0x7324df"]
    BB8["Block 8\n0x7324e0\n0x7324e3"]
    BB9["Block 9\n0x7324e4\n0x7324ef"]
    BB10["Block 10\n0x7324f0\n0x7324f3"]
    BB11["Block 11\n0x7324f4\n0x7324fb"]
    BB12["Block 12\n0x7324fc\n0x732513"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732400 | 0x732473 | 29 |
| 1 | 0x732474 | 0x732483 | 4 |
| 2 | 0x732484 | 0x732493 | 4 |
| 3 | 0x732494 | 0x73249f | 3 |
| 4 | 0x7324a0 | 0x7324bb | 7 |
| 5 | 0x7324bc | 0x7324bf | 1 |
| 6 | 0x7324c0 | 0x7324d3 | 5 |
| 7 | 0x7324d4 | 0x7324df | 3 |
| 8 | 0x7324e0 | 0x7324e3 | 1 |
| 9 | 0x7324e4 | 0x7324ef | 3 |
| 10 | 0x7324f0 | 0x7324f3 | 1 |
| 11 | 0x7324f4 | 0x7324fb | 2 |
| 12 | 0x7324fc | 0x732513 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMustOvershootTarget | bool |
| parameter | fSlowDownDistance | float |
| parameter | bStopExactly | bool |
| parameter | this | CTaskComplexGoToPointAndStandStill * |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAndStandStill["CTaskComplexGoToPointAndStandStill"]
    CTaskComplexGoToPointAndStandStill_caller["CTaskComplexGoToPointAndStandStill"]
    CTaskComplexGoToPointAndStandStill_caller --> CTaskComplexGoToPointAndStandStill
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointAndStandStill -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x732434` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de00` | — | — | DATA | No | Yes |
| `0x319aac` | CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | COMPUTED_CALL | Yes | Yes |
| `0x882880` | — | — | INDIRECTION | No | Yes |
| `0x8f9e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
