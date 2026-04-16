# Function: `ResetDoorAngle`

> **Qualified Name:** `CObject::ResetDoorAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f3f0` |
| **Signature** | `void ResetDoorAngle(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x63f3f0` .. `0x63f4b3` |

## Function Metadata

**Comment:**

Object.cpp:2671
DWARF DIE: bacfbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetDoorAngle(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f3f0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ResetDoorAngle(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: CObject * | CObject
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:2671
   DWARF DIE: bacfbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetDoorAngle(CObject * this) */

void __thiscall CObject::ResetDoorAngle(CObject *this)

{
  RwMatrix *pMatrix;
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  CMatrix *pCVar4;
  RwObject *pRVar5;
  float a;
  
  if (((*(byte *)&(this->super_CPhysical).m_nPhysicalFlags >> 5 & 1) != 0) &&
     (a = this->m_fOriginalAngle, -1000.0 < a)) {
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar4 == (CMatrix *)0x0) {
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = a;
    }
    else {
      CMatrix::SetRotateZOnly(pCVar4,a);
    }
    (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,1);
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    RVar2 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    RVar3 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.0;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar5 = (this->super_CPhysical).super_CEntity.m_pRwObject;
    RVar1 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
    (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.x = RVar2;
    (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.y = RVar3;
    RVar2 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
    RVar3 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.z = RVar1;
    (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.z = 0.0;
    (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.x = RVar2;
    (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.y = RVar3;
    if (pRVar5 != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar5->parent + 0x20);
      if (pCVar4 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar4,pMatrix);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 1 | `0x63f400` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63f400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63f400` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4 | `0x63f404` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x63f404` | **CBRANCH** | `` | `(ram, 0x63f42c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63f404` | **INT_RIGHT** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x63f404` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x10000033, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x63f40c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x63f40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63f418` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc47a0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 11 | `0x63f418` | **CBRANCH** | `` | `(ram, 0x63f42c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63f41c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x63f41c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63f41c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63f41c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63f41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63f420` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x63f420` | **CBRANCH** | `` | `(ram, 0x63f438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x63f424` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 20 | `0x63f428` | **BRANCH** | `` | `(ram, 0x63f43c, 1)` | Unconditional jump to target address |
| 21 | `0x63f434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x63f438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x63f438` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63f438` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63f438` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63f438` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63f438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63f43c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 29 | `0x63f43c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63f43c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63f43c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63f43c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63f448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x63f448` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x63f44c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x63f450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x63f450` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63f450` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63f450` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63f450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63f454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x63f454` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63f454` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63f454` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63f454` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63f454` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63f454` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63f454` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63f454` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63f454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x63f458` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63f458` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63f458` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63f458` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x63f458` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63f458` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63f458` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63f458` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63f458` | **LOAD** | `(unique, 0x1000044b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 60 | `0x63f458` | **LOAD** | `(unique, 0x1000044f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 61 | `0x63f45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x63f45c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63f45c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63f45c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x63f45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x63f460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x63f460` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63f460` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63f460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x63f464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x63f464` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x63f464` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100000e3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63f464` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x63f464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x63f468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x63f468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x1000044b, 4)` | Store value to memory address |
| 77 | `0x63f468` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63f468` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63f468` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x63f468` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x63f468` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x63f468` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x63f468` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63f468` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x63f468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x63f468` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x63f468` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x63f468` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x63f468` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x63f468` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x63f468` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63f468` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x63f468` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63f468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000044f, 4)` | Store value to memory address |
| 95 | `0x63f46c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63f46c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x63f46c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x63f46c` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x63f46c` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63f46c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63f46c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63f46c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x63f46c` | **LOAD** | `(unique, 0x100004d3, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 104 | `0x63f46c` | **LOAD** | `(unique, 0x100004d7, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 105 | `0x63f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 106 | `0x63f474` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x63f474` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000133, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x63f474` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63f474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63f478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x63f478` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x63f478` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000143, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63f478` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x63f478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63f47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x100004d3, 4)` | Store value to memory address |
| 116 | `0x63f47c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63f47c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63f47c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63f47c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63f47c` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63f47c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63f47c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63f47c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63f47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (unique, 0x100004d7, 4)` | Store value to memory address |
| 125 | `0x63f480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x63f480` | **CBRANCH** | `` | `(ram, 0x63f4a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x63f484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x63f484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63f488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x63f488` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63f488` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63f488` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63f488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000303, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63f48c` | **INT_ADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x20, 8)` | Integer addition |
| 135 | `0x63f48c` | **CAST** | `(unique, 0x10000523, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x63f48c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000052b, 8)` | Type cast without changing bit representation |
| 137 | `0x63f490` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x63f490` | **CBRANCH** | `` | `(ram, 0x63f49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x63f494` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x63f498` | **BRANCH** | `` | `(ram, 0x63f4a4, 1)` | Unconditional jump to target address |
| 141 | `0x63f49c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63f49c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63f49c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63f49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63f4a0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x63f4b0` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000533, 8)` | Direct function call |
| 147 | `0x63f4b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 148 | `0x63f4b0` | **CAST** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (unique, 0x23700, 8) | ? | — | 120 | 583 | 463 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 84 | 98 | 14 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 54 | 58 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 109 | 120 | 11 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 82 | 457 | 375 |
| RVar2 | (unique, 0x1000044b, 4) | ? | — | 92 | 551 | 459 |
| RVar2 | (unique, 0x100004d3, 4) | ? | — | 103 | 570 | 467 |
| this | (register, 0x4000, 8) | ? | — | 68 | 584 | 516 |
| RVar3 | (unique, 0x1000044f, 4) | ? | — | 552 | 561 | 9 |
| RVar3 | (unique, 0x100004d7, 4) | ? | — | 571 | 580 | 9 |
| a | (register, 0x5000, 4) | ? | — | 27 | 144 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 53

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f3f0 | — |
| block_1 | BlockNode | B1 | 0x63f408 | — |
| block_2 | BlockNode | B2 | 0x63f41c | — |
| block_3 | BlockNode | B3 | 0x63f438 | — |
| block_4 | BlockNode | B4 | 0x63f424 | — |
| block_5 | BlockNode | B5 | 0x63f43c | — |
| block_6 | BlockNode | B6 | 0x63f484 | — |
| block_7 | BlockNode | B7 | 0x63f49c | — |
| block_8 | BlockNode | B8 | 0x63f494 | — |
| block_9 | BlockNode | B9 | 0x63f4a4 | — |
| block_10 | BlockNode | B10 | 0x63f42c | — |
| stmt_0 | StmtNode | load | 0x63f400 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000051b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f400 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f400 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f400 | 3 |
| expr_7 | ExprNode | (unique, 0x1000051b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63f404 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x63f404 | 5 |
| expr_11 | ExprNode | None (ram, 0x63f42c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f404 | 6 |
| expr_13 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63f404 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000033, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x63f40c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63f40c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63f418 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (const, 0xc47a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x63f418 | 11 |
| expr_23 | ExprNode | None (ram, 0x63f42c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x63f41c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63f41c | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63f41c | 14 |
| expr_29 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f41c | 15 |
| expr_31 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63f41c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f420 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x63f420 | 18 |
| expr_37 | ExprNode | None (ram, 0x63f438, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x63f424 | 19 |
| expr_39 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x63f428 | 20 |
| expr_41 | ExprNode | None (ram, 0x63f43c, 1) | — | — |
| stmt_42 | StmtNode | return | 0x63f434 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x63f438 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63f438 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f438 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f438 | 25 |
| expr_51 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f438 | 26 |
| expr_53 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63f438 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032b, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | load | 0x63f43c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63f43c | 29 |
| expr_59 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f43c | 30 |
| expr_61 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f43c | 31 |
| expr_63 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63f43c | 32 |
| expr_65 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x63f448 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f448 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x63f44c | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x63f450 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63f450 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f450 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63f450 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f450 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x68, 8) | — | — |
| stmt_82 | StmtNode | store | 0x63f454 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f454 | 42 |
| expr_85 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63f454 | 43 |
| expr_87 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63f454 | 44 |
| expr_89 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63f454 | 45 |
| expr_91 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63f454 | 46 |
| expr_93 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63f454 | 47 |
| expr_95 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63f454 | 48 |
| expr_97 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63f454 | 49 |
| expr_99 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x63f454 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63f458 | 51 |
| expr_103 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63f458 | 52 |
| expr_105 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x68, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63f458 | 53 |
| expr_107 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63f458 | 54 |
| expr_109 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63f458 | 55 |
| expr_111 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63f458 | 56 |
| expr_113 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63f458 | 57 |
| expr_115 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63f458 | 58 |
| expr_117 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x63f458 | 59 |
| expr_119 | ExprNode | (unique, 0x1000044b, 4) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_120 | StmtNode | load | 0x63f458 | 60 |
| expr_121 | ExprNode | (unique, 0x1000044f, 4) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_122 | StmtNode | store | 0x63f45c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63f45c | 62 |
| expr_125 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63f45c | 63 |
| expr_127 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63f45c | 64 |
| expr_129 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x63f45c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x74, 8) | — | — |
| stmt_132 | StmtNode | load | 0x63f460 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63f460 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63f460 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63f460 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x63f464 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x63f464 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x63f464 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100000e3, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x63f464 | 73 |
| expr_147 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63f464 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x63f468 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x63f468 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x1000044b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63f468 | 77 |
| expr_155 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x63f468 | 78 |
| expr_157 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x74, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63f468 | 79 |
| expr_159 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63f468 | 80 |
| expr_161 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x63f468 | 81 |
| expr_163 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63f468 | 82 |
| expr_165 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x74, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x63f468 | 83 |
| expr_167 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63f468 | 84 |
| expr_169 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x63f468 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63f468 | 86 |
| expr_173 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63f468 | 87 |
| expr_175 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (const, 0x80, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x63f468 | 88 |
| expr_177 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x63f468 | 89 |
| expr_179 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x63f468 | 90 |
| expr_181 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x63f468 | 91 |
| expr_183 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63f468 | 92 |
| expr_185 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63f468 | 93 |
| expr_187 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x63f468 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000044f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63f46c | 95 |
| expr_191 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63f46c | 96 |
| expr_193 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (const, 0x74, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x63f46c | 97 |
| expr_195 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x63f46c | 98 |
| expr_197 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63f46c | 99 |
| expr_199 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63f46c | 100 |
| expr_201 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x74, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63f46c | 101 |
| expr_203 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63f46c | 102 |
| expr_205 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x63f46c | 103 |
| expr_207 | ExprNode | (unique, 0x100004d3, 4) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_208 | StmtNode | load | 0x63f46c | 104 |
| expr_209 | ExprNode | (unique, 0x100004d7, 4) (const, 0x1b1, 4), (unique, 0x100004cb, 8) | — | — |
| stmt_210 | StmtNode | store | 0x63f474 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63f474 | 106 |
| expr_213 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x63f474 | 107 |
| expr_215 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000133, 8), (const, 0x80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63f474 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63f474 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x63f478 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63f478 | 111 |
| expr_223 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63f478 | 112 |
| expr_225 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000143, 8), (const, 0x8c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63f478 | 113 |
| expr_227 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63f478 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f3, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x63f47c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x100004d3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63f47c | 116 |
| expr_233 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63f47c | 117 |
| expr_235 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x8c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63f47c | 118 |
| expr_237 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63f47c | 119 |
| expr_239 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63f47c | 120 |
| expr_241 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63f47c | 121 |
| expr_243 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x8c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63f47c | 122 |
| expr_245 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63f47c | 123 |
| expr_247 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | store | 0x63f47c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000513, 8), (unique, 0x100004d7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63f480 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x63f480 | 126 |
| expr_253 | ExprNode | None (ram, 0x63f4a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x63f484 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63f484 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x63f488 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63f488 | 130 |
| expr_261 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63f488 | 131 |
| expr_263 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63f488 | 132 |
| expr_265 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63f488 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000303, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63f48c | 134 |
| expr_269 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63f48c | 135 |
| expr_271 | ExprNode | (unique, 0x10000523, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63f48c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052b, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63f490 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x63f490 | 138 |
| expr_277 | ExprNode | None (ram, 0x63f49c, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | call | 0x63f494 | 139 |
| expr_279 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x63f498 | 140 |
| expr_281 | ExprNode | None (ram, 0x63f4a4, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x63f49c | 141 |
| expr_283 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63f49c | 142 |
| expr_285 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63f49c | 143 |
| expr_287 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63f49c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000313, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x63f4a0 | 145 |
| expr_291 | ExprNode | None (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | call | 0x63f4b0 | 146 |
| expr_293 | ExprNode | None (ram, 0x329750, 8), (unique, 0x10000533, 8) | — | — |
| stmt_294 | StmtNode | return | 0x63f4b0 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63f4b0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 1 | 0x63f400 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x63f400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x64, 8) | inferred |
| 3 | 0x63f400 | (unique, 0x1000051b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000051b, 8) | (unique, 0xbc00, 8) | inferred |
| 4 | 0x63f404 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 5 | 0x63f404 | if ((unique, 0x30c00, 1)) goto (ram, 0x63f42c, 1) |  | (ram, 0x63f42c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x63f404 | (unique, 0x10000033, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 7 | 0x63f404 | (unique, 0x10000034, 1) = int_and((unique, 0x10000033, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x10000033, 1), (const, 0x1, 1) | inferred |
| 8 | 0x63f40c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x63f40c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 10 | 0x63f418 | (unique, 0x2b00, 1) = float_less((const, 0xc47a0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc47a0000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x63f418 | if ((unique, 0x2b00, 1)) goto (ram, 0x63f42c, 1) |  | (ram, 0x63f42c, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x63f41c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x63f41c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x63f41c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63f41c | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63f41c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x18, 8) | inferred |
| 17 | 0x63f420 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63f420 | if ((unique, 0x31600, 1)) goto (ram, 0x63f438, 1) |  | (ram, 0x63f438, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x63f424 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x63f428 | branch((ram, 0x63f43c, 1)) |  | (ram, 0x63f43c, 1) | inferred |
| 21 | 0x63f434 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x63f438 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x63f438 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63f438 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63f438 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63f438 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 27 | 0x63f438 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032b, 8), (const, 0xc, 8) | inferred |
| 28 | 0x63f43c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 29 | 0x63f43c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63f43c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63f43c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63f43c | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63f448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x63f448 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x63f44c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 36 | 0x63f450 | *((unique, 0x100001c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | exact |
| 37 | 0x63f450 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63f450 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63f450 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63f450 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x68, 8) | inferred |
| 41 | 0x63f454 | *((unique, 0x100003a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4) | exact |
| 42 | 0x63f454 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x63f454 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x68, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x68, 8) | inferred |
| 44 | 0x63f454 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63f454 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x4, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x4, 8) | inferred |
| 46 | 0x63f454 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63f454 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x68, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x68, 8) | inferred |
| 48 | 0x63f454 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x63f454 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x8, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x8, 8) | inferred |
| 50 | 0x63f454 | *((unique, 0x100003c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4) | exact |
| 51 | 0x63f458 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63f458 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x68, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x68, 8) | inferred |
| 53 | 0x63f458 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63f458 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63f458 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63f458 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x68, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x68, 8) | inferred |
| 57 | 0x63f458 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63f458 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x4, 8) | inferred |
| 59 | 0x63f458 | (unique, 0x1000044b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000044b, 4) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 60 | 0x63f458 | (unique, 0x1000044f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000044f, 4) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 61 | 0x63f45c | *((unique, 0x100001eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4) | exact |
| 62 | 0x63f45c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x63f45c | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x63f45c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x63f45c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x74, 8) | inferred |
| 66 | 0x63f460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x63f460 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x63f460 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x63f460 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x20, 8) | inferred |
| 70 | 0x63f464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x63f464 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x63f464 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x68, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100000e3, 8), (const, 0x68, 8) | inferred |
| 73 | 0x63f464 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 74 | 0x63f464 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x63f468 | *((unique, 0x100003e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0x0, 4) | exact |
| 76 | 0x63f468 | *((unique, 0x1000046b, 8)) = (unique, 0x1000044b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x1000044b, 4) | exact |
| 77 | 0x63f468 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x63f468 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x74, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x74, 8) | inferred |
| 79 | 0x63f468 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 80 | 0x63f468 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x4, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x4, 8) | inferred |
| 81 | 0x63f468 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x63f468 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x74, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x74, 8) | inferred |
| 83 | 0x63f468 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x63f468 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x8, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x8, 8) | inferred |
| 85 | 0x63f468 | *((unique, 0x10000403, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x0, 4) | exact |
| 86 | 0x63f468 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x63f468 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x80, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x80, 8) | inferred |
| 88 | 0x63f468 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x63f468 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63f468 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x63f468 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x80, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x80, 8) | inferred |
| 92 | 0x63f468 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 93 | 0x63f468 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 94 | 0x63f468 | *((unique, 0x1000048b, 8)) = (unique, 0x1000044f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (unique, 0x1000044f, 4) | exact |
| 95 | 0x63f46c | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x63f46c | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x74, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (const, 0x74, 8) | inferred |
| 97 | 0x63f46c | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 98 | 0x63f46c | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 99 | 0x63f46c | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x63f46c | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x74, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x74, 8) | inferred |
| 101 | 0x63f46c | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 102 | 0x63f46c | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x4, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x4, 8) | inferred |
| 103 | 0x63f46c | (unique, 0x100004d3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d3, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 104 | 0x63f46c | (unique, 0x100004d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d7, 4) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 105 | 0x63f474 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 106 | 0x63f474 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x63f474 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x80, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000133, 8), (const, 0x80, 8) | inferred |
| 108 | 0x63f474 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x63f474 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 110 | 0x63f478 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 111 | 0x63f478 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x63f478 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8c, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000143, 8), (const, 0x8c, 8) | inferred |
| 113 | 0x63f478 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 114 | 0x63f478 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 115 | 0x63f47c | *((unique, 0x100004f3, 8)) = (unique, 0x100004d3, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x100004d3, 4) | exact |
| 116 | 0x63f47c | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x63f47c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x8c, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x8c, 8) | inferred |
| 118 | 0x63f47c | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 119 | 0x63f47c | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 120 | 0x63f47c | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63f47c | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x8c, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x8c, 8) | inferred |
| 122 | 0x63f47c | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 123 | 0x63f47c | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x4, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x4, 8) | inferred |
| 124 | 0x63f47c | *((unique, 0x10000513, 8)) = (unique, 0x100004d7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (unique, 0x100004d7, 4) | exact |
| 125 | 0x63f480 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x63f480 | if ((unique, 0x31600, 1)) goto (ram, 0x63f4a4, 1) |  | (ram, 0x63f4a4, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x63f484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x63f484 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 129 | 0x63f488 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x63f488 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x63f488 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63f488 | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 133 | 0x63f488 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000303, 8), (const, 0x18, 8) | inferred |
| 134 | 0x63f48c | (unique, 0x1000052b, 8) = (unique, 0x10000523, 8) + (const, 0x20, 8) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x20, 8) | exact |
| 135 | 0x63f48c | (unique, 0x10000523, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000523, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x63f48c | (unique, 0x23700, 8) = cast((unique, 0x1000052b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052b, 8) | inferred |
| 137 | 0x63f490 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x63f490 | if ((unique, 0x31600, 1)) goto (ram, 0x63f49c, 1) |  | (ram, 0x63f49c, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x63f494 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x63f498 | branch((ram, 0x63f4a4, 1)) |  | (ram, 0x63f4a4, 1) | inferred |
| 141 | 0x63f49c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x63f49c | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63f49c | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63f49c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 145 | 0x63f4a0 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x63f4b0 | (ram, 0x329750, 8)((unique, 0x10000533, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000533, 8) | inferred |
| 147 | 0x63f4b0 | return  |  | (const, 0x0, 8) | inferred |
| 148 | 0x63f4b0 | (unique, 0x10000533, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x63f3f0\n0x63f404"]
    BB1["Block 1\n0x63f408\n0x63f418"]
    BB2["Block 2\n0x63f41c\n0x63f420"]
    BB3["Block 3\n0x63f438\n0x63f438"]
    BB4["Block 4\n0x63f424\n0x63f428"]
    BB5["Block 5\n0x63f43c\n0x63f480"]
    BB6["Block 6\n0x63f484\n0x63f490"]
    BB7["Block 7\n0x63f49c\n0x63f4a0"]
    BB8["Block 8\n0x63f494\n0x63f498"]
    BB9["Block 9\n0x63f4a4\n0x63f4b0"]
    BB10["Block 10\n0x63f42c\n0x63f434"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f3f0 | 0x63f404 | 0 | 2 |
| 1 | 0x63f408 | 0x63f418 | 1 | 2 |
| 2 | 0x63f41c | 0x63f420 | 1 | 2 |
| 3 | 0x63f438 | 0x63f438 | 1 | 1 |
| 4 | 0x63f424 | 0x63f428 | 1 | 1 |
| 5 | 0x63f43c | 0x63f480 | 2 | 2 |
| 6 | 0x63f484 | 0x63f490 | 1 | 2 |
| 7 | 0x63f49c | 0x63f4a0 | 1 | 1 |
| 8 | 0x63f494 | 0x63f498 | 1 | 1 |
| 9 | 0x63f4a4 | 0x63f4b0 | 3 | 0 |
| 10 | 0x63f42c | 0x63f434 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x63f3f0\n0x63f407"]
    BB1["Block 1\n0x63f408\n0x63f41b"]
    BB2["Block 2\n0x63f41c\n0x63f423"]
    BB3["Block 3\n0x63f424\n0x63f42b"]
    BB4["Block 4\n0x63f42c\n0x63f437"]
    BB5["Block 5\n0x63f438\n0x63f43b"]
    BB6["Block 6\n0x63f43c\n0x63f483"]
    BB7["Block 7\n0x63f484\n0x63f493"]
    BB8["Block 8\n0x63f494\n0x63f49b"]
    BB9["Block 9\n0x63f49c\n0x63f4a3"]
    BB10["Block 10\n0x63f4a4\n0x63f4b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f3f0 | 0x63f407 | 6 |
| 1 | 0x63f408 | 0x63f41b | 5 |
| 2 | 0x63f41c | 0x63f423 | 2 |
| 3 | 0x63f424 | 0x63f42b | 2 |
| 4 | 0x63f42c | 0x63f437 | 3 |
| 5 | 0x63f438 | 0x63f43b | 1 |
| 6 | 0x63f43c | 0x63f483 | 18 |
| 7 | 0x63f484 | 0x63f493 | 4 |
| 8 | 0x63f494 | 0x63f49b | 2 |
| 9 | 0x63f49c | 0x63f4a3 | 2 |
| 10 | 0x63f4a4 | 0x63f4b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328890, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0x10000403, 8) |
| global_write | addr: (unique, 0x1000048b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004f3, 8) |
| global_write | addr: (unique, 0x10000513, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetDoorAngle["ResetDoorAngle"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ResetDoorAngle
    LockDoor_caller["LockDoor"]
    LockDoor_caller --> ResetDoorAngle
    SetRotateZOnly_callee["SetRotateZOnly"]
    ResetDoorAngle -->|"call"| SetRotateZOnly_callee
    None_callee[""]
    ResetDoorAngle --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ResetDoorAngle -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ResetDoorAngle -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ResetDoorAngle -->|"call"| UpdateRwFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CObject` | `0x63c790` |
| `LockDoor` | `CObject` | `0x63d418` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x63f424` | No | Yes | SetRotateZOnly |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63f44c` | Yes | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x63f494` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x63f4a0` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x63f4b0` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ae88` | — | — | INDIRECTION | No | Yes |
| `0x8da520` | — | — | DATA | No | Yes |
| `0x63cdec` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d430` | CObject::LockDoor | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::ResetDoorAngle | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
