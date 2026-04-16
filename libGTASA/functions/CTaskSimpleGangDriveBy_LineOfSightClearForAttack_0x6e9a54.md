# Function: `LineOfSightClearForAttack`

> **Qualified Name:** `CTaskSimpleGangDriveBy::LineOfSightClearForAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9a54` |
| **Signature** | `bool LineOfSightClearForAttack(CTaskSimpleGangDriveBy * this, CPed * pPed, CVector * vecTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6e9a54` .. `0x6e9b67` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8729
DWARF DIE: eb68ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LineOfSightClearForAttack(CTaskSimpleGangDriveBy * this, CPed * pPed, CVector * vecTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9a54
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: bool LineOfSightClearForAttack(CTaskSimpleGangDriveBy * this, CPed * pPed, CVector * vecTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8729
   DWARF DIE: eb68ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LineOfSightClearForAttack(CTaskSimpleGangDriveBy * this, CPed *
   pPed, CVector * vecTarget) */

bool __thiscall
CTaskSimpleGangDriveBy::LineOfSightClearForAttack
          (CTaskSimpleGangDriveBy *this,CPed *pPed,CVector *vecTarget)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  uint uVar3;
  CMatrix *pCVar4;
  uint32 uVar5;
  CVector local_40;
  
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->m_nLOSCheckTime < CTimer::m_snTimeInMilliseconds) {
    this->m_nLOSBlocked = false;
    if (this->m_pTargetEntity != (CEntity *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vecGunPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      local_40.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
      local_40.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + 0.0;
      local_40.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + 0.5;
      CWorld::pIgnoreEntity = this->m_pTargetEntity;
      bVar2 = CWorld::GetIsLineOfSightClear
                        (&local_40,vecTarget,true,false,false,false,false,true,false);
      if (!bVar2) {
        this->m_nLOSBlocked = true;
      }
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      uVar5 = CTimer::m_snTimeInMilliseconds;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    this->m_nLOSCheckTime = uVar5 + (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 500.0) + 0x6d6;
  }
  return this->m_nLOSBlocked == false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9a54` | **COPY** | `(unique, 0x10000146, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6e9a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6e9a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e9a84` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 4 | `0x6e9a84` | **CBRANCH** | `` | `(ram, 0x6e9b48, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e9a88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6e9a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e9a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6e9a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e9a8c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e9a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6e9a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6e9a90` | **CBRANCH** | `` | `(ram, 0x6e9b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6e9a90` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000146, 4)` | Direct copy/assignment of a value |
| 14 | `0x6e9a94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6e9a94` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e9a94` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e9a94` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e9a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e9a98` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e9a98` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e9a98` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e9a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e9aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e9aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6e9aac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e9aac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6e9aac` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x6e9aac` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x1000016a, 8)` | Direct copy/assignment of a value |
| 29 | `0x6e9aac` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x6e9ab0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 31 | `0x6e9ab0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x6e9ab0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e9ab0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e9ab0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6e9ab0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e9ab0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e9ab0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e9ab4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x6e9ab4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e9ab4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e9ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e9abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e9ac0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 44 | `0x6e9ac4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 45 | `0x6e9acc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 46 | `0x6e9b00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (con...` | Direct function call |
| 47 | `0x6e9b00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6e9b00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e9b00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6e9b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6e9b00` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000162, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6e9b00` | **COPY** | `(unique, 0x10000162, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 53 | `0x6e9b04` | **CBRANCH** | `` | `(ram, 0x6e9b0c, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6e9b04` | **BOOL_NEGATE** | `(unique, 0x1000002d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 55 | `0x6e9b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x6e9b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6e9b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e9b0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6e9b10` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x6e9b10` | **COPY** | `(unique, 0x1000015e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 61 | `0x6e9b14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 62 | `0x6e9b14` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6e9b14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6e9b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6e9b14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6e9b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6e9b14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6e9b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6e9b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6e9b14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6e9b14` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6e9b14` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6e9b28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 74 | `0x6e9b2c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 75 | `0x6e9b30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 76 | `0x6e9b34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 77 | `0x6e9b38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 78 | `0x6e9b3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer addition |
| 79 | `0x6e9b40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x6d6, 4)` | Integer addition |
| 80 | `0x6e9b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 81 | `0x6e9b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6e9b44` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e9b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e9b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x6e9b48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6e9b48` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6e9b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e9b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x6e9b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x6e9b64` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 91 | `0x6e9b64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 92 | `0x6e9b64` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 638 | 654 | 16 |
| uVar5 | (unique, 0x10000146, 4) | ? | — | 673 | 676 | 3 |
| uVar5 | (unique, 0x1000015a, 4) | ? | — | 556 | 676 | 120 |
| uVar5 | (unique, 0x1000015e, 4) | ? | — | 556 | 677 | 121 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 219 | 556 | 337 |
| vecTarget | (register, 0x4010, 8) | ? | — | 166 | 166 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 641 | 643 | 2 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 58 | 645 | 587 |
| local_40 | (register, 0x5000, 4) | ? | — | 121 | 580 | 459 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 582 | 582 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 580 | 582 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 581 | 581 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 581 | 582 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 182 | 197 | 15 |
| bVar2 | (register, 0x4000, 1) | ? | — | 166 | 619 | 453 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 324 | 649 | 325 |
| pCVar1 | (unique, 0x1000014a, 8) | ? | — | 324 | 674 | 350 |
| pCVar1 | (unique, 0x10000152, 8) | ? | — | 324 | 675 | 351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| vecTarget | CVector * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40a8, 4) | 0x6e9b14 | INT_ADD@0x6e9b3c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6e9b14 | INDIRECT@0x6e9b14 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e9aac | PTRSUB@0x6e9ab0, PTRSUB@0x6e9ab0, PTRSUB@0x6e9ab4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 40

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9a54 | — |
| block_1 | BlockNode | B1 | 0x6e9a88 | — |
| block_2 | BlockNode | B2 | 0x6e9a94 | — |
| block_3 | BlockNode | B3 | 0x6e9aac | — |
| block_4 | BlockNode | B4 | 0x6e9aac | — |
| block_5 | BlockNode | B5 | 0x6e9b08 | — |
| block_6 | BlockNode | B6 | 0x6e9b0c | — |
| block_7 | BlockNode | B7 | 0x6e9b14 | — |
| block_8 | BlockNode | B8 | 0x6e9b48 | — |
| stmt_0 | StmtNode | assignment | 0x6e9a54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000146, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6e9a74 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e9a74 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e9a84 | 3 |
| expr_7 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6e9a84 | 4 |
| expr_9 | ExprNode | None (ram, 0x6e9b48, 1), (unique, 0x2000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6e9a88 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e9a88 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6e9a8c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e9a8c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e9a8c | 9 |
| expr_19 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e9a8c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e9a90 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6e9a90 | 12 |
| expr_25 | ExprNode | None (ram, 0x6e9b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e9a90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x10000146, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6e9a94 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e9a94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e9a94 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e9a94 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e9a94 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e9a98 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e9a98 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e9a98 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e9a98 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e9aa4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e9aa8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6e9aac | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e9aac | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e9aac | 27 |
| expr_55 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e9aac | 28 |
| expr_57 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e9aac | 29 |
| expr_59 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6e9ab0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6e9ab0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e9ab0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e9ab0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000076, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e9ab0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e9ab0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e9ab0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e9ab0 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000de, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6e9ab4 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e9ab4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000086, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e9ab4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e9ab4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e9abc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e9ac0 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e9ac4 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e9acc | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x6e9b00 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x6e9b00 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xa6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e9b00 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xa6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e9b00 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0xa6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e9b00 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e9b00 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000162, 8), (const, 0xa6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e9b00 | 52 |
| expr_105 | ExprNode | (unique, 0x10000162, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6e9b04 | 53 |
| expr_107 | ExprNode | None (ram, 0x6e9b0c, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e9b04 | 54 |
| expr_109 | ExprNode | (unique, 0x1000002d, 1) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | store | 0x6e9b08 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e9b08 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e9b08 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e9b0c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e9b10 | 59 |
| expr_119 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e9b10 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | call | 0x6e9b14 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e9b14 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000015a, 4), (unique, 0x1000015e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e9b14 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xb6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e9b14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x6e9b14 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e9b14 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6e9b14 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e9b14 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6e9b14 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e9b14 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e9b14 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xb6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e9b14 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e9b28 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e9b2c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e9b30 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e9b34 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e9b38 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e9b3c | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e9b40 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x6d6, 4) | — | — |
| stmt_160 | StmtNode | store | 0x6e9b44 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e9b44 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e9b44 | 82 |
| expr_165 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xe7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e9b44 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6e9b48 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e9b48 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e9b48 | 86 |
| expr_173 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e9b48 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e9b58 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | return | 0x6e9b64 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e9b64 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e9b64 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e9b64 | 92 |
| expr_185 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9a54 | (unique, 0x10000146, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000146, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6e9a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6e9a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6e9a84 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 4 | 0x6e9a84 | if ((unique, 0x2000, 1)) goto (ram, 0x6e9b48, 1) |  | (ram, 0x6e9b48, 1), (unique, 0x2000, 1) | inferred |
| 5 | 0x6e9a88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6e9a88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 7 | 0x6e9a8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x6e9a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 9 | 0x6e9a8c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x36, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x36, 4) | inferred |
| 10 | 0x6e9a8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 11 | 0x6e9a90 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6e9a90 | if ((unique, 0x31600, 1)) goto (ram, 0x6e9b14, 1) |  | (ram, 0x6e9b14, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6e9a90 | (unique, 0x1000015a, 4) = copy((unique, 0x10000146, 4)) | (unique, 0x1000015a, 4) | (unique, 0x10000146, 4) | inferred |
| 14 | 0x6e9a94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6e9a94 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e9a94 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e9a94 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6e9a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6e9a98 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e9a98 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e9a98 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e9a98 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6e9aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6e9aa8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e9aac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6e9aac | (unique, 0x3b500, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 27 | 0x6e9aac | (unique, 0x1000014a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014a, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x6e9aac | (unique, 0x10000152, 8) = copy((unique, 0x1000016a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000016a, 8) | inferred |
| 29 | 0x6e9aac | (unique, 0x1000016a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x6e9ab0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 31 | 0x6e9ab0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x6e9ab0 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e9ab0 | (unique, 0x10000076, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6e9ab0 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6e9ab0 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6e9ab0 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e9ab0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000de, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6e9ab4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x6e9ab4 | (unique, 0x10000086, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6e9ab4 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6e9ab4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6e9abc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 43 | 0x6e9ac0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x6e9ac4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6e9acc | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 46 | 0x6e9b00 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (c... | inferred |
| 47 | 0x6e9b00 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xa6, 4) | inferred |
| 48 | 0x6e9b00 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xa6, 4) | inferred |
| 49 | 0x6e9b00 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0xa6, 4) | inferred |
| 50 | 0x6e9b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 51 | 0x6e9b00 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000162, 8), (const, 0xa6, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000162, 8), (const, 0xa6, 4) | inferred |
| 52 | 0x6e9b00 | (unique, 0x10000162, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000162, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x6e9b04 | if ((unique, 0x1000002d, 1)) goto (ram, 0x6e9b0c, 1) |  | (ram, 0x6e9b0c, 1), (unique, 0x1000002d, 1) | inferred |
| 54 | 0x6e9b04 | (unique, 0x1000002d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002d, 1) | (register, 0x4000, 1) | inferred |
| 55 | 0x6e9b08 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 56 | 0x6e9b08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 57 | 0x6e9b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 58 | 0x6e9b0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x6e9b10 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x6e9b10 | (unique, 0x1000015e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000015e, 4) | (ram, 0xcdc558, 4) | inferred |
| 61 | 0x6e9b14 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 62 | 0x6e9b14 | (register, 0x40a8, 4) = phi((unique, 0x1000015a, 4), (unique, 0x1000015e, 4)) | (register, 0x40a8, 4) | (unique, 0x1000015a, 4), (unique, 0x1000015e, 4) | inferred |
| 63 | 0x6e9b14 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xb6, 4) | inferred |
| 64 | 0x6e9b14 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 65 | 0x6e9b14 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4) | inferred |
| 66 | 0x6e9b14 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 67 | 0x6e9b14 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 68 | 0x6e9b14 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 69 | 0x6e9b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 70 | 0x6e9b14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x6e9b14 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xb6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xb6, 4) | inferred |
| 72 | 0x6e9b14 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 73 | 0x6e9b28 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 74 | 0x6e9b2c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 75 | 0x6e9b30 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 76 | 0x6e9b34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 77 | 0x6e9b38 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x6e9b3c | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4040, 4) | exact |
| 79 | 0x6e9b40 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x6d6, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x6d6, 4) | exact |
| 80 | 0x6e9b44 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 81 | 0x6e9b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 82 | 0x6e9b44 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe7, 4) | inferred |
| 83 | 0x6e9b44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6e9b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x6e9b48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x6e9b48 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 87 | 0x6e9b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 88 | 0x6e9b58 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 89 | 0x6e9b64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x6e9b64 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 91 | 0x6e9b64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 92 | 0x6e9b64 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9a54\n0x6e9a84"]
    BB1["Block 1\n0x6e9a88\n0x6e9a90"]
    BB2["Block 2\n0x6e9a94\n0x6e9aac"]
    BB3["Block 3\n0x6e9aac\n0x6e9aac"]
    BB4["Block 4\n0x6e9aac\n0x6e9b04"]
    BB5["Block 5\n0x6e9b08\n0x6e9b08"]
    BB6["Block 6\n0x6e9b0c\n0x6e9b10"]
    BB7["Block 7\n0x6e9b14\n0x6e9b44"]
    BB8["Block 8\n0x6e9b48\n0x6e9b64"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9a54 | 0x6e9a84 | 0 | 2 |
| 1 | 0x6e9a88 | 0x6e9a90 | 1 | 2 |
| 2 | 0x6e9a94 | 0x6e9aac | 1 | 2 |
| 3 | 0x6e9aac | 0x6e9aac | 1 | 1 |
| 4 | 0x6e9aac | 0x6e9b04 | 2 | 2 |
| 5 | 0x6e9b08 | 0x6e9b08 | 1 | 1 |
| 6 | 0x6e9b0c | 0x6e9b10 | 2 | 1 |
| 7 | 0x6e9b14 | 0x6e9b44 | 2 | 1 |
| 8 | 0x6e9b48 | 0x6e9b64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9a54\n0x6e9a87"]
    BB1["Block 1\n0x6e9a88\n0x6e9a93"]
    BB2["Block 2\n0x6e9a94\n0x6e9b07"]
    BB3["Block 3\n0x6e9b08\n0x6e9b0b"]
    BB4["Block 4\n0x6e9b0c\n0x6e9b13"]
    BB5["Block 5\n0x6e9b14\n0x6e9b47"]
    BB6["Block 6\n0x6e9b48\n0x6e9b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9a54 | 0x6e9a87 | 13 |
| 1 | 0x6e9a88 | 0x6e9a93 | 3 |
| 2 | 0x6e9a94 | 0x6e9b07 | 29 |
| 3 | 0x6e9b08 | 0x6e9b0b | 1 |
| 4 | 0x6e9b0c | 0x6e9b13 | 2 |
| 5 | 0x6e9b14 | 0x6e9b47 | 13 |
| 6 | 0x6e9b48 | 0x6e9b67 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | vecTarget | CVector * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LineOfSightClearForAttack["LineOfSightClearForAttack"]
    LookForTarget_caller["LookForTarget"]
    LookForTarget_caller --> LineOfSightClearForAttack
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    LineOfSightClearForAttack -->|"call"| GetIsLineOfSightClear_callee
    rand_callee["rand"]
    LineOfSightClearForAttack -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookForTarget` | `CTaskSimpleGangDriveBy` | `0x6e8c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e9b00` | No | Yes | GetIsLineOfSightClear |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e9b14` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f0b8` | — | — | INDIRECTION | No | Yes |
| `0x8ebe40` | — | — | DATA | No | Yes |
| `0x6e8e38` | CTaskSimpleGangDriveBy::LookForTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
