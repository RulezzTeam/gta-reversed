# Function: `TestSniperCollision`

> **Qualified Name:** `CHeli::TestSniperCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x796698` |
| **Signature** | `bool TestSniperCollision(CVector * pStartCoors, CVector * pEndCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x796698` .. `0x7968a7` |

## Function Metadata

**Comment:**

Heli.cpp:1637
DWARF DIE: 115078c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x796698
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: bool TestSniperCollision(CVector * pStartCoors, CVector * pEndCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x40b8, 8) | (global)
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * TYPE: _func_int * * | _func_int
 * TYPE: undefined4 | undefined4
 * TYPE: CHeli * | CHeli
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1637
   DWARF DIE: 115078c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CHeli::TestSniperCollision(CVector *pStartCoors,CVector *pEndCoors)

{
  CHeli *pCVar1;
  bool bVar2;
  uint uVar3;
  CPlayerPed *pCVar4;
  _func_int **pp_Var5;
  _func_int *p_Var6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  CVector CVar12;
  RwV3d local_60;
  CVector local_50;
  
                    /* Unresolved local var: bool bRetVal@[???]
                       Unresolved local var: float DistZ@[???]
                       Unresolved local var: float LineDist@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar7 = (pEndCoors->super_RwV3d).x;
  uVar8 = (pEndCoors->super_RwV3d).y;
  uVar9 = (pStartCoors->super_RwV3d).x;
  uVar11 = (pStartCoors->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = (pEndCoors->super_RwV3d).z - (pStartCoors->super_RwV3d).z;
  if (SQRT(((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9) +
           ((float)uVar8 - (float)uVar11) * ((float)uVar8 - (float)uVar11) + fVar10 * fVar10) * 0.5
      <= fVar10) {
    return false;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 C@[???] */
  if ((pHelis[0] != (CHeli *)0x0) &&
     (((byte)(pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
             field_0x2 >> 2 & 1) == 0)) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CVector Pos@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    local_60.x = -0.43;
    local_60.y = 1.49;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_60.z = 1.5;
    CVar12 = operator*((pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_60);
    local_50.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar12.super_RwV3d.x;
    fVar10 = CCollision::DistToLine(pStartCoors,pEndCoors,&local_50);
    if (fVar10 < 0.8) {
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
      uVar3 = rand();
      pCVar1 = pHelis[0];
      pp_Var5 = (pHelis[0]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable._vptr_CPlaceable;
      fVar10 = 1.0;
      if ((uVar3 & 1) == 0) {
        fVar10 = 0.0;
      }
      (pHelis[0]->super_CAutomobile).ZRotSpeed = fVar10 * 0.1 + -0.05;
      p_Var6 = pp_Var5[0x2a];
      pCVar4 = FindPlayerPed(-1);
      (*p_Var6)(pCVar1,pCVar4,0);
      bVar2 = true;
      pHelis[0]->m_nSwatOnBoard = '\0';
      goto joined_r0x007967d0;
    }
  }
  bVar2 = false;
joined_r0x007967d0:
  if ((pHelis[1] != (CHeli *)0x0) &&
     (((byte)(pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
             field_0x2 >> 2 & 1) == 0)) {
    local_60.x = -0.43;
    local_60.y = 1.49;
    local_60.z = 1.5;
    CVar12 = operator*((pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_60);
    local_50.super_RwV3d.z = CVar12.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar12.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar12.super_RwV3d.x;
    fVar10 = CCollision::DistToLine(pStartCoors,pEndCoors,&local_50);
    if (fVar10 < 0.8) {
      uVar3 = rand();
      pCVar1 = pHelis[1];
      pp_Var5 = (pHelis[1]->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable._vptr_CPlaceable;
      fVar10 = 1.0;
      if ((uVar3 & 1) == 0) {
        fVar10 = 0.0;
      }
      (pHelis[1]->super_CAutomobile).ZRotSpeed = fVar10 * 0.1 + -0.05;
      p_Var6 = pp_Var5[0x2a];
      pCVar4 = FindPlayerPed(-1);
      (*p_Var6)(pCVar1,pCVar4,0);
      bVar2 = true;
      pHelis[1]->m_nSwatOnBoard = '\0';
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x796698` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x796698` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7966b8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7966b8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7966b8` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7966b8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7966b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 7 | `0x7966b8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 8 | `0x7966bc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7966bc` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7966bc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7966bc` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7966bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 13 | `0x7966bc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 14 | `0x7966c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7966c0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7966c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7966c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7966c4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7966c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7966c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000376, 4)` | Floating-point subtraction |
| 21 | `0x7966c8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000037a, 4), (unique, 0x1000037e, 4)` | Floating-point subtraction |
| 22 | `0x7966c8` | **CAST** | `(unique, 0x10000372, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 23 | `0x7966c8` | **CAST** | `(unique, 0x10000376, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 24 | `0x7966c8` | **CAST** | `(unique, 0x1000037a, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 25 | `0x7966c8` | **CAST** | `(unique, 0x1000037e, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 26 | `0x7966cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x7966cc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 28 | `0x7966d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 29 | `0x7966d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 30 | `0x7966d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x7966d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x7966dc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 33 | `0x7966e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 34 | `0x7966e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7966ec` | **CBRANCH** | `` | `(ram, 0x7967c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7966fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7966fc` | **CBRANCH** | `` | `(ram, 0x7967c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x796700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x796700` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x796700` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x796700` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x796700` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000011e, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x796700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x796704` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000098, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x796704` | **CBRANCH** | `` | `(ram, 0x7967c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x796704` | **INT_RIGHT** | `(unique, 0x10000097, 1)` | `(unique, 0x10000382, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x796704` | **INT_AND** | `(unique, 0x10000098, 1)` | `(unique, 0x10000097, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x796704` | **CAST** | `(unique, 0x10000382, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 49 | `0x796708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x796708` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x796708` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x796708` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x796708` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x796708` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x796708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79671c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 57 | `0x79671c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xbedc28f6, 4)` | Direct copy/assignment of a value |
| 58 | `0x79671c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3fbeb852, 4)` | Direct copy/assignment of a value |
| 59 | `0x796728` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 60 | `0x79672c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000383, 8)` | Direct function call |
| 61 | `0x79672c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x79672c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x79672c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x79672c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x79672c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x79672c` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x79672c` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79672c` | **CAST** | `(unique, 0x10000383, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 69 | `0x796730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x796744` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 71 | `0x796744` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x796744` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x796744` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x796744` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x796744` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x796744` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x796744` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x796750` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| 79 | `0x796754` | **CBRANCH** | `` | `(ram, 0x7967c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x796758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 81 | `0x796758` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x796758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x796758` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x796758` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x796758` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x796758` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x796758` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x796758` | **COPY** | `(unique, 0x10000362, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 89 | `0x796770` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 90 | `0x796770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x79677c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 92 | `0x79677c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79677c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79677c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x79677c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x79677c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x79677c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x796780` | **CBRANCH** | `` | `(ram, 0x796784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x796780` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 100 | `0x796780` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x796784` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 102 | `0x796784` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 103 | `0x796784` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x796788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x796788` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x796788` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x796788` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(ram, 0xdb2e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x796788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0xac8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x79678c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x79678c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x796794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 112 | `0x796794` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x796794` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x796794` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x796794` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x796794` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x796794` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x796794` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7967a4` | **CALLIND** | `` | `(register, 0x40b8, 8), (unique, 0x10000362, 8), (register, 0x4000, 8)...` | Indirect (virtual/computed) function call |
| 120 | `0x7967a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7967a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7967a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7967a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7967a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7967a4` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7967a4` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7967ac` | **COPY** | `(unique, 0x100000ad, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x7967b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x7967b0` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7967b0` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7967b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xdb2e68, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7967c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7967c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7967c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7967c8` | **COPY** | `(unique, 0x100000aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x7967c8` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7967c8` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7967d0` | **INT_NOTEQUAL** | `(unique, 0x100002b0, 1)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x7967d0` | **CBRANCH** | `` | `(ram, 0x796888, 1), (unique, 0x100002b0, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7967d0` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7967d0` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7967d0` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7967d0` | **MULTIEQUAL** | `(unique, 0x100002bd, 1)` | `(unique, 0x100000aa, 1), (unique, 0x100000ad, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7967d0` | **MULTIEQUAL** | `(unique, 0x100002be, 8)` | `(ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7967d0` | **MULTIEQUAL** | `(unique, 0x100002c6, 8)` | `(ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7967d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x7967d4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7967d4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7967d4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7967d4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001ee, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7967d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fe, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7967d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x7967d8` | **CBRANCH** | `` | `(ram, 0x796888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7967d8` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x1000038b, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x7967d8` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1), (const, 0x1, 1)` | Bitwise AND |
| 156 | `0x7967d8` | **CAST** | `(unique, 0x1000038b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 157 | `0x7967dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x7967dc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7967dc` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7967dc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7967dc` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7967dc` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7967dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7967f0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 165 | `0x7967f0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xbedc28f6, 4)` | Direct copy/assignment of a value |
| 166 | `0x7967f0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3fbeb852, 4)` | Direct copy/assignment of a value |
| 167 | `0x7967fc` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 168 | `0x796800` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000038c, 8)` | Direct function call |
| 169 | `0x796800` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x796800` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x796800` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x796800` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x796800` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x796800` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002b1, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x796800` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100002b5, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x796800` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100002b9, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x796800` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(unique, 0x100002be, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x796800` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(unique, 0x100002c6, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x796800` | **CAST** | `(unique, 0x1000038c, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 180 | `0x796804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x796818` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 182 | `0x796818` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x796818` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x796818` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x796818` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x796818` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x796818` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x796818` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x796824` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| 190 | `0x796828` | **CBRANCH** | `` | `(ram, 0x796888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x79682c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 192 | `0x79682c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x79682c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x79682c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x79682c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x79682c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x79682c` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x79682c` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x79682c` | **COPY** | `(unique, 0x1000036a, 8)` | `(ram, 0xdb2e70, 8)` | Direct copy/assignment of a value |
| 200 | `0x796844` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 201 | `0x796844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x796850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 203 | `0x796850` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x796850` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x796850` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x796850` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x796850` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x796850` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x796854` | **CBRANCH** | `` | `(ram, 0x796858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x796854` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 211 | `0x796854` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x796858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 213 | `0x796858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 214 | `0x796858` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x79685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 216 | `0x79685c` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x79685c` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x79685c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(ram, 0xdb2e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79685c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0xac8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x796860` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x796860` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x796868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 223 | `0x796868` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x796868` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x796868` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x796868` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x796868` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x796868` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x796868` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x796878` | **CALLIND** | `` | `(register, 0x40a0, 8), (unique, 0x1000036a, 8), (register, 0x4000, 8)...` | Indirect (virtual/computed) function call |
| 231 | `0x796878` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x796878` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x796878` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x796878` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x796878` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x796878` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x796878` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x796880` | **COPY** | `(unique, 0x100000ab, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 239 | `0x796884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x796884` | **INDIRECT** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x796884` | **INDIRECT** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x796884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xdb2e70, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x796890` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100000ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x796890` | **MULTIEQUAL** | `(ram, 0xdb2e68, 8)` | `(unique, 0x100002be, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x796890` | **MULTIEQUAL** | `(ram, 0xdb2e70, 8)` | `(unique, 0x100002c6, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7968a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 247 | `0x7968a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 248 | `0x7968a4` | **COPY** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 249 | `0x7968a4` | **COPY** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8)` | Direct copy/assignment of a value |
| 250 | `0x7968a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 251 | `0x7968a4` | **COPY** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 252 | `0x7968a4` | **COPY** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8)` | Direct copy/assignment of a value |
| 253 | `0x7968a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var5 | (register, 0x4040, 8) | ? | — | 212 | 1607 | 1395 |
| pp_Var5 | (register, 0x4040, 8) | ? | — | 397 | 1608 | 1211 |
| p_Var6 | (register, 0x40a0, 8) | ? | — | 416 | 426 | 10 |
| p_Var6 | (register, 0x40b8, 8) | ? | — | 231 | 241 | 10 |
| uVar7 | (register, 0x5000, 4) | ? | — | 1624 | 1641 | 17 |
| uVar8 | (register, 0x5004, 4) | ? | — | 1625 | 1643 | 18 |
| pCVar1 | (unique, 0x10000362, 8) | ? | — | 241 | 1639 | 1398 |
| pCVar1 | (unique, 0x1000036a, 8) | ? | — | 426 | 1640 | 1214 |
| bVar2 | (unique, 0x100000aa, 1) | ? | — | 1480 | 1595 | 115 |
| bVar2 | (unique, 0x100000ab, 1) | ? | — | 1481 | 1486 | 5 |
| bVar2 | (unique, 0x100000ad, 1) | ? | — | 1483 | 1595 | 112 |
| bVar2 | (unique, 0x100002bd, 1) | ? | — | 1486 | 1595 | 109 |
| bVar2 | (register, 0x4000, 1) | ? | — | 721 | 1486 | 765 |
| uVar3 | (register, 0x4000, 4) | ? | — | 176 | 193 | 17 |
| uVar3 | (register, 0x4000, 4) | ? | — | 361 | 378 | 17 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 234 | 241 | 7 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 419 | 426 | 7 |
| local_50 | (unique, 0x100002b1, 4) | ? | — | 1328 | 1592 | 264 |
| local_50 | (register, 0x5000, 4) | ? | — | 474 | 1329 | 855 |
| local_50 | (register, 0x5000, 4) | ? | — | 470 | 1324 | 854 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1335 | 1335 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1324 | 1335 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1325 | 1326 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1326 | 1327 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1327 | 1592 | 265 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1335 | 1592 | 257 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1328 | 1328 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1329 | 1330 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1330 | 1331 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1331 | 1332 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1332 | 1332 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1295 | 1633 | 338 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1295 | 1296 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1296 | 1297 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1297 | 1298 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1298 | 1299 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1299 | 1299 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1300 | 1636 | 336 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1300 | 1301 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1301 | 1302 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1302 | 1303 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1303 | 1304 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1304 | 1304 | 0 |
| pStartCoors | (register, 0x4000, 8) | ? | — | 153 | 1628 | 1475 |
| uVar9 | (register, 0x5020, 4) | ? | — | 1631 | 1642 | 11 |
| fVar10 | (register, 0x5000, 4) | ? | — | 153 | 1244 | 1091 |
| fVar10 | (register, 0x5000, 4) | ? | — | 226 | 1256 | 1030 |
| fVar10 | (register, 0x5000, 4) | ? | — | 907 | 1256 | 349 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1256 | 1257 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 338 | 1275 | 937 |
| fVar10 | (register, 0x5000, 4) | ? | — | 411 | 1287 | 876 |
| fVar10 | (register, 0x5000, 4) | ? | — | 913 | 1287 | 374 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1287 | 1288 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 62 | 1233 | 1171 |
| pEndCoors | (register, 0x4008, 8) | ? | — | 153 | 1621 | 1468 |
| uVar11 | (register, 0x5024, 4) | ? | — | 1632 | 1644 | 12 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 136 | 470 | 334 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 321 | 474 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStartCoors | CVector * | 1 |
| pEndCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x100002bd, 1) | 0x7967d0 | MULTIEQUAL@0x796890, MULTIEQUAL@0x796890, MULTIEQUAL@0x796890 |
| bVar2 | (register, 0x4000, 1) | 0x796890 | COPY@0x7968a4 |
| local_50 | (unique, 0x100002b1, 4) | 0x7967d0 | INDIRECT@0x796800 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7967c8 | MULTIEQUAL@0x7967d0 |
| fVar10 | (register, 0x5000, 4) | 0x796784 | FLOAT_MULT@0x796784 |
| fVar10 | (register, 0x5000, 4) | 0x796858 | FLOAT_MULT@0x796858 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 127

## Decompiler AST

Nodes: 525 | Edges: 524

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x796698 | — |
| block_1 | BlockNode | B1 | 0x7967c0 | — |
| block_2 | BlockNode | B2 | 0x7966f0 | — |
| block_3 | BlockNode | B3 | 0x796700 | — |
| block_4 | BlockNode | B4 | 0x796708 | — |
| block_5 | BlockNode | B5 | 0x7967c8 | — |
| block_6 | BlockNode | B6 | 0x796758 | — |
| block_7 | BlockNode | B7 | 0x796780 | — |
| block_8 | BlockNode | B8 | 0x796784 | — |
| block_9 | BlockNode | B9 | 0x7967d0 | — |
| block_10 | BlockNode | B10 | 0x7967d4 | — |
| block_11 | BlockNode | B11 | 0x7967dc | — |
| block_12 | BlockNode | B12 | 0x79682c | — |
| block_13 | BlockNode | B13 | 0x796854 | — |
| block_14 | BlockNode | B14 | 0x796858 | — |
| block_15 | BlockNode | B15 | 0x796890 | — |
| stmt_0 | StmtNode | assignment | 0x796698 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x796698 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7966b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000322, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7966b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7966b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000332, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7966b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7966b8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000032a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7966b8 | 7 |
| expr_15 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7966bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7966bc | 9 |
| expr_19 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7966bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7966bc | 11 |
| expr_23 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7966bc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7966bc | 13 |
| expr_27 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7966c0 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7966c0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7966c0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7966c4 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7966c4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7966c4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7966c8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x10000372, 4), (unique, 0x10000376, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7966c8 | 21 |
| expr_43 | ExprNode | (register, 0x5004, 4) (unique, 0x1000037a, 4), (unique, 0x1000037e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7966c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000372, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7966c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000376, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7966c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000037a, 4) (register, 0x5004, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7966c8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000037e, 4) (register, 0x5024, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7966cc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7966cc | 27 |
| expr_55 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7966d0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7966d4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7966d8 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7966d8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7966dc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7966e4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7966e8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7966ec | 35 |
| expr_71 | ExprNode | None (ram, 0x7967c0, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7966fc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7966fc | 37 |
| expr_75 | ExprNode | None (ram, 0x7967c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x796700 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x796700 | 39 |
| expr_79 | ExprNode | (unique, 0x100000fe, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x796700 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x796700 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x796700 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000011e, 8), (const, 0x64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x796700 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x796704 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000098, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x796704 | 45 |
| expr_91 | ExprNode | None (ram, 0x7967c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x796704 | 46 |
| expr_93 | ExprNode | (unique, 0x10000097, 1) (unique, 0x10000382, 1), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x796704 | 47 |
| expr_95 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000097, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x796704 | 48 |
| expr_97 | ExprNode | (unique, 0x10000382, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x796708 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x796708 | 50 |
| expr_101 | ExprNode | (unique, 0x10000146, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x796708 | 51 |
| expr_103 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x796708 | 52 |
| expr_105 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x796708 | 53 |
| expr_107 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x796708 | 54 |
| expr_109 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x796708 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79671c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x79671c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0xbedc28f6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79671c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3fbeb852, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x796728 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x79672c | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_122 | StmtNode | assignment | 0x79672c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79672c | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79672c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79672c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79672c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x79672c | 66 |
| expr_133 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79672c | 67 |
| expr_135 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x88, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79672c | 68 |
| expr_137 | ExprNode | (unique, 0x10000383, 8) (register, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x796730 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x796744 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x796744 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x796744 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x796744 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x796744 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x796744 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x796744 | 76 |
| expr_153 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x796744 | 77 |
| expr_155 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x796750 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x796754 | 79 |
| expr_159 | ExprNode | None (ram, 0x7967c8, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | call | 0x796758 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x796758 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x796758 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x796758 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x796758 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x796758 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x796758 | 86 |
| expr_173 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0xb0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x796758 | 87 |
| expr_175 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0xb0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x796758 | 88 |
| expr_177 | ExprNode | (unique, 0x10000362, 8) (ram, 0xdb2e68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x796770 | 89 |
| expr_179 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x796770 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | load | 0x79677c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79677c | 92 |
| expr_185 | ExprNode | (unique, 0x100001a6, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79677c | 93 |
| expr_187 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79677c | 94 |
| expr_189 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x79677c | 95 |
| expr_191 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x79677c | 96 |
| expr_193 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x79677c | 97 |
| expr_195 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x796780 | 98 |
| expr_197 | ExprNode | None (ram, 0x796784, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x796780 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x796780 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x796784 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x796784 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x796784 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x796788 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x796788 | 105 |
| expr_211 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0xe5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x796788 | 106 |
| expr_213 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0xe5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x796788 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ae, 8) (ram, 0xdb2e68, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x796788 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0xac8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x79678c | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x79678c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x796794 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x796794 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xea, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x796794 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x796794 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x796794 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xea, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x796794 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x796794 | 117 |
| expr_235 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0xea, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x796794 | 118 |
| expr_237 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0xea, 4) | — | — |
| stmt_238 | StmtNode | call | 0x7967a4 | 119 |
| expr_239 | ExprNode | None (register, 0x40b8, 8), (unique, 0x10000362, 8), (register, 0x4000, 8), (... | — | — |
| stmt_240 | StmtNode | assignment | 0x7967a4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7967a4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7967a4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7967a4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7967a4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7967a4 | 125 |
| expr_251 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0xf1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7967a4 | 126 |
| expr_253 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0xf1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7967ac | 127 |
| expr_255 | ExprNode | (unique, 0x100000ad, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | store | 0x7967b0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7967b0 | 129 |
| expr_259 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0xf8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7967b0 | 130 |
| expr_261 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0xf8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7967b0 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (ram, 0xdb2e68, 8), (const, 0xbf9, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7967c8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x7967c8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x7967c8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x7967c8 | 135 |
| expr_271 | ExprNode | (unique, 0x100000aa, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7967c8 | 136 |
| expr_273 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7967c8 | 137 |
| expr_275 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7967d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100002b0, 1) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x7967d0 | 139 |
| expr_279 | ExprNode | None (ram, 0x796888, 1), (unique, 0x100002b0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7967d0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002b1, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7967d0 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b5, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7967d0 | 142 |
| expr_285 | ExprNode | (unique, 0x100002b9, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7967d0 | 143 |
| expr_287 | ExprNode | (unique, 0x100002bd, 1) (unique, 0x100000aa, 1), (unique, 0x100000ad, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7967d0 | 144 |
| expr_289 | ExprNode | (unique, 0x100002be, 8) (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7967d0 | 145 |
| expr_291 | ExprNode | (unique, 0x100002c6, 8) (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7967d4 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7967d4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7967d4 | 148 |
| expr_297 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7967d4 | 149 |
| expr_299 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7967d4 | 150 |
| expr_301 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001ee, 8), (const, 0x64, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7967d4 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fe, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7967d8 | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x7967d8 | 153 |
| expr_307 | ExprNode | None (ram, 0x796888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7967d8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000099, 1) (unique, 0x1000038b, 1), (const, 0x2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7967d8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000099, 1), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7967d8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000038b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | load | 0x7967dc | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7967dc | 158 |
| expr_317 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7967dc | 159 |
| expr_319 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7967dc | 160 |
| expr_321 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7967dc | 161 |
| expr_323 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7967dc | 162 |
| expr_325 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7967dc | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7967f0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7967f0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0xbedc28f6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7967f0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3fbeb852, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7967fc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_336 | StmtNode | call | 0x796800 | 168 |
| expr_337 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_338 | StmtNode | assignment | 0x796800 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x796800 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x796800 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x796800 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x141, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x796800 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x141, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x796800 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100002b1, 4), (const, 0x141, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x796800 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x100002b5, 4), (const, 0x141, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x796800 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100002b9, 4), (const, 0x141, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x796800 | 177 |
| expr_355 | ExprNode | (ram, 0xdb2e68, 8) (unique, 0x100002be, 8), (const, 0x141, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x796800 | 178 |
| expr_357 | ExprNode | (ram, 0xdb2e70, 8) (unique, 0x100002c6, 8), (const, 0x141, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x796800 | 179 |
| expr_359 | ExprNode | (unique, 0x1000038c, 8) (register, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x796804 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_362 | StmtNode | call | 0x796818 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x796818 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x152, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x796818 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x152, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x796818 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x152, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x796818 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x152, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x796818 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x152, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x796818 | 187 |
| expr_375 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x152, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x796818 | 188 |
| expr_377 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x152, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x796824 | 189 |
| expr_379 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x796828 | 190 |
| expr_381 | ExprNode | None (ram, 0x796888, 1), (register, 0x100, 1) | — | — |
| stmt_382 | StmtNode | call | 0x79682c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x79682c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x169, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x79682c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x169, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x79682c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x169, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x79682c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x169, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x79682c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x169, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x79682c | 197 |
| expr_395 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x169, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79682c | 198 |
| expr_397 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x169, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x79682c | 199 |
| expr_399 | ExprNode | (unique, 0x1000036a, 8) (ram, 0xdb2e70, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x796844 | 200 |
| expr_401 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x796844 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x796850 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x796850 | 203 |
| expr_407 | ExprNode | (unique, 0x10000276, 8) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x796850 | 204 |
| expr_409 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x796850 | 205 |
| expr_411 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x796850 | 206 |
| expr_413 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x796850 | 207 |
| expr_415 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x796850 | 208 |
| expr_417 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x796854 | 209 |
| expr_419 | ExprNode | None (ram, 0x796858, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x796854 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x796854 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x796858 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x796858 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x796858 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | store | 0x79685c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x79685c | 216 |
| expr_433 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x19e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x79685c | 217 |
| expr_435 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x19e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79685c | 218 |
| expr_437 | ExprNode | (unique, 0x1000027e, 8) (ram, 0xdb2e70, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79685c | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0xac8, 8) | — | — |
| stmt_440 | StmtNode | load | 0x796860 | 220 |
| expr_441 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x796860 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | call | 0x796868 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x796868 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x796868 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x796868 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x796868 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x796868 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x796868 | 228 |
| expr_457 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x1a3, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x796868 | 229 |
| expr_459 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x1a3, 4) | — | — |
| stmt_460 | StmtNode | call | 0x796878 | 230 |
| expr_461 | ExprNode | None (register, 0x40a0, 8), (unique, 0x1000036a, 8), (register, 0x4000, 8), (... | — | — |
| stmt_462 | StmtNode | assignment | 0x796878 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1aa, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x796878 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x796878 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x796878 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x796878 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x796878 | 236 |
| expr_473 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x1aa, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x796878 | 237 |
| expr_475 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8), (const, 0x1aa, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x796880 | 238 |
| expr_477 | ExprNode | (unique, 0x100000ab, 1) (const, 0x1, 1) | — | — |
| stmt_478 | StmtNode | store | 0x796884 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x796884 | 240 |
| expr_481 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8), (const, 0x1b1, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x796884 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x796698 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x796698 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x7966b8 | (unique, 0x10000322, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7966b8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7966b8 | (unique, 0x10000332, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7966b8 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x4, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7966b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 7 | 0x7966b8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 8 | 0x7966bc | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7966bc | (unique, 0x1000034a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7966bc | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7966bc | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 12 | 0x7966bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 13 | 0x7966bc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 14 | 0x7966c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7966c0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7966c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7966c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7966c4 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7966c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7966c8 | (register, 0x5000, 4) = float_sub((unique, 0x10000372, 4), (unique, 0x10000376, 4)) | (register, 0x5000, 4) | (unique, 0x10000372, 4), (unique, 0x10000376, 4) | inferred |
| 21 | 0x7966c8 | (register, 0x5004, 4) = float_sub((unique, 0x1000037a, 4), (unique, 0x1000037e, 4)) | (register, 0x5004, 4) | (unique, 0x1000037a, 4), (unique, 0x1000037e, 4) | inferred |
| 22 | 0x7966c8 | (unique, 0x10000372, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000372, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x7966c8 | (unique, 0x10000376, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000376, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x7966c8 | (unique, 0x1000037a, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000037a, 4) | (register, 0x5004, 4) | inferred |
| 25 | 0x7966c8 | (unique, 0x1000037e, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000037e, 4) | (register, 0x5024, 4) | inferred |
| 26 | 0x7966cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x7966cc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 28 | 0x7966d0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x7966d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 30 | 0x7966d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x7966d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x7966dc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x7966e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 34 | 0x7966e8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x7966ec | if ((register, 0x100, 1)) goto (ram, 0x7967c0, 1) |  | (ram, 0x7967c0, 1), (register, 0x100, 1) | inferred |
| 36 | 0x7966fc | (unique, 0x31600, 1) = int_notequal((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7966fc | if ((unique, 0x31600, 1)) goto (ram, 0x7967c8, 1) |  | (ram, 0x7967c8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x796700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x796700 | (unique, 0x100000fe, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 40 | 0x796700 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 41 | 0x796700 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x796700 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x64, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000011e, 8), (const, 0x64, 8) | inferred |
| 43 | 0x796700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0x2, 8) | inferred |
| 44 | 0x796704 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000098, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000098, 1), (const, 0x0, 1) | inferred |
| 45 | 0x796704 | if ((unique, 0x30c00, 1)) goto (ram, 0x7967c8, 1) |  | (ram, 0x7967c8, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x796704 | (unique, 0x10000097, 1) = int_right((unique, 0x10000382, 1), (const, 0x2, 4)) | (unique, 0x10000097, 1) | (unique, 0x10000382, 1), (const, 0x2, 4) | inferred |
| 47 | 0x796704 | (unique, 0x10000098, 1) = int_and((unique, 0x10000097, 1), (const, 0x1, 1)) | (unique, 0x10000098, 1) | (unique, 0x10000097, 1), (const, 0x1, 1) | inferred |
| 48 | 0x796704 | (unique, 0x10000382, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000382, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x796708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x796708 | (unique, 0x10000146, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 51 | 0x796708 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 52 | 0x796708 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 53 | 0x796708 | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 54 | 0x796708 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 55 | 0x796708 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x18, 8) | inferred |
| 56 | 0x79671c | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 57 | 0x79671c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0xbedc28f6, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0xbedc28f6, 4) | inferred |
| 58 | 0x79671c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3fbeb852, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3fbeb852, 4) | inferred |
| 59 | 0x796728 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3fc00000, 4) | inferred |
| 60 | 0x79672c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000383, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000383, 8) | inferred |
| 61 | 0x79672c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 62 | 0x79672c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 63 | 0x79672c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 64 | 0x79672c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x88, 4) | inferred |
| 65 | 0x79672c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | inferred |
| 66 | 0x79672c | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x88, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x88, 4) | inferred |
| 67 | 0x79672c | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x88, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x88, 4) | inferred |
| 68 | 0x79672c | (unique, 0x10000383, 8) = cast((register, 0x8, 8)) | (unique, 0x10000383, 8) | (register, 0x8, 8) | inferred |
| 69 | 0x796730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 70 | 0x796744 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 71 | 0x796744 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x99, 4) | inferred |
| 72 | 0x796744 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x99, 4) | inferred |
| 73 | 0x796744 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x99, 4) | inferred |
| 74 | 0x796744 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x99, 4) | inferred |
| 75 | 0x796744 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x99, 4) | inferred |
| 76 | 0x796744 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x99, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x99, 4) | inferred |
| 77 | 0x796744 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x99, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x99, 4) | inferred |
| 78 | 0x796750 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 79 | 0x796754 | if ((register, 0x100, 1)) goto (ram, 0x7967c8, 1) |  | (ram, 0x7967c8, 1), (register, 0x100, 1) | inferred |
| 80 | 0x796758 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 81 | 0x796758 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb0, 4) | inferred |
| 82 | 0x796758 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4) | inferred |
| 83 | 0x796758 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb0, 4) | inferred |
| 84 | 0x796758 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb0, 4) | inferred |
| 85 | 0x796758 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 86 | 0x796758 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0xb0, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0xb0, 4) | inferred |
| 87 | 0x796758 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0xb0, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0xb0, 4) | inferred |
| 88 | 0x796758 | (unique, 0x10000362, 8) = copy((ram, 0xdb2e68, 8)) | (unique, 0x10000362, 8) | (ram, 0xdb2e68, 8) | inferred |
| 89 | 0x796770 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 90 | 0x796770 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 91 | 0x79677c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 92 | 0x79677c | (unique, 0x100001a6, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79677c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 94 | 0x79677c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x79677c | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 96 | 0x79677c | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 97 | 0x79677c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 98 | 0x796780 | if ((register, 0x108, 1)) goto (ram, 0x796784, 1) |  | (ram, 0x796784, 1), (register, 0x108, 1) | inferred |
| 99 | 0x796780 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 100 | 0x796780 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x796784 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 102 | 0x796784 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbd4ccccd, 4) | inferred |
| 103 | 0x796784 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x796788 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x796788 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0xe5, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0xe5, 4) | inferred |
| 106 | 0x796788 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0xe5, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0xe5, 4) | inferred |
| 107 | 0x796788 | (unique, 0x100001ae, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (ram, 0xdb2e68, 8), (const, 0x0, 8) | inferred |
| 108 | 0x796788 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0xac8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0xac8, 8) | inferred |
| 109 | 0x79678c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x79678c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 111 | 0x796794 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 112 | 0x796794 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xea, 4) | inferred |
| 113 | 0x796794 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | inferred |
| 114 | 0x796794 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xea, 4) | inferred |
| 115 | 0x796794 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xea, 4) | inferred |
| 116 | 0x796794 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | inferred |
| 117 | 0x796794 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0xea, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0xea, 4) | inferred |
| 118 | 0x796794 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0xea, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0xea, 4) | inferred |
| 119 | 0x7967a4 | (register, 0x40b8, 8)((unique, 0x10000362, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x40b8, 8), (unique, 0x10000362, 8), (register, 0x4000, ... | inferred |
| 120 | 0x7967a4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf1, 4) | inferred |
| 121 | 0x7967a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf1, 4) | inferred |
| 122 | 0x7967a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4) | inferred |
| 123 | 0x7967a4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4) | inferred |
| 124 | 0x7967a4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4) | inferred |
| 125 | 0x7967a4 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0xf1, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0xf1, 4) | inferred |
| 126 | 0x7967a4 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0xf1, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0xf1, 4) | inferred |
| 127 | 0x7967ac | (unique, 0x100000ad, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ad, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x7967b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 129 | 0x7967b0 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0xf8, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0xf8, 4) | inferred |
| 130 | 0x7967b0 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0xf8, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0xf8, 4) | inferred |
| 131 | 0x7967b0 | (unique, 0xbc00, 8) = ptrsub((ram, 0xdb2e68, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (ram, 0xdb2e68, 8), (const, 0xbf9, 8) | inferred |
| 132 | 0x7967c8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 133 | 0x7967c8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 134 | 0x7967c8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 135 | 0x7967c8 | (unique, 0x100000aa, 1) = copy((const, 0x0, 1)) | (unique, 0x100000aa, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x7967c8 | (ram, 0xdb2e68, 8) = phi((ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8) | inferred |
| 137 | 0x7967c8 | (ram, 0xdb2e70, 8) = phi((ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8) | inferred |
| 138 | 0x7967d0 | (unique, 0x100002b0, 1) = int_notequal((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 1) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7967d0 | if ((unique, 0x100002b0, 1)) goto (ram, 0x796888, 1) |  | (ram, 0x796888, 1), (unique, 0x100002b0, 1) | inferred |
| 140 | 0x7967d0 | (unique, 0x100002b1, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x100002b1, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 141 | 0x7967d0 | (unique, 0x100002b5, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x100002b5, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 142 | 0x7967d0 | (unique, 0x100002b9, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100002b9, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 143 | 0x7967d0 | (unique, 0x100002bd, 1) = phi((unique, 0x100000aa, 1), (unique, 0x100000ad, 1)) | (unique, 0x100002bd, 1) | (unique, 0x100000aa, 1), (unique, 0x100000ad, 1) | inferred |
| 144 | 0x7967d0 | (unique, 0x100002be, 8) = phi((ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8)) | (unique, 0x100002be, 8) | (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8) | inferred |
| 145 | 0x7967d0 | (unique, 0x100002c6, 8) = phi((ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8)) | (unique, 0x100002c6, 8) | (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8) | inferred |
| 146 | 0x7967d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x7967d4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7967d4 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7967d4 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7967d4 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x64, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001ee, 8), (const, 0x64, 8) | inferred |
| 151 | 0x7967d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fe, 8), (const, 0x2, 8) | inferred |
| 152 | 0x7967d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 153 | 0x7967d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x796888, 1) |  | (ram, 0x796888, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x7967d8 | (unique, 0x10000099, 1) = int_right((unique, 0x1000038b, 1), (const, 0x2, 4)) | (unique, 0x10000099, 1) | (unique, 0x1000038b, 1), (const, 0x2, 4) | inferred |
| 155 | 0x7967d8 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000099, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000099, 1), (const, 0x1, 1) | inferred |
| 156 | 0x7967d8 | (unique, 0x1000038b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000038b, 1) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x7967dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x7967dc | (unique, 0x10000216, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7967dc | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7967dc | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7967dc | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7967dc | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7967dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x18, 8) | inferred |
| 164 | 0x7967f0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 165 | 0x7967f0 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0xbedc28f6, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0xbedc28f6, 4) | inferred |
| 166 | 0x7967f0 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3fbeb852, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3fbeb852, 4) | inferred |
| 167 | 0x7967fc | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3fc00000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3fc00000, 4) | inferred |
| 168 | 0x796800 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000038c, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000038c, 8) | inferred |
| 169 | 0x796800 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 170 | 0x796800 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 171 | 0x796800 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 172 | 0x796800 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x141, 4) | inferred |
| 173 | 0x796800 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x141, 4) | inferred |
| 174 | 0x796800 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100002b1, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100002b1, 4), (const, 0x141, 4) | inferred |
| 175 | 0x796800 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x100002b5, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100002b5, 4), (const, 0x141, 4) | inferred |
| 176 | 0x796800 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100002b9, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100002b9, 4), (const, 0x141, 4) | inferred |
| 177 | 0x796800 | (ram, 0xdb2e68, 8) = indirect((unique, 0x100002be, 8), (const, 0x141, 4)) | (ram, 0xdb2e68, 8) | (unique, 0x100002be, 8), (const, 0x141, 4) | inferred |
| 178 | 0x796800 | (ram, 0xdb2e70, 8) = indirect((unique, 0x100002c6, 8), (const, 0x141, 4)) | (ram, 0xdb2e70, 8) | (unique, 0x100002c6, 8), (const, 0x141, 4) | inferred |
| 179 | 0x796800 | (unique, 0x1000038c, 8) = cast((register, 0x8, 8)) | (unique, 0x1000038c, 8) | (register, 0x8, 8) | inferred |
| 180 | 0x796804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 181 | 0x796818 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 182 | 0x796818 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x152, 4) | inferred |
| 183 | 0x796818 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x152, 4) | inferred |
| 184 | 0x796818 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x152, 4) | inferred |
| 185 | 0x796818 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x152, 4) | inferred |
| 186 | 0x796818 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x152, 4) | inferred |
| 187 | 0x796818 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x152, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x152, 4) | inferred |
| 188 | 0x796818 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x152, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x152, 4) | inferred |
| 189 | 0x796824 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 190 | 0x796828 | if ((register, 0x100, 1)) goto (ram, 0x796888, 1) |  | (ram, 0x796888, 1), (register, 0x100, 1) | inferred |
| 191 | 0x79682c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 192 | 0x79682c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x169, 4) | inferred |
| 193 | 0x79682c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x169, 4) | inferred |
| 194 | 0x79682c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x169, 4) | inferred |
| 195 | 0x79682c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x169, 4) | inferred |
| 196 | 0x79682c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x169, 4) | inferred |
| 197 | 0x79682c | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x169, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x169, 4) | inferred |
| 198 | 0x79682c | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x169, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x169, 4) | inferred |
| 199 | 0x79682c | (unique, 0x1000036a, 8) = copy((ram, 0xdb2e70, 8)) | (unique, 0x1000036a, 8) | (ram, 0xdb2e70, 8) | inferred |
| 200 | 0x796844 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 201 | 0x796844 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 202 | 0x796850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 203 | 0x796850 | (unique, 0x10000276, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 204 | 0x796850 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 205 | 0x796850 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x796850 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 207 | 0x796850 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 208 | 0x796850 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 209 | 0x796854 | if ((register, 0x108, 1)) goto (ram, 0x796858, 1) |  | (ram, 0x796858, 1), (register, 0x108, 1) | inferred |
| 210 | 0x796854 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 211 | 0x796854 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x796858 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 213 | 0x796858 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbd4ccccd, 4) | inferred |
| 214 | 0x796858 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x79685c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 216 | 0x79685c | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x19e, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x19e, 4) | inferred |
| 217 | 0x79685c | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x19e, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x19e, 4) | inferred |
| 218 | 0x79685c | (unique, 0x1000027e, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (ram, 0xdb2e70, 8), (const, 0x0, 8) | inferred |
| 219 | 0x79685c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0xac8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0xac8, 8) | inferred |
| 220 | 0x796860 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x796860 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 222 | 0x796868 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 223 | 0x796868 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a3, 4) | inferred |
| 224 | 0x796868 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a3, 4) | inferred |
| 225 | 0x796868 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a3, 4) | inferred |
| 226 | 0x796868 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a3, 4) | inferred |
| 227 | 0x796868 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a3, 4) | inferred |
| 228 | 0x796868 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x1a3, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x1a3, 4) | inferred |
| 229 | 0x796868 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x1a3, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x1a3, 4) | inferred |
| 230 | 0x796878 | (register, 0x40a0, 8)((unique, 0x1000036a, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x40a0, 8), (unique, 0x1000036a, 8), (register, 0x4000, ... | inferred |
| 231 | 0x796878 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1aa, 4) | inferred |
| 232 | 0x796878 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4) | inferred |
| 233 | 0x796878 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4) | inferred |
| 234 | 0x796878 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4) | inferred |
| 235 | 0x796878 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4) | inferred |
| 236 | 0x796878 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x1aa, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x1aa, 4) | inferred |
| 237 | 0x796878 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x1aa, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x1aa, 4) | inferred |
| 238 | 0x796880 | (unique, 0x100000ab, 1) = copy((const, 0x1, 1)) | (unique, 0x100000ab, 1) | (const, 0x1, 1) | inferred |
| 239 | 0x796884 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 240 | 0x796884 | (ram, 0xdb2e68, 8) = indirect((ram, 0xdb2e68, 8), (const, 0x1b1, 4)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8), (const, 0x1b1, 4) | inferred |
| 241 | 0x796884 | (ram, 0xdb2e70, 8) = indirect((ram, 0xdb2e70, 8), (const, 0x1b1, 4)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8), (const, 0x1b1, 4) | inferred |
| 242 | 0x796884 | (unique, 0xbc00, 8) = ptrsub((ram, 0xdb2e70, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (ram, 0xdb2e70, 8), (const, 0xbf9, 8) | inferred |
| 243 | 0x796890 | (register, 0x4000, 1) = phi((unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100000ab, 1), (unique, 0x100002bd, 1)) | (register, 0x4000, 1) | (unique, 0x100002bd, 1), (unique, 0x100002bd, 1), (unique, 0x100000... | inferred |
| 244 | 0x796890 | (ram, 0xdb2e68, 8) = phi((unique, 0x100002be, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (unique, 0x100002be, 8)) | (ram, 0xdb2e68, 8) | (unique, 0x100002be, 8), (ram, 0xdb2e68, 8), (ram, 0xdb2e68, 8), (u... | inferred |
| 245 | 0x796890 | (ram, 0xdb2e70, 8) = phi((unique, 0x100002c6, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (unique, 0x100002c6, 8)) | (ram, 0xdb2e70, 8) | (unique, 0x100002c6, 8), (ram, 0xdb2e70, 8), (ram, 0xdb2e70, 8), (u... | inferred |
| 246 | 0x7968a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 247 | 0x7968a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 248 | 0x7968a4 | (ram, 0xdb2e68, 8) = copy((ram, 0xdb2e68, 8)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8) | inferred |
| 249 | 0x7968a4 | (ram, 0xdb2e70, 8) = copy((ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8) | inferred |
| 250 | 0x7968a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 251 | 0x7968a4 | (ram, 0xdb2e68, 8) = copy((ram, 0xdb2e68, 8)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8) | inferred |
| 252 | 0x7968a4 | (ram, 0xdb2e70, 8) = copy((ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8) | inferred |
| 253 | 0x7968a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x796698\n0x7966ec"]
    BB1["Block 1\n0x7967c0\n0x7968a4"]
    BB2["Block 2\n0x7966f0\n0x7966fc"]
    BB3["Block 3\n0x796700\n0x796704"]
    BB4["Block 4\n0x796708\n0x796754"]
    BB5["Block 5\n0x7967c8\n0x7967d0"]
    BB6["Block 6\n0x796758\n0x796780"]
    BB7["Block 7\n0x796780\n0x796780"]
    BB8["Block 8\n0x796784\n0x7967b8"]
    BB9["Block 9\n0x7967d0\n0x7967d0"]
    BB10["Block 10\n0x7967d4\n0x7967d8"]
    BB11["Block 11\n0x7967dc\n0x796828"]
    BB12["Block 12\n0x79682c\n0x796854"]
    BB13["Block 13\n0x796854\n0x796854"]
    BB14["Block 14\n0x796858\n0x796884"]
    BB15["Block 15\n0x796890\n0x7968a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x796698 | 0x7966ec | 0 | 2 |
| 1 | 0x7967c0 | 0x7968a4 | 1 | 0 |
| 2 | 0x7966f0 | 0x7966fc | 1 | 2 |
| 3 | 0x796700 | 0x796704 | 1 | 2 |
| 4 | 0x796708 | 0x796754 | 1 | 2 |
| 5 | 0x7967c8 | 0x7967d0 | 3 | 1 |
| 6 | 0x796758 | 0x796780 | 1 | 2 |
| 7 | 0x796780 | 0x796780 | 1 | 1 |
| 8 | 0x796784 | 0x7967b8 | 2 | 1 |
| 9 | 0x7967d0 | 0x7967d0 | 2 | 2 |
| 10 | 0x7967d4 | 0x7967d8 | 1 | 2 |
| 11 | 0x7967dc | 0x796828 | 1 | 2 |
| 12 | 0x79682c | 0x796854 | 1 | 2 |
| 13 | 0x796854 | 0x796854 | 1 | 1 |
| 14 | 0x796858 | 0x796884 | 2 | 1 |
| 15 | 0x796890 | 0x7968a4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x796698\n0x7966ef"]
    BB1["Block 1\n0x7966f0\n0x7966ff"]
    BB2["Block 2\n0x796700\n0x796707"]
    BB3["Block 3\n0x796708\n0x796757"]
    BB4["Block 4\n0x796758\n0x7967bb"]
    BB5["Block 5\n0x7967bc\n0x7967bf"]
    BB6["Block 6\n0x7967c0\n0x7967c7"]
    BB7["Block 7\n0x7967c8\n0x7967d3"]
    BB8["Block 8\n0x7967d4\n0x7967db"]
    BB9["Block 9\n0x7967dc\n0x79682b"]
    BB10["Block 10\n0x79682c\n0x796887"]
    BB11["Block 11\n0x796888\n0x79688f"]
    BB12["Block 12\n0x796890\n0x7968a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x796698 | 0x7966ef | 22 |
| 1 | 0x7966f0 | 0x7966ff | 4 |
| 2 | 0x796700 | 0x796707 | 2 |
| 3 | 0x796708 | 0x796757 | 20 |
| 4 | 0x796758 | 0x7967bb | 25 |
| 5 | 0x7967bc | 0x7967bf | 1 |
| 6 | 0x7967c0 | 0x7967c7 | 2 |
| 7 | 0x7967c8 | 0x7967d3 | 3 |
| 8 | 0x7967d4 | 0x7967db | 2 |
| 9 | 0x7967dc | 0x79682b | 20 |
| 10 | 0x79682c | 0x796887 | 23 |
| 11 | 0x796888 | 0x79688f | 2 |
| 12 | 0x796890 | 0x7968a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 9 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStartCoors | CVector * |
| parameter | pEndCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSniperCollision["TestSniperCollision"]
    TestSniperCollision_caller["TestSniperCollision"]
    TestSniperCollision_caller --> TestSniperCollision
    operator__callee["operator*"]
    TestSniperCollision -->|"call"| operator__callee
    DistToLine_callee["DistToLine"]
    TestSniperCollision -->|"call"| DistToLine_callee
    rand_callee["rand"]
    TestSniperCollision -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TestSniperCollision -->|"call"| FindPlayerPed_callee
    None_callee[""]
    TestSniperCollision --->|"indirect"| None_callee
    operator__callee["operator*"]
    TestSniperCollision -->|"call"| operator__callee
    DistToLine_callee["DistToLine"]
    TestSniperCollision -->|"call"| DistToLine_callee
    rand_callee["rand"]
    TestSniperCollision -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TestSniperCollision -->|"call"| FindPlayerPed_callee
    None_callee[""]
    TestSniperCollision --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestSniperCollision` | `CHeli` | `0x31d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x79672c` | No | Yes | operator* |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x796744` | No | Yes | DistToLine |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x796758` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x796794` | No | Yes | FindPlayerPed |
| `(register, 0x40b8, 8)` | `—` | `(register, 0x40b8, 8)` | `0x7967a4` | Yes | No |  |
| `operator*` | `—` | `0x3272a0` | `0x796800` | No | Yes | operator* |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x796818` | No | Yes | DistToLine |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79682c` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x796868` | No | Yes | FindPlayerPed |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x796878` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc90` | — | — | DATA | No | Yes |
| `0x31d7cc` | CHeli::TestSniperCollision | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x885318` | — | — | INDIRECTION | No | Yes |
| `0x9053e0` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
