# Function: `SetTarget`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::SetTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7350f4` |
| **Signature** | `void SetTarget(CTaskComplexFollowNodeRoute * this, CPed * pPed, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7350f4` .. `0x7351bb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2168
DWARF DIE: fbdde0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTarget(CTaskComplexFollowNodeRoute * this, CPed * pPed, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7350f4
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void SetTarget(CTaskComplexFollowNodeRoute * this, CPed * pPed, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePathNodes @ 0x7351bc | CTaskComplexFollowNodeRoute
 * CALLEE: ComputeRoute @ 0x7357a0 | CTaskComplexFollowNodeRoute
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2168
   DWARF DIE: fbdde0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTarget(CTaskComplexFollowNodeRoute * this, CPed * pPed, CVector
   * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange,
   bool bForce) */

void __thiscall
CTaskComplexFollowNodeRoute::SetTarget
          (CTaskComplexFollowNodeRoute *this,CPed *pPed,CVector *vTarget,float fTargetRadius,
          float fSlowDownDistance,float fFollowNodeThresholdHeightChange,bool bForce)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((bForce) || ((this->m_vTarget).super_RwV3d.x != (vTarget->super_RwV3d).x)) ||
      ((this->m_vTarget).super_RwV3d.y != (vTarget->super_RwV3d).y)) ||
     ((((this->m_vTarget).super_RwV3d.z != (vTarget->super_RwV3d).z ||
       (this->m_fTargetRadius != fTargetRadius)) ||
      ((this->m_fSlowDownDistance != fSlowDownDistance ||
       (this->m_fFollowNodeThresholdHeightChange != fFollowNodeThresholdHeightChange)))))) {
    (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
    RVar2 = (vTarget->super_RwV3d).x;
    RVar3 = (vTarget->super_RwV3d).y;
    bVar1 = this->field_0x60;
    this->m_fTargetRadius = fTargetRadius;
    this->m_fSlowDownDistance = fSlowDownDistance;
    this->m_fFollowNodeThresholdHeightChange = fFollowNodeThresholdHeightChange;
    (this->m_vTarget).super_RwV3d.x = RVar2;
    (this->m_vTarget).super_RwV3d.y = RVar3;
    if ((bVar1 >> 3 & 1) != 0) {
      this->m_SpeedDecreaseAmt = 0.0;
      this->m_SpeedIncreaseAmt = 0.0;
      this->m_SpeedDecreaseDistance = 0.0;
      this->m_SpeedIncreaseDistance = 0.0;
      this->field_0x60 = bVar1 & 0x9f | 0x40;
    }
    ComputePathNodes(this,pPed);
    ComputeRoute(this);
    this->field_0x60 = this->field_0x60 | 4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735104` | **CBRANCH** | `` | `(ram, 0x73515c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1 | `0x735108` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 2 | `0x735108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x735108` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x735108` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73510c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 6 | `0x73510c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73510c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x735110` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 9 | `0x735114` | **CBRANCH** | `` | `(ram, 0x73515c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x735118` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x735118` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x735118` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x735118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73511c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x73511c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73511c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x735120` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 18 | `0x735124` | **CBRANCH** | `` | `(ram, 0x73515c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x735128` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x735128` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x735128` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x735128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73512c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x73512c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73512c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x735130` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point inequality comparison |
| 27 | `0x735134` | **CBRANCH** | `` | `(ram, 0x73515c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x735138` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x735138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73513c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 31 | `0x735140` | **CBRANCH** | `` | `(ram, 0x73515c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 32 | `0x735144` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x735144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x735148` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 35 | `0x73514c` | **CBRANCH** | `` | `(ram, 0x73515c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 36 | `0x735150` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x735150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x735154` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 39 | `0x735158` | **CBRANCH** | `` | `(ram, 0x7351b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 40 | `0x73515c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x73515c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73515c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x735160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x735160` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x735160` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x735160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x735164` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x735164` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x735164` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x735164` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x735164` | **LOAD** | `(unique, 0x100001d3, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 52 | `0x735164` | **LOAD** | `(unique, 0x100001d7, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 53 | `0x735168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x735168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73516c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x73516c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 57 | `0x73516c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73516c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x735170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 60 | `0x735170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x735174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x100001d3, 4)` | Store value to memory address |
| 62 | `0x735174` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x735174` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x735174` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x735174` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x735174` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x735174` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x735174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x100001d7, 4)` | Store value to memory address |
| 69 | `0x735178` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x735178` | **CBRANCH** | `` | `(ram, 0x735194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x735178` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x735178` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x735180` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x4a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 74 | `0x735184` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002f, 1), (const, 0x40, 1)` | Bitwise OR |
| 75 | `0x735188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x735188` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x735188` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x735188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x73518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x73518c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73518c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73518c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x735190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 84 | `0x735190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x735198` | **CALL** | `` | `(ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x7351a0` | **CALL** | `` | `(ram, 0x7357a0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x7351a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7351a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7351a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 90 | `0x7351ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 91 | `0x7351ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7351b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 200 | 200 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 170 | 415 | 245 |
| this | (register, 0x4000, 8) | ? | — | 200 | 545 | 345 |
| vTarget | (register, 0x4010, 8) | ? | — | 479 | 530 | 51 |
| RVar3 | (unique, 0x100001d7, 4) | ? | — | 533 | 540 | 7 |
| fFollowNodeThresholdHeightChange | (register, 0x5040, 4) | ? | — | 174 | 423 | 249 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 172 | 419 | 247 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 167 | 437 | 270 |
| RVar2 | (unique, 0x100001d3, 4) | ? | — | 176 | 532 | 356 |
| bForce | (register, 0x4018, 1) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| fTargetRadius | float | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |
| vTarget | CVector * | 1 |
| fFollowNodeThresholdHeightChange | float | 1 |
| fSlowDownDistance | float | 1 |
| bForce | bool | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 43

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7350f4 | — |
| block_1 | BlockNode | B1 | 0x735108 | — |
| block_2 | BlockNode | B2 | 0x735118 | — |
| block_3 | BlockNode | B3 | 0x735128 | — |
| block_4 | BlockNode | B4 | 0x735138 | — |
| block_5 | BlockNode | B5 | 0x735144 | — |
| block_6 | BlockNode | B6 | 0x735150 | — |
| block_7 | BlockNode | B7 | 0x73515c | — |
| block_8 | BlockNode | B8 | 0x73517c | — |
| block_9 | BlockNode | B9 | 0x735194 | — |
| block_10 | BlockNode | B10 | 0x7351b0 | — |
| stmt_0 | StmtNode | branch | 0x735104 | 0 |
| expr_1 | ExprNode | None (ram, 0x73515c, 1), (register, 0x4018, 1) | — | — |
| stmt_2 | StmtNode | load | 0x735108 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x735108 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x735108 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x735108 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73510c | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73510c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73510c | 7 |
| expr_15 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x735110 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x735114 | 9 |
| expr_19 | ExprNode | None (ram, 0x73515c, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | load | 0x735118 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x735118 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x735118 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x735118 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73511c | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73511c | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73511c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x735120 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x735124 | 18 |
| expr_37 | ExprNode | None (ram, 0x73515c, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | load | 0x735128 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x735128 | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x735128 | 21 |
| expr_43 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x735128 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x73512c | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73512c | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73512c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x735130 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x735134 | 27 |
| expr_55 | ExprNode | None (ram, 0x73515c, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | load | 0x735138 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x735138 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73513c | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x735140 | 31 |
| expr_63 | ExprNode | None (ram, 0x73515c, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | load | 0x735144 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x735144 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x735148 | 34 |
| expr_69 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x73514c | 35 |
| expr_71 | ExprNode | None (ram, 0x73515c, 1), (register, 0x101, 1) | — | — |
| stmt_72 | StmtNode | load | 0x735150 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x735150 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x735154 | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x735158 | 39 |
| expr_79 | ExprNode | None (ram, 0x7351b0, 1), (register, 0x101, 1) | — | — |
| stmt_80 | StmtNode | load | 0x73515c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73515c | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73515c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x735160 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x735160 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x735160 | 45 |
| expr_91 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x735160 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x735164 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x735164 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x735164 | 49 |
| expr_99 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x735164 | 50 |
| expr_101 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x735164 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d3, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_104 | StmtNode | load | 0x735164 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d7, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_106 | StmtNode | load | 0x735168 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735168 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | store | 0x73516c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x73516c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x73516c | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73516c | 58 |
| expr_117 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_118 | StmtNode | store | 0x735170 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x735170 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | store | 0x735174 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x100001d3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x735174 | 62 |
| expr_125 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x735174 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x735174 | 64 |
| expr_129 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x735174 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x735174 | 66 |
| expr_133 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x735174 | 67 |
| expr_135 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x735174 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x100001d7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x735178 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x735178 | 70 |
| expr_141 | ExprNode | None (ram, 0x735194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x735178 | 71 |
| expr_143 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x735178 | 72 |
| expr_145 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x735180 | 73 |
| expr_147 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x4a100, 1), (const, 0x9f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x735184 | 74 |
| expr_149 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002f, 1), (const, 0x40, 1) | — | — |
| stmt_150 | StmtNode | store | 0x735188 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x735188 | 76 |
| expr_153 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x735188 | 77 |
| expr_155 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_156 | StmtNode | store | 0x735188 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x73518c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x73518c | 80 |
| expr_161 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73518c | 81 |
| expr_163 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | store | 0x73518c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x735190 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x735190 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | call | 0x735198 | 85 |
| expr_171 | ExprNode | None (ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | call | 0x7351a0 | 86 |
| expr_173 | ExprNode | None (ram, 0x7357a0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7351a4 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7351a4 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7351a8 | 89 |
| expr_179 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_180 | StmtNode | store | 0x7351ac | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7351ac | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_184 | StmtNode | return | 0x7351b8 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735104 | if ((register, 0x4018, 1)) goto (ram, 0x73515c, 1) |  | (ram, 0x73515c, 1), (register, 0x4018, 1) | inferred |
| 1 | 0x735108 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 2 | 0x735108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x735108 | (unique, 0x10000054, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x735108 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73510c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 6 | 0x73510c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73510c | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x735110 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x735114 | if ((register, 0x101, 1)) goto (ram, 0x73515c, 1) |  | (ram, 0x73515c, 1), (register, 0x101, 1) | inferred |
| 10 | 0x735118 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x735118 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x735118 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 13 | 0x735118 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x4, 8) | inferred |
| 14 | 0x73511c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x73511c | (unique, 0x10000074, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73511c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 17 | 0x735120 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x735124 | if ((register, 0x101, 1)) goto (ram, 0x73515c, 1) |  | (ram, 0x73515c, 1), (register, 0x101, 1) | inferred |
| 19 | 0x735128 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x735128 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x735128 | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 22 | 0x735128 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73512c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x73512c | (unique, 0x10000094, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73512c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 26 | 0x735130 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x735134 | if ((register, 0x101, 1)) goto (ram, 0x73515c, 1) |  | (ram, 0x73515c, 1), (register, 0x101, 1) | inferred |
| 28 | 0x735138 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x735138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x73513c | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x735140 | if ((register, 0x101, 1)) goto (ram, 0x73515c, 1) |  | (ram, 0x73515c, 1), (register, 0x101, 1) | inferred |
| 32 | 0x735144 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x735144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x735148 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x73514c | if ((register, 0x101, 1)) goto (ram, 0x73515c, 1) |  | (ram, 0x73515c, 1), (register, 0x101, 1) | inferred |
| 36 | 0x735150 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x735150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x735154 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x735158 | if ((register, 0x101, 1)) goto (ram, 0x7351b0, 1) |  | (ram, 0x7351b0, 1), (register, 0x101, 1) | inferred |
| 40 | 0x73515c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x73515c | (unique, 0x100000bc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73515c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 43 | 0x735160 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x735160 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x735160 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x735160 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 47 | 0x735164 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x735164 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x735164 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 50 | 0x735164 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x4, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | inferred |
| 51 | 0x735164 | (unique, 0x100001d3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d3, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 52 | 0x735164 | (unique, 0x100001d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d7, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 53 | 0x735168 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x735168 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 55 | 0x73516c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 56 | 0x73516c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 57 | 0x73516c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x73516c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 59 | 0x735170 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 60 | 0x735170 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x735174 | *((unique, 0x100001eb, 8)) = (unique, 0x100001d3, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x100001d3, 4) | exact |
| 62 | 0x735174 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x735174 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 64 | 0x735174 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x735174 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x735174 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 67 | 0x735174 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 68 | 0x735174 | *((unique, 0x10000203, 8)) = (unique, 0x100001d7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (unique, 0x100001d7, 4) | exact |
| 69 | 0x735178 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 70 | 0x735178 | if ((unique, 0x30c00, 1)) goto (ram, 0x735194, 1) |  | (ram, 0x735194, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x735178 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 72 | 0x735178 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 73 | 0x735180 | (unique, 0x1000002f, 1) = int_and((unique, 0x4a100, 1), (const, 0x9f, 1)) | (unique, 0x1000002f, 1) | (unique, 0x4a100, 1), (const, 0x9f, 1) | inferred |
| 74 | 0x735184 | (unique, 0x74700, 1) = int_or((unique, 0x1000002f, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002f, 1), (const, 0x40, 1) | inferred |
| 75 | 0x735188 | *((unique, 0x1000020b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (const, 0x0, 4) | exact |
| 76 | 0x735188 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 77 | 0x735188 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 78 | 0x735188 | *((unique, 0x10000213, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | exact |
| 79 | 0x73518c | *((unique, 0x1000021b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | exact |
| 80 | 0x73518c | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 81 | 0x73518c | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 82 | 0x73518c | *((unique, 0x10000223, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 4) | exact |
| 83 | 0x735190 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 84 | 0x735190 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 85 | 0x735198 | (ram, 0x7351bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x7351a0 | (ram, 0x7357a0, 8)((register, 0x4000, 8)) |  | (ram, 0x7357a0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x7351a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7351a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 89 | 0x7351a8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 90 | 0x7351ac | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 91 | 0x7351ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 92 | 0x7351b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7350f4\n0x735104"]
    BB1["Block 1\n0x735108\n0x735114"]
    BB2["Block 2\n0x735118\n0x735124"]
    BB3["Block 3\n0x735128\n0x735134"]
    BB4["Block 4\n0x735138\n0x735140"]
    BB5["Block 5\n0x735144\n0x73514c"]
    BB6["Block 6\n0x735150\n0x735158"]
    BB7["Block 7\n0x73515c\n0x735178"]
    BB8["Block 8\n0x73517c\n0x735190"]
    BB9["Block 9\n0x735194\n0x7351ac"]
    BB10["Block 10\n0x7351b0\n0x7351b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7350f4 | 0x735104 | 0 | 2 |
| 1 | 0x735108 | 0x735114 | 1 | 2 |
| 2 | 0x735118 | 0x735124 | 1 | 2 |
| 3 | 0x735128 | 0x735134 | 1 | 2 |
| 4 | 0x735138 | 0x735140 | 1 | 2 |
| 5 | 0x735144 | 0x73514c | 1 | 2 |
| 6 | 0x735150 | 0x735158 | 1 | 2 |
| 7 | 0x73515c | 0x735178 | 7 | 2 |
| 8 | 0x73517c | 0x735190 | 1 | 1 |
| 9 | 0x735194 | 0x7351ac | 2 | 1 |
| 10 | 0x7351b0 | 0x7351b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7350f4\n0x735107"]
    BB1["Block 1\n0x735108\n0x735117"]
    BB2["Block 2\n0x735118\n0x735127"]
    BB3["Block 3\n0x735128\n0x735137"]
    BB4["Block 4\n0x735138\n0x735143"]
    BB5["Block 5\n0x735144\n0x73514f"]
    BB6["Block 6\n0x735150\n0x73515b"]
    BB7["Block 7\n0x73515c\n0x73517b"]
    BB8["Block 8\n0x73517c\n0x735193"]
    BB9["Block 9\n0x735194\n0x7351af"]
    BB10["Block 10\n0x7351b0\n0x7351bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7350f4 | 0x735107 | 5 |
| 1 | 0x735108 | 0x735117 | 4 |
| 2 | 0x735118 | 0x735127 | 4 |
| 3 | 0x735128 | 0x735137 | 4 |
| 4 | 0x735138 | 0x735143 | 3 |
| 5 | 0x735144 | 0x73514f | 3 |
| 6 | 0x735150 | 0x73515b | 3 |
| 7 | 0x73515c | 0x73517b | 8 |
| 8 | 0x73517c | 0x735193 | 6 |
| 9 | 0x735194 | 0x7351af | 7 |
| 10 | 0x7351b0 | 0x7351bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | fTargetRadius | float |
| parameter | this | CTaskComplexFollowNodeRoute * |
| parameter | vTarget | CVector * |
| parameter | fFollowNodeThresholdHeightChange | float |
| parameter | fSlowDownDistance | float |
| parameter | bForce | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7351bc, 8) |
| call_arg | callee: (ram, 0x7357a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTarget["SetTarget"]
    SetTarget_caller["SetTarget"]
    SetTarget_caller --> SetTarget
    ComputePathNodes_callee["ComputePathNodes"]
    SetTarget -->|"call"| ComputePathNodes_callee
    ComputeRoute_callee["ComputeRoute"]
    SetTarget -->|"call"| ComputeRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x329ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` | `0x735198` | No | No |  |
| `ComputeRoute` | `CTaskComplexFollowNodeRoute` | `0x7357a0` | `0x7351a0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e10` | — | — | DATA | No | Yes |
| `0x329acc` | CTaskComplexFollowNodeRoute::SetTarget | CTaskComplexFollowNodeRoute | COMPUTED_CALL | Yes | Yes |
| `0x8829f8` | — | — | INDIRECTION | No | Yes |
| `0x8fa510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowNodeRoute::SetTarget | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
