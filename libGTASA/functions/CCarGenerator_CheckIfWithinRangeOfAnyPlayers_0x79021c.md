# Function: `CheckIfWithinRangeOfAnyPlayers`

> **Qualified Name:** `CCarGenerator::CheckIfWithinRangeOfAnyPlayers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79021c` |
| **Signature** | `Bool8 CheckIfWithinRangeOfAnyPlayers(CCarGenerator * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CCarGenerator` |
| **Class** | `CCarGenerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x79021c` .. `0x790457` |

## Function Metadata

**Comment:**

cargen.cpp:669
DWARF DIE: 1120555
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 CheckIfWithinRangeOfAnyPlayers(CCarGenerator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79021c
 * Qualified namespace: CCarGenerator
 * Class / struct (namespace): CCarGenerator
 * Signature: Bool8 CheckIfWithinRangeOfAnyPlayers(CCarGenerator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld @ 0x32dae0 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: IsPositionOccluded @ 0x321e50 | COcclusion
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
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
 * TYPE: CCarGenerator * | CCarGenerator
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cargen.cpp:669
   DWARF DIE: 1120555
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 CheckIfWithinRangeOfAnyPlayers(CCarGenerator * this) */

Bool8 __thiscall CCarGenerator::CheckIfWithinRangeOfAnyPlayers(CCarGenerator *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  CVector *pCVar6;
  CBaseModelInfo *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector Pos;
  CVector local_50;
  
                    /* Unresolved local var: bool IsBoatVisible@[???]
                       Unresolved local var: CVector * PlayerPos@[???]
                       Unresolved local var: float ZDiff@[???]
                       Unresolved local var: float YDiff@[???]
                       Unresolved local var: float XDiff@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float DotProd@[???] */
  pCVar6 = FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
                    /* Begin: inline float GetZ(CCarGenerator * this) */
                    /* Begin: inline float GetX(CCarGenerator * this) */
  fVar2 = (float)(int)this->nZ * 0.125;
  if (ABS((pCVar6->super_RwV3d).z - fVar2) <= 50.0) {
                    /* Begin: inline float GetY(CCarGenerator * this) */
    fVar4 = (float)(int)this->nX * 0.125;
    fVar3 = (float)(int)this->nY * 0.125;
    fVar9 = (pCVar6->super_RwV3d).y - fVar3;
    fVar8 = (pCVar6->super_RwV3d).x - fVar4;
    fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline float GetX(CCarGenerator * this) */
                    /* Begin: inline float GetY(CCarGenerator * this) */
                    /* Begin: inline float GetZ(CCarGenerator * this) */
    if (((((long)this->VisibleModel < 1) ||
         (pCVar7 = CModelInfo::ms_modelInfoPtrs[this->VisibleModel],
         iVar1._0_2_ = pCVar7[1].m_txdIndex, iVar1._2_1_ = pCVar7[1].m_alpha,
         iVar1._3_1_ = pCVar7[1].m_num2dEffects, iVar1 != 5)) ||
        (TheCamera.GenerationDistMultiplier * 240.0 <= fVar10)) ||
       ((local_50.super_RwV3d.x = fVar4, local_50.super_RwV3d.y = fVar3,
        local_50.super_RwV3d.z = fVar2, bVar5 = CCamera::IsSphereVisible(&TheCamera,&local_50,0.0),
        !bVar5 || (Pos.super_RwV3d.y = (float)(int)this->nY * 0.125,
                  Pos.super_RwV3d.x = (float)(int)this->nX * 0.125,
                  Pos.super_RwV3d.z = (float)(int)this->nZ * 0.125,
                  bVar5 = COcclusion::IsPositionOccluded(Pos,0.0), bVar5)))) {
      fVar2 = TheCamera.GenerationDistMultiplier * 160.0;
      if (fVar2 <= fVar10) {
        if ((this->field_0xd & 1) == 0) {
          return '\0';
        }
        this->field_0xd = this->field_0xd & 0xfe;
        return '\0';
      }
    }
    else {
      fVar2 = TheCamera.GenerationDistMultiplier * 160.0;
    }
    if (CTheCarGenerators::GenerateEvenIfPlayerIsCloseCounter != '\0') {
      return '\x01';
    }
                    /* Begin: lexical_block_11
                       Unresolved local var: CVector * PlayerSpeed@[???] */
                    /* Begin: inline float GetZ(CCarGenerator * this) */
    if (((((this->field_0xd & 1) == 0) &&
         ((fVar3 = (float)(int)this->nZ * 0.125, CGame::currArea != AREA_MAIN_MAP || (fVar3 < 950.0)
          ))) && ((CGame::currArea == AREA_MAIN_MAP || (950.0 <= fVar3)))) &&
       ((fVar2 + -20.0 <= fVar10 || (((byte)this->field_0xd >> 1 & 1) != 0)))) {
      pCVar6 = FindPlayerSpeed(-1);
      return fVar9 * (pCVar6->super_RwV3d).y + (pCVar6->super_RwV3d).x * fVar8 <= 0.0;
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79021c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x790248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dae0, 8), (register, 0x4000, 4)` | Direct function call |
| 2 | `0x790248` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x790248` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x790248` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x790248` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x790248` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x790248` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x790248` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x790248` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x79024c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x79024c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x790250` | **LOAD** | `(unique, 0x1000018c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x790250` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x790250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x790260` | **INT2FLOAT** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000034, 4)` | P-code operation |
| 16 | `0x790260` | **INT_SEXT** | `(unique, 0x10000034, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x790268` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 18 | `0x79026c` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(unique, 0x1000018c, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| 19 | `0x790270` | **FLOAT_ABS** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4)` | Floating-point absolute value |
| 20 | `0x790278` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000194, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x790278` | **CBRANCH** | `` | `(ram, 0x790298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x79027c` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x79027c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x79027c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x79027c` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x790280` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 27 | `0x790280` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 28 | `0x790280` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 29 | `0x790280` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 30 | `0x790294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x790294` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x790294` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 33 | `0x790294` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 34 | `0x790294` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 35 | `0x790294` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 36 | `0x790294` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x790294` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 38 | `0x790294` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 39 | `0x790294` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 40 | `0x790294` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 41 | `0x790294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x790294` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |
| 43 | `0x790294` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 44 | `0x790294` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 45 | `0x790294` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 46 | `0x790294` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 47 | `0x790294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x790294` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x790294` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 50 | `0x790294` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 51 | `0x790294` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 52 | `0x790294` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 53 | `0x790294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x790294` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x790294` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 56 | `0x790294` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 57 | `0x790294` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 58 | `0x790294` | **COPY** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1)` | Direct copy/assignment of a value |
| 59 | `0x790294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x790298` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x790298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79029c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x79029c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7902a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 65 | `0x7902a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x7902a0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7902a0` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7902a0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7902a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000321, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7902a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 71 | `0x7902a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x7902a4` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7902b0` | **INT2FLOAT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000114, 4)` | P-code operation |
| 74 | `0x7902b0` | **INT_SEXT** | `(unique, 0x10000114, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x7902b4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100001f2, 4)` | P-code operation |
| 76 | `0x7902b4` | **INT_SEXT** | `(unique, 0x100001f2, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x7902b8` | **FLOAT_MULT** | `(unique, 0x1000024a, 4)` | `(unique, 0x1000019c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 78 | `0x7902bc` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 79 | `0x7902c0` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (unique, 0x100001a0, 4)` | Floating-point subtraction |
| 80 | `0x7902c4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x1000024a, 4)` | Floating-point subtraction |
| 81 | `0x7902c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 82 | `0x7902cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 83 | `0x7902cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x7902d4` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 85 | `0x7902d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 86 | `0x7902d8` | **CBRANCH** | `` | `(ram, 0x790374, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7902e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x7902e4` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7902e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7902e8` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7902e8` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7902e8` | **PTRADD** | `(unique, 0x100003de, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7902e8` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7902e8` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7902e8` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7902e8` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 97 | `0x7902e8` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 98 | `0x7902e8` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 99 | `0x7902e8` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 100 | `0x7902e8` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 101 | `0x7902ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 102 | `0x7902f0` | **CBRANCH** | `` | `(ram, 0x790374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x790308` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcba9c8, 4), (const, 0x43700000, 4)` | Floating-point multiplication |
| 104 | `0x79030c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 105 | `0x790310` | **CBRANCH** | `` | `(ram, 0x790374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x790330` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100002e1, 8), (register, 0x8, 8), (con...` | Direct function call |
| 107 | `0x790330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fe, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x790330` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000402, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x790330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000406, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x790330` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x790330` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x790330` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x790330` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x790330` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x790330` | **COPY** | `(unique, 0x100003fe, 4)` | `(unique, 0x1000024a, 4)` | Direct copy/assignment of a value |
| 116 | `0x790330` | **COPY** | `(unique, 0x10000402, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| 117 | `0x790330` | **COPY** | `(unique, 0x10000406, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| 118 | `0x790334` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 119 | `0x790334` | **CBRANCH** | `` | `(ram, 0x790374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x790338` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x790338` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x79033c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x79033c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x790340` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x790340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x790354` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000044, 4)` | P-code operation |
| 127 | `0x790354` | **INT_SEXT** | `(unique, 0x10000044, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x790358` | **INT2FLOAT** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000124, 4)` | P-code operation |
| 129 | `0x790358` | **INT_SEXT** | `(unique, 0x10000124, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x79035c` | **INT2FLOAT** | `(unique, 0x10000252, 4)` | `(unique, 0x100001fe, 4)` | P-code operation |
| 131 | `0x79035c` | **INT_SEXT** | `(unique, 0x100001fe, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x790360` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 133 | `0x790364` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 134 | `0x790368` | **FLOAT_MULT** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 135 | `0x79036c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321e50, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)` | Direct function call |
| 136 | `0x79036c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 137 | `0x79036c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 138 | `0x79036c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x79036c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x79036c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x79036c` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x79036c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x79036c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x79036c` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79036c` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10000256, 4)` | Direct copy/assignment of a value |
| 146 | `0x79036c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100001ac, 4)` | Direct copy/assignment of a value |
| 147 | `0x79036c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| 148 | `0x790370` | **CBRANCH** | `` | `(ram, 0x790444, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 149 | `0x790374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x790374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x790374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x790374` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x790374` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x790374` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x790374` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x790388` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(ram, 0xcba9c8, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| 157 | `0x79038c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000d4, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 158 | `0x790390` | **CBRANCH** | `` | `(ram, 0x7903ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x790394` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x790394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x790394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x790394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x790394` | **MULTIEQUAL** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x790394` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x790394` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x790394` | **MULTIEQUAL** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (ram, 0xda6635, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7903a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xda6635, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 168 | `0x7903a0` | **CBRANCH** | `` | `(ram, 0x7903c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x7903ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x7903ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7903b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 172 | `0x7903b0` | **CBRANCH** | `` | `(ram, 0x79027c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7903b0` | **INT_AND** | `(unique, 0x100002b7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 174 | `0x7903b8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 175 | `0x7903bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x7903bc` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7903bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7903bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7903bc` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7903bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7903c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x7903c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7903c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 184 | `0x7903c8` | **CBRANCH** | `` | `(ram, 0x79027c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7903c8` | **INT_AND** | `(unique, 0x100002b8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 186 | `0x7903d0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 187 | `0x7903d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7903e0` | **INT2FLOAT** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000130, 4)` | P-code operation |
| 189 | `0x7903e0` | **INT_SEXT** | `(unique, 0x10000130, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x7903e4` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 191 | `0x7903e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x7903e8` | **CBRANCH** | `` | `(ram, 0x7903fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7903f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100001c0, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| 194 | `0x7903f8` | **CBRANCH** | `` | `(ram, 0x79027c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7903fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x7903fc` | **CBRANCH** | `` | `(ram, 0x790410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x790408` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x446d8000, 4), (unique, 0x100001c0, 4)` | Floating-point less-than-or-equal |
| 198 | `0x79040c` | **CBRANCH** | `` | `(ram, 0x79027c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 199 | `0x790414` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100002b3, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 200 | `0x790418` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000d8, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 201 | `0x79041c` | **CBRANCH** | `` | `(ram, 0x790424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x790420` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x790420` | **CBRANCH** | `` | `(ram, 0x79027c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x790420` | **INT_RIGHT** | `(unique, 0x100002ab, 1)` | `(unique, 0x1000040a, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x790420` | **INT_AND** | `(unique, 0x100002ac, 1)` | `(unique, 0x100002ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 206 | `0x790420` | **CAST** | `(unique, 0x1000040a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 207 | `0x790428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0xffffffff, 4)` | Direct function call |
| 208 | `0x790428` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x790428` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x790428` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x790428` | **INDIRECT** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x790428` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x790428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x790428` | **INDIRECT** | `(ram, 0xda6635, 1)` | `(ram, 0xda6635, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x79042c` | **LOAD** | `(unique, 0x100001c8, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 216 | `0x79042c` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 217 | `0x79042c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x79042c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79042c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79042c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000381, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x790430` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(register, 0x5140, 4), (unique, 0x100000dc, 4)` | Floating-point multiplication |
| 222 | `0x790434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001c8, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 223 | `0x790434` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x79043c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 225 | `0x790450` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(ram, 0xcba9c8, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| 226 | `0x790454` | **BRANCH** | `` | `(ram, 0x790394, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (unique, 0x100003fe, 4) | ? | — | 1726 | 1985 | 259 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1725 | 1725 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1725 | 1730 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1726 | 1730 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1727 | 1731 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1730 | 1731 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1728 | 1731 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1728 | 1728 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1892 | 1908 | 16 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 258 | 1978 | 1720 |
| fVar2 | (unique, 0x100000b8, 4) | ? | — | 74 | 1987 | 1913 |
| fVar2 | (unique, 0x100000d4, 4) | ? | — | 422 | 1719 | 1297 |
| fVar2 | (unique, 0x100000ec, 4) | ? | — | 631 | 1719 | 1088 |
| fVar2 | (unique, 0x100002b3, 4) | ? | — | 539 | 1719 | 1180 |
| fVar3 | (unique, 0x100001a0, 4) | ? | — | 203 | 1986 | 1783 |
| fVar3 | (unique, 0x100001c0, 4) | ? | — | 483 | 1699 | 1216 |
| fVar4 | (unique, 0x1000024a, 4) | ? | — | 198 | 1985 | 1787 |
| bVar5 | (register, 0x4000, 1) | ? | — | 318 | 321 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 400 | 405 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 37 | 1898 | 1861 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 565 | 1910 | 1345 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 249 | 1975 | 1726 |
| Pos | (VARIABLE, 0x0, 12) | ? | — | 400 | 647 | 247 |
| fVar8 | (register, 0x5120, 4) | ? | — | 213 | 583 | 370 |
| fVar9 | (register, 0x5140, 4) | ? | — | 208 | 578 | 370 |
| fVar10 | (register, 0x5160, 4) | ? | — | 235 | 1704 | 1469 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarGenerator * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x790374 | MULTIEQUAL@0x790394 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x790394 | INDIRECT@0x790428 |
| fVar2 | (unique, 0x100002b3, 4) | 0x790394 | FLOAT_ADD@0x790414 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 79

## Decompiler AST

Nodes: 477 | Edges: 476

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79021c | — |
| block_1 | BlockNode | B1 | 0x790298 | — |
| block_2 | BlockNode | B2 | 0x7902dc | — |
| block_3 | BlockNode | B3 | 0x7902f4 | — |
| block_4 | BlockNode | B4 | 0x790314 | — |
| block_5 | BlockNode | B5 | 0x790338 | — |
| block_6 | BlockNode | B6 | 0x790374 | — |
| block_7 | BlockNode | B7 | 0x7903ac | — |
| block_8 | BlockNode | B8 | 0x790280 | — |
| block_9 | BlockNode | B9 | 0x79027c | — |
| block_10 | BlockNode | B10 | 0x790444 | — |
| block_11 | BlockNode | B11 | 0x790394 | — |
| block_12 | BlockNode | B12 | 0x790280 | — |
| block_13 | BlockNode | B13 | 0x7903c4 | — |
| block_14 | BlockNode | B14 | 0x7903cc | — |
| block_15 | BlockNode | B15 | 0x7903ec | — |
| block_16 | BlockNode | B16 | 0x7903fc | — |
| block_17 | BlockNode | B17 | 0x790400 | — |
| block_18 | BlockNode | B18 | 0x790410 | — |
| block_19 | BlockNode | B19 | 0x790420 | — |
| block_20 | BlockNode | B20 | 0x790280 | — |
| block_21 | BlockNode | B21 | 0x79027c | — |
| stmt_0 | StmtNode | assignment | 0x79021c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x790248 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32dae0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x790248 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x790248 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790248 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790248 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790248 | 6 |
| expr_13 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790248 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x790248 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790248 | 9 |
| expr_19 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | load | 0x79024c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79024c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x790250 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018c, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x790250 | 13 |
| expr_27 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x790250 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f9, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x790260 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x10000034, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x790260 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 4) (register, 0x5000, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x790268 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79026c | 18 |
| expr_37 | ExprNode | (unique, 0x10000190, 4) (unique, 0x1000018c, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x790270 | 19 |
| expr_39 | ExprNode | (unique, 0x10000194, 4) (unique, 0x10000190, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x790278 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000194, 4), (const, 0x42480000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x790278 | 21 |
| expr_43 | ExprNode | None (ram, 0x790298, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x79027c | 22 |
| expr_45 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)... | — | — |
| stmt_46 | StmtNode | assignment | 0x79027c | 23 |
| expr_47 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_48 | StmtNode | assignment | 0x79027c | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_50 | StmtNode | assignment | 0x79027c | 25 |
| expr_51 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)... | — | — |
| stmt_52 | StmtNode | assignment | 0x790280 | 26 |
| expr_53 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x790280 | 27 |
| expr_55 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x790280 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x790280 | 29 |
| expr_59 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_60 | StmtNode | return | 0x790294 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x790294 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x790294 | 32 |
| expr_65 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x790294 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x790294 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x790294 | 35 |
| expr_71 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x790294 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x790294 | 37 |
| expr_75 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x790294 | 38 |
| expr_77 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x790294 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x790294 | 40 |
| expr_81 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_82 | StmtNode | return | 0x790294 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x790294 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x790294 | 43 |
| expr_87 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x790294 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x790294 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x790294 | 46 |
| expr_93 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_94 | StmtNode | return | 0x790294 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x790294 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x790294 | 49 |
| expr_99 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x790294 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x790294 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x790294 | 52 |
| expr_105 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_106 | StmtNode | return | 0x790294 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x790294 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x790294 | 55 |
| expr_111 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x790294 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x790294 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x790294 | 58 |
| expr_117 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1) | — | — |
| stmt_118 | StmtNode | return | 0x790294 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x790298 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x790298 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x79029c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79029c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7902a0 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7902a0 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7902a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7902a0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7902a0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7902a0 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000321, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7902a4 | 70 |
| expr_141 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7902a4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7902a4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7902b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x10000114, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7902b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 4) (register, 0x5020, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7902b4 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (unique, 0x100001f2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7902b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f2, 4) (register, 0x5040, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7902b8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024a, 4) (unique, 0x1000019c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7902bc | 78 |
| expr_157 | ExprNode | (unique, 0x100001a0, 4) (register, 0x50a0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7902c0 | 79 |
| expr_159 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7902c4 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x1000024a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7902c8 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7902cc | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7902cc | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7902d4 | 84 |
| expr_169 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7902d8 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7902d8 | 86 |
| expr_173 | ExprNode | None (ram, 0x790374, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7902e4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7902e4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002d9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7902e4 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x7902e8 | 90 |
| expr_181 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7902e8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7902e8 | 92 |
| expr_185 | ExprNode | (unique, 0x100003de, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7902e8 | 93 |
| expr_187 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x26, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7902e8 | 94 |
| expr_189 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7902e8 | 95 |
| expr_191 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x27, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7902e8 | 96 |
| expr_193 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7902e8 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_196 | StmtNode | load | 0x7902e8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7902e8 | 99 |
| expr_199 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7902e8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7902ec | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7902f0 | 102 |
| expr_205 | ExprNode | None (ram, 0x790374, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x790308 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (ram, 0xcba9c8, 4), (const, 0x43700000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79030c | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5160, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x790310 | 105 |
| expr_211 | ExprNode | None (ram, 0x790374, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | call | 0x790330 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100002e1, 8), (register,... | — | — |
| stmt_214 | StmtNode | assignment | 0x790330 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100003fe, 4), (const, 0x13e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x790330 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000402, 4), (const, 0x13e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x790330 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000406, 4), (const, 0x13e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x790330 | 110 |
| expr_221 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x13e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x790330 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x790330 | 112 |
| expr_225 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x13e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x790330 | 113 |
| expr_227 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x13e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x790330 | 114 |
| expr_229 | ExprNode | (unique, 0x100002e1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x790330 | 115 |
| expr_231 | ExprNode | (unique, 0x100003fe, 4) (unique, 0x1000024a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x790330 | 116 |
| expr_233 | ExprNode | (unique, 0x10000402, 4) (unique, 0x100001a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x790330 | 117 |
| expr_235 | ExprNode | (unique, 0x10000406, 4) (unique, 0x100000b8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x790334 | 118 |
| expr_237 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x790334 | 119 |
| expr_239 | ExprNode | None (ram, 0x790374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_240 | StmtNode | load | 0x790338 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x790338 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x79033c | 122 |
| expr_245 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x79033c | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_248 | StmtNode | load | 0x790340 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x790340 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x790354 | 126 |
| expr_253 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x10000044, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x790354 | 127 |
| expr_255 | ExprNode | (unique, 0x10000044, 4) (register, 0x5000, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x790358 | 128 |
| expr_257 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x10000124, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x790358 | 129 |
| expr_259 | ExprNode | (unique, 0x10000124, 4) (register, 0x5020, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x79035c | 130 |
| expr_261 | ExprNode | (unique, 0x10000252, 4) (unique, 0x100001fe, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x79035c | 131 |
| expr_263 | ExprNode | (unique, 0x100001fe, 4) (register, 0x5040, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x790360 | 132 |
| expr_265 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x100000c4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x790364 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x100001a8, 4), (const, 0x3e000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x790368 | 134 |
| expr_269 | ExprNode | (unique, 0x10000256, 4) (unique, 0x10000252, 4), (const, 0x3e000000, 4) | — | — |
| stmt_270 | StmtNode | call | 0x79036c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (ram, 0x321e50, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79036c | 136 |
| expr_273 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79036c | 137 |
| expr_275 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x79036c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x190, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x79036c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x190, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x79036c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x190, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x79036c | 141 |
| expr_283 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x190, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79036c | 142 |
| expr_285 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x190, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79036c | 143 |
| expr_287 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x190, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79036c | 144 |
| expr_289 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x190, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79036c | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (unique, 0x10000256, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x79036c | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (unique, 0x100001ac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79036c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c8, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x790370 | 148 |
| expr_297 | ExprNode | None (ram, 0x790444, 1), (register, 0x4000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x790374 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x790374 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x790374 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x790374 | 152 |
| expr_305 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)... | — | — |
| stmt_306 | StmtNode | assignment | 0x790374 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_308 | StmtNode | assignment | 0x790374 | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_310 | StmtNode | assignment | 0x790374 | 155 |
| expr_311 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)... | — | — |
| stmt_312 | StmtNode | assignment | 0x790388 | 156 |
| expr_313 | ExprNode | (unique, 0x100000d4, 4) (ram, 0xcba9c8, 4), (const, 0x43200000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79038c | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (unique, 0x100000d4, 4), (register, 0x5160, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x790390 | 158 |
| expr_317 | ExprNode | None (ram, 0x7903ac, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x790394 | 159 |
| expr_319 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x100000d4, 4), (unique, 0x100000ec, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x790394 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x790394 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x790394 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x790394 | 163 |
| expr_327 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x790394 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x790394 | 165 |
| expr_331 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x790394 | 166 |
| expr_333 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (ram, 0xda6635, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7903a0 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (ram, 0xda6635, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x7903a0 | 168 |
| expr_337 | ExprNode | None (ram, 0x7903c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | load | 0x7903ac | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7903ac | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7903b0 | 171 |
| expr_343 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002b7, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x7903b0 | 172 |
| expr_345 | ExprNode | None (ram, 0x79027c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7903b0 | 173 |
| expr_347 | ExprNode | (unique, 0x100002b7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7903b8 | 174 |
| expr_349 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_350 | StmtNode | store | 0x7903bc | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7903bc | 176 |
| expr_353 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x268, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7903bc | 177 |
| expr_355 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x268, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7903bc | 178 |
| expr_357 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x268, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7903bc | 179 |
| expr_359 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x268, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7903bc | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7903c4 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7903c4 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7903c8 | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002b8, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x7903c8 | 184 |
| expr_369 | ExprNode | None (ram, 0x79027c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7903c8 | 185 |
| expr_371 | ExprNode | (unique, 0x100002b8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | load | 0x7903d0 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7903d0 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7903e0 | 188 |
| expr_377 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x10000130, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7903e0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000130, 4) (register, 0x5020, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x7903e4 | 190 |
| expr_381 | ExprNode | (unique, 0x100001c0, 4) (unique, 0x100001bc, 4), (const, 0x3e000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7903e8 | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7903e8 | 192 |
| expr_385 | ExprNode | None (ram, 0x7903fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7903f4 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (unique, 0x100001c0, 4), (const, 0x446d8000, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x7903f8 | 194 |
| expr_389 | ExprNode | None (ram, 0x79027c, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7903fc | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x7903fc | 196 |
| expr_393 | ExprNode | None (ram, 0x790410, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x790408 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (const, 0x446d8000, 4), (unique, 0x100001c0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x79040c | 198 |
| expr_397 | ExprNode | None (ram, 0x79027c, 1), (register, 0x100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x790414 | 199 |
| expr_399 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x100002b3, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x790418 | 200 |
| expr_401 | ExprNode | (register, 0x100, 1) (unique, 0x100000d8, 4), (register, 0x5160, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x79041c | 201 |
| expr_403 | ExprNode | None (ram, 0x790424, 1), (register, 0x100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x790420 | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002ac, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x790420 | 203 |
| expr_407 | ExprNode | None (ram, 0x79027c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x790420 | 204 |
| expr_409 | ExprNode | (unique, 0x100002ab, 1) (unique, 0x1000040a, 1), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x790420 | 205 |
| expr_411 | ExprNode | (unique, 0x100002ac, 1) (unique, 0x100002ab, 1), (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x790420 | 206 |
| expr_413 | ExprNode | (unique, 0x1000040a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_414 | StmtNode | call | 0x790428 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x324050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x790428 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x235, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x790428 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x235, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x790428 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x235, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x790428 | 211 |
| expr_423 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4), (const, 0x235, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x790428 | 212 |
| expr_425 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x235, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x790428 | 213 |
| expr_427 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x235, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x790428 | 214 |
| expr_429 | ExprNode | (ram, 0xda6635, 1) (ram, 0xda6635, 1), (const, 0x235, 4) | — | — |
| stmt_430 | StmtNode | load | 0x79042c | 215 |
| expr_431 | ExprNode | (unique, 0x100001c8, 4) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_432 | StmtNode | load | 0x79042c | 216 |
| expr_433 | ExprNode | (unique, 0x100000dc, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x79042c | 217 |
| expr_435 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x79042c | 218 |
| expr_437 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79042c | 219 |
| expr_439 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x79042c | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000381, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x790430 | 221 |
| expr_443 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5140, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x790434 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (unique, 0x100001c8, 4), (register, 0x5120, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x790434 | 223 |
| expr_447 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x100000e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x79043c | 224 |
| expr_449 | ExprNode | (unique, 0x5d00, 1) (unique, 0x100000e4, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x790450 | 225 |
| expr_451 | ExprNode | (unique, 0x100000ec, 4) (ram, 0xcba9c8, 4), (const, 0x43200000, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x790454 | 226 |
| expr_453 | ExprNode | None (ram, 0x790394, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79021c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x790248 | (register, 0x4000, 8) = (ram, 0x32dae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32dae0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x790248 | (register, 0x4000, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4000, 4) | (ram, 0xcdcae8, 1) | inferred |
| 3 | 0x790248 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x25, 4) | inferred |
| 4 | 0x790248 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x25, 4) | inferred |
| 5 | 0x790248 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x25, 4) | inferred |
| 6 | 0x790248 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x25, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x25, 4) | inferred |
| 7 | 0x790248 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x25, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x25, 4) | inferred |
| 8 | 0x790248 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25, 4) | inferred |
| 9 | 0x790248 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x25, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x25, 4) | inferred |
| 10 | 0x79024c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x79024c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x790250 | (unique, 0x1000018c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018c, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x790250 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x790250 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f9, 8), (const, 0x8, 8) | inferred |
| 15 | 0x790260 | (unique, 0x100000b4, 4) = int2float((unique, 0x10000034, 4)) | (unique, 0x100000b4, 4) | (unique, 0x10000034, 4) | inferred |
| 16 | 0x790260 | (unique, 0x10000034, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000034, 4) | (register, 0x5000, 2) | inferred |
| 17 | 0x790268 | (unique, 0x100000b8, 4) = float_mult((unique, 0x100000b4, 4), (const, 0x3e000000, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b4, 4), (const, 0x3e000000, 4) | inferred |
| 18 | 0x79026c | (unique, 0x10000190, 4) = float_sub((unique, 0x1000018c, 4), (unique, 0x100000b8, 4)) | (unique, 0x10000190, 4) | (unique, 0x1000018c, 4), (unique, 0x100000b8, 4) | inferred |
| 19 | 0x790270 | (unique, 0x10000194, 4) = float_abs((unique, 0x10000190, 4)) | (unique, 0x10000194, 4) | (unique, 0x10000190, 4) | inferred |
| 20 | 0x790278 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000194, 4), (const, 0x42480000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000194, 4), (const, 0x42480000, 4) | inferred |
| 21 | 0x790278 | if ((unique, 0x2b00, 1)) goto (ram, 0x790298, 1) |  | (ram, 0x790298, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x79027c | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 23 | 0x79027c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 24 | 0x79027c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 25 | 0x79027c | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0... | inferred |
| 26 | 0x790280 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 27 | 0x790280 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 28 | 0x790280 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 29 | 0x790280 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 30 | 0x790294 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x790294 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x790294 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 33 | 0x790294 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 34 | 0x790294 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 35 | 0x790294 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 36 | 0x790294 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x790294 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 38 | 0x790294 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 39 | 0x790294 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 40 | 0x790294 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 41 | 0x790294 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x790294 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |
| 43 | 0x790294 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 44 | 0x790294 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 45 | 0x790294 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 46 | 0x790294 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 47 | 0x790294 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x790294 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x790294 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 50 | 0x790294 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 51 | 0x790294 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 52 | 0x790294 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 53 | 0x790294 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x790294 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x790294 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 56 | 0x790294 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 57 | 0x790294 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 58 | 0x790294 | (ram, 0xda6635, 1) = copy((ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1) | inferred |
| 59 | 0x790294 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x790298 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x790298 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 62 | 0x79029c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x79029c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 64 | 0x7902a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 65 | 0x7902a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x7902a0 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7902a0 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7902a0 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7902a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000321, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7902a4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 71 | 0x7902a4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 72 | 0x7902a4 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7902b0 | (unique, 0x1000019c, 4) = int2float((unique, 0x10000114, 4)) | (unique, 0x1000019c, 4) | (unique, 0x10000114, 4) | inferred |
| 74 | 0x7902b0 | (unique, 0x10000114, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000114, 4) | (register, 0x5020, 2) | inferred |
| 75 | 0x7902b4 | (register, 0x50a0, 4) = int2float((unique, 0x100001f2, 4)) | (register, 0x50a0, 4) | (unique, 0x100001f2, 4) | inferred |
| 76 | 0x7902b4 | (unique, 0x100001f2, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100001f2, 4) | (register, 0x5040, 2) | inferred |
| 77 | 0x7902b8 | (unique, 0x1000024a, 4) = float_mult((unique, 0x1000019c, 4), (const, 0x3e000000, 4)) | (unique, 0x1000024a, 4) | (unique, 0x1000019c, 4), (const, 0x3e000000, 4) | inferred |
| 78 | 0x7902bc | (unique, 0x100001a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (unique, 0x100001a0, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 79 | 0x7902c0 | (register, 0x5140, 4) = float_sub((register, 0x5080, 4), (unique, 0x100001a0, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (unique, 0x100001a0, 4) | inferred |
| 80 | 0x7902c4 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (unique, 0x1000024a, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x1000024a, 4) | inferred |
| 81 | 0x7902c8 | (register, 0x5060, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 82 | 0x7902cc | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 83 | 0x7902cc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x7902d4 | (register, 0x5160, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4) | inferred |
| 85 | 0x7902d8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 86 | 0x7902d8 | if ((unique, 0x2400, 1)) goto (ram, 0x790374, 1) |  | (ram, 0x790374, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x7902e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x7902e4 | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 89 | 0x7902e4 | (unique, 0xe300, 8) = ptradd((unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d9, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7902e8 | (unique, 0x100003ce, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 91 | 0x7902e8 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x24, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x24, 8) | inferred |
| 92 | 0x7902e8 | (unique, 0x100003de, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003de, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 93 | 0x7902e8 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x26, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x26, 8) | inferred |
| 94 | 0x7902e8 | (unique, 0x100003ee, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003ee, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 95 | 0x7902e8 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x27, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x27, 8) | inferred |
| 96 | 0x7902e8 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 97 | 0x7902e8 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 98 | 0x7902e8 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 99 | 0x7902e8 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 100 | 0x7902e8 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 101 | 0x7902ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 102 | 0x7902f0 | if ((register, 0x108, 1)) goto (ram, 0x790374, 1) |  | (ram, 0x790374, 1), (register, 0x108, 1) | inferred |
| 103 | 0x790308 | (register, 0x5060, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x43700000, 4)) | (register, 0x5060, 4) | (ram, 0xcba9c8, 4), (const, 0x43700000, 4) | inferred |
| 104 | 0x79030c | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5160, 4) | inferred |
| 105 | 0x790310 | if ((register, 0x100, 1)) goto (ram, 0x790374, 1) |  | (ram, 0x790374, 1), (register, 0x100, 1) | inferred |
| 106 | 0x790330 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100002e1, 8), (register, 0x8, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100002e1, 8), (register, 0x8, 8), (c... | inferred |
| 107 | 0x790330 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100003fe, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100003fe, 4), (const, 0x13e, 4) | inferred |
| 108 | 0x790330 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000402, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000402, 4), (const, 0x13e, 4) | inferred |
| 109 | 0x790330 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000406, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000406, 4), (const, 0x13e, 4) | inferred |
| 110 | 0x790330 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x13e, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x13e, 4) | inferred |
| 111 | 0x790330 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13e, 4) | inferred |
| 112 | 0x790330 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13e, 4) | inferred |
| 113 | 0x790330 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x13e, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x13e, 4) | inferred |
| 114 | 0x790330 | (unique, 0x100002e1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100002e1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 115 | 0x790330 | (unique, 0x100003fe, 4) = copy((unique, 0x1000024a, 4)) | (unique, 0x100003fe, 4) | (unique, 0x1000024a, 4) | inferred |
| 116 | 0x790330 | (unique, 0x10000402, 4) = copy((unique, 0x100001a0, 4)) | (unique, 0x10000402, 4) | (unique, 0x100001a0, 4) | inferred |
| 117 | 0x790330 | (unique, 0x10000406, 4) = copy((unique, 0x100000b8, 4)) | (unique, 0x10000406, 4) | (unique, 0x100000b8, 4) | inferred |
| 118 | 0x790334 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 119 | 0x790334 | if ((unique, 0x30c00, 1)) goto (ram, 0x790374, 1) |  | (ram, 0x790374, 1), (unique, 0x30c00, 1) | inferred |
| 120 | 0x790338 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x790338 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 122 | 0x79033c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x79033c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 124 | 0x790340 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x790340 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 126 | 0x790354 | (unique, 0x100000c4, 4) = int2float((unique, 0x10000044, 4)) | (unique, 0x100000c4, 4) | (unique, 0x10000044, 4) | inferred |
| 127 | 0x790354 | (unique, 0x10000044, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000044, 4) | (register, 0x5000, 2) | inferred |
| 128 | 0x790358 | (unique, 0x100001a8, 4) = int2float((unique, 0x10000124, 4)) | (unique, 0x100001a8, 4) | (unique, 0x10000124, 4) | inferred |
| 129 | 0x790358 | (unique, 0x10000124, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000124, 4) | (register, 0x5020, 2) | inferred |
| 130 | 0x79035c | (unique, 0x10000252, 4) = int2float((unique, 0x100001fe, 4)) | (unique, 0x10000252, 4) | (unique, 0x100001fe, 4) | inferred |
| 131 | 0x79035c | (unique, 0x100001fe, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100001fe, 4) | (register, 0x5040, 2) | inferred |
| 132 | 0x790360 | (unique, 0x100000c8, 4) = float_mult((unique, 0x100000c4, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c8, 4) | (unique, 0x100000c4, 4), (const, 0x3e000000, 4) | inferred |
| 133 | 0x790364 | (unique, 0x100001ac, 4) = float_mult((unique, 0x100001a8, 4), (const, 0x3e000000, 4)) | (unique, 0x100001ac, 4) | (unique, 0x100001a8, 4), (const, 0x3e000000, 4) | inferred |
| 134 | 0x790368 | (unique, 0x10000256, 4) = float_mult((unique, 0x10000252, 4), (const, 0x3e000000, 4)) | (unique, 0x10000256, 4) | (unique, 0x10000252, 4), (const, 0x3e000000, 4) | inferred |
| 135 | 0x79036c | (register, 0x4000, 1) = (ram, 0x321e50, 8)((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321e50, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 136 | 0x79036c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 137 | 0x79036c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x79036c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x190, 4) | inferred |
| 139 | 0x79036c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x190, 4) | inferred |
| 140 | 0x79036c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x190, 4) | inferred |
| 141 | 0x79036c | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x190, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x190, 4) | inferred |
| 142 | 0x79036c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x190, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x190, 4) | inferred |
| 143 | 0x79036c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x190, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x190, 4) | inferred |
| 144 | 0x79036c | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x190, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x190, 4) | inferred |
| 145 | 0x79036c | (register, 0x5040, 4) = copy((unique, 0x10000256, 4)) | (register, 0x5040, 4) | (unique, 0x10000256, 4) | inferred |
| 146 | 0x79036c | (register, 0x5020, 4) = copy((unique, 0x100001ac, 4)) | (register, 0x5020, 4) | (unique, 0x100001ac, 4) | inferred |
| 147 | 0x79036c | (register, 0x5000, 4) = copy((unique, 0x100000c8, 4)) | (register, 0x5000, 4) | (unique, 0x100000c8, 4) | inferred |
| 148 | 0x790370 | if ((register, 0x4000, 1)) goto (ram, 0x790444, 1) |  | (ram, 0x790444, 1), (register, 0x4000, 1) | inferred |
| 149 | 0x790374 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 150 | 0x790374 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 151 | 0x790374 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 152 | 0x790374 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4), (ram, 0... | inferred |
| 153 | 0x790374 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 154 | 0x790374 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 155 | 0x790374 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0xda6635, 1), (ram, 0... | inferred |
| 156 | 0x790388 | (unique, 0x100000d4, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x43200000, 4)) | (unique, 0x100000d4, 4) | (ram, 0xcba9c8, 4), (const, 0x43200000, 4) | inferred |
| 157 | 0x79038c | (register, 0x100, 1) = float_lessequal((unique, 0x100000d4, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (unique, 0x100000d4, 4), (register, 0x5160, 4) | inferred |
| 158 | 0x790390 | if ((register, 0x100, 1)) goto (ram, 0x7903ac, 1) |  | (ram, 0x7903ac, 1), (register, 0x100, 1) | inferred |
| 159 | 0x790394 | (unique, 0x100002b3, 4) = phi((unique, 0x100000d4, 4), (unique, 0x100000ec, 4)) | (unique, 0x100002b3, 4) | (unique, 0x100000d4, 4), (unique, 0x100000ec, 4) | inferred |
| 160 | 0x790394 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 161 | 0x790394 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 162 | 0x790394 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 163 | 0x790394 | (ram, 0xcba9c8, 4) = phi((ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (ram, 0xcba9c8, 4) | inferred |
| 164 | 0x790394 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 165 | 0x790394 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 166 | 0x790394 | (ram, 0xda6635, 1) = phi((ram, 0xda6635, 1), (ram, 0xda6635, 1)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (ram, 0xda6635, 1) | inferred |
| 167 | 0x7903a0 | (unique, 0x31500, 1) = int_notequal((ram, 0xda6635, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xda6635, 1), (const, 0x0, 1) | inferred |
| 168 | 0x7903a0 | if ((unique, 0x31500, 1)) goto (ram, 0x7903c4, 1) |  | (ram, 0x7903c4, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x7903ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x7903ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 171 | 0x7903b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002b7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002b7, 1), (const, 0x0, 1) | inferred |
| 172 | 0x7903b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x79027c, 1) |  | (ram, 0x79027c, 1), (unique, 0x30c00, 1) | inferred |
| 173 | 0x7903b0 | (unique, 0x100002b7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002b7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 174 | 0x7903b8 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 175 | 0x7903bc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x7903bc | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x268, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x268, 4) | inferred |
| 177 | 0x7903bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x268, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x268, 4) | inferred |
| 178 | 0x7903bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x268, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x268, 4) | inferred |
| 179 | 0x7903bc | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x268, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x268, 4) | inferred |
| 180 | 0x7903bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 181 | 0x7903c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x7903c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 183 | 0x7903c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002b8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002b8, 1), (const, 0x0, 1) | inferred |
| 184 | 0x7903c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x79027c, 1) |  | (ram, 0x79027c, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x7903c8 | (unique, 0x100002b8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002b8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 186 | 0x7903d0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 187 | 0x7903d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 188 | 0x7903e0 | (unique, 0x100001bc, 4) = int2float((unique, 0x10000130, 4)) | (unique, 0x100001bc, 4) | (unique, 0x10000130, 4) | inferred |
| 189 | 0x7903e0 | (unique, 0x10000130, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000130, 4) | (register, 0x5020, 2) | inferred |
| 190 | 0x7903e4 | (unique, 0x100001c0, 4) = float_mult((unique, 0x100001bc, 4), (const, 0x3e000000, 4)) | (unique, 0x100001c0, 4) | (unique, 0x100001bc, 4), (const, 0x3e000000, 4) | inferred |
| 191 | 0x7903e8 | (unique, 0x31300, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 192 | 0x7903e8 | if ((unique, 0x31300, 1)) goto (ram, 0x7903fc, 1) |  | (ram, 0x7903fc, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x7903f4 | (register, 0x100, 1) = float_less((unique, 0x100001c0, 4), (const, 0x446d8000, 4)) | (register, 0x100, 1) | (unique, 0x100001c0, 4), (const, 0x446d8000, 4) | inferred |
| 194 | 0x7903f8 | if ((register, 0x100, 1)) goto (ram, 0x79027c, 1) |  | (ram, 0x79027c, 1), (register, 0x100, 1) | inferred |
| 195 | 0x7903fc | (unique, 0x31500, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 196 | 0x7903fc | if ((unique, 0x31500, 1)) goto (ram, 0x790410, 1) |  | (ram, 0x790410, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x790408 | (register, 0x100, 1) = float_lessequal((const, 0x446d8000, 4), (unique, 0x100001c0, 4)) | (register, 0x100, 1) | (const, 0x446d8000, 4), (unique, 0x100001c0, 4) | inferred |
| 198 | 0x79040c | if ((register, 0x100, 1)) goto (ram, 0x79027c, 1) |  | (ram, 0x79027c, 1), (register, 0x100, 1) | inferred |
| 199 | 0x790414 | (unique, 0x100000d8, 4) = float_add((unique, 0x100002b3, 4), (const, 0xc1a00000, 4)) | (unique, 0x100000d8, 4) | (unique, 0x100002b3, 4), (const, 0xc1a00000, 4) | inferred |
| 200 | 0x790418 | (register, 0x100, 1) = float_lessequal((unique, 0x100000d8, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (unique, 0x100000d8, 4), (register, 0x5160, 4) | inferred |
| 201 | 0x79041c | if ((register, 0x100, 1)) goto (ram, 0x790424, 1) |  | (ram, 0x790424, 1), (register, 0x100, 1) | inferred |
| 202 | 0x790420 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002ac, 1), (const, 0x0, 1) | inferred |
| 203 | 0x790420 | if ((unique, 0x30c00, 1)) goto (ram, 0x79027c, 1) |  | (ram, 0x79027c, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x790420 | (unique, 0x100002ab, 1) = int_right((unique, 0x1000040a, 1), (const, 0x1, 4)) | (unique, 0x100002ab, 1) | (unique, 0x1000040a, 1), (const, 0x1, 4) | inferred |
| 205 | 0x790420 | (unique, 0x100002ac, 1) = int_and((unique, 0x100002ab, 1), (const, 0x1, 1)) | (unique, 0x100002ac, 1) | (unique, 0x100002ab, 1), (const, 0x1, 1) | inferred |
| 206 | 0x790420 | (unique, 0x1000040a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000040a, 1) | (unique, 0x4a100, 1) | inferred |
| 207 | 0x790428 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 208 | 0x790428 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x235, 4) | inferred |
| 209 | 0x790428 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x235, 4) | inferred |
| 210 | 0x790428 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x235, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x235, 4) | inferred |
| 211 | 0x790428 | (ram, 0xcba9c8, 4) = indirect((ram, 0xcba9c8, 4), (const, 0x235, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4), (const, 0x235, 4) | inferred |
| 212 | 0x790428 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x235, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x235, 4) | inferred |
| 213 | 0x790428 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x235, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x235, 4) | inferred |
| 214 | 0x790428 | (ram, 0xda6635, 1) = indirect((ram, 0xda6635, 1), (const, 0x235, 4)) | (ram, 0xda6635, 1) | (ram, 0xda6635, 1), (const, 0x235, 4) | inferred |
| 215 | 0x79042c | (unique, 0x100001c8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c8, 4) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 216 | 0x79042c | (unique, 0x100000dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000dc, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 217 | 0x79042c | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x79042c | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x79042c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 220 | 0x79042c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000381, 8), (const, 0x4, 8) | inferred |
| 221 | 0x790430 | (unique, 0x100000e0, 4) = float_mult((register, 0x5140, 4), (unique, 0x100000dc, 4)) | (unique, 0x100000e0, 4) | (register, 0x5140, 4), (unique, 0x100000dc, 4) | inferred |
| 222 | 0x790434 | (unique, 0x176400, 4) = float_mult((unique, 0x100001c8, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (unique, 0x100001c8, 4), (register, 0x5120, 4) | inferred |
| 223 | 0x790434 | (unique, 0x100000e4, 4) = float_add((unique, 0x100000e0, 4), (unique, 0x176400, 4)) | (unique, 0x100000e4, 4) | (unique, 0x100000e0, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x79043c | (unique, 0x5d00, 1) = float_lessequal((unique, 0x100000e4, 4), (const, 0x0, 4)) | (unique, 0x5d00, 1) | (unique, 0x100000e4, 4), (const, 0x0, 4) | inferred |
| 225 | 0x790450 | (unique, 0x100000ec, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x43200000, 4)) | (unique, 0x100000ec, 4) | (ram, 0xcba9c8, 4), (const, 0x43200000, 4) | inferred |
| 226 | 0x790454 | branch((ram, 0x790394, 1)) |  | (ram, 0x790394, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x79021c\n0x790278"]
    BB1["Block 1\n0x790298\n0x7902d8"]
    BB2["Block 2\n0x7902dc\n0x7902f0"]
    BB3["Block 3\n0x7902f4\n0x790310"]
    BB4["Block 4\n0x790314\n0x790334"]
    BB5["Block 5\n0x790338\n0x790370"]
    BB6["Block 6\n0x790374\n0x790390"]
    BB7["Block 7\n0x7903ac\n0x7903b0"]
    BB8["Block 8\n0x790280\n0x7903c0"]
    BB9["Block 9\n0x79027c\n0x790294"]
    BB10["Block 10\n0x790444\n0x790454"]
    BB11["Block 11\n0x790394\n0x7903a0"]
    BB12["Block 12\n0x790280\n0x7903a8"]
    BB13["Block 13\n0x7903c4\n0x7903c8"]
    BB14["Block 14\n0x7903cc\n0x7903e8"]
    BB15["Block 15\n0x7903ec\n0x7903f8"]
    BB16["Block 16\n0x7903fc\n0x7903fc"]
    BB17["Block 17\n0x790400\n0x79040c"]
    BB18["Block 18\n0x790410\n0x79041c"]
    BB19["Block 19\n0x790420\n0x790420"]
    BB20["Block 20\n0x790280\n0x790440"]
    BB21["Block 21\n0x79027c\n0x790294"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB21
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79021c | 0x790278 | 0 | 2 |
| 1 | 0x790298 | 0x7902d8 | 1 | 2 |
| 2 | 0x7902dc | 0x7902f0 | 1 | 2 |
| 3 | 0x7902f4 | 0x790310 | 1 | 2 |
| 4 | 0x790314 | 0x790334 | 1 | 2 |
| 5 | 0x790338 | 0x790370 | 1 | 2 |
| 6 | 0x790374 | 0x790390 | 5 | 2 |
| 7 | 0x7903ac | 0x7903b0 | 1 | 2 |
| 8 | 0x790280 | 0x7903c0 | 1 | 0 |
| 9 | 0x79027c | 0x790294 | 1 | 0 |
| 10 | 0x790444 | 0x790454 | 1 | 1 |
| 11 | 0x790394 | 0x7903a0 | 2 | 2 |
| 12 | 0x790280 | 0x7903a8 | 1 | 0 |
| 13 | 0x7903c4 | 0x7903c8 | 1 | 2 |
| 14 | 0x7903cc | 0x7903e8 | 1 | 2 |
| 15 | 0x7903ec | 0x7903f8 | 1 | 2 |
| 16 | 0x7903fc | 0x7903fc | 2 | 2 |
| 17 | 0x790400 | 0x79040c | 1 | 2 |
| 18 | 0x790410 | 0x79041c | 2 | 2 |
| 19 | 0x790420 | 0x790420 | 1 | 2 |
| 20 | 0x790280 | 0x790440 | 2 | 0 |
| 21 | 0x79027c | 0x790294 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x79021c\n0x79027b"]
    BB1["Block 1\n0x79027c\n0x79027f"]
    BB2["Block 2\n0x790280\n0x790297"]
    BB3["Block 3\n0x790298\n0x7902db"]
    BB4["Block 4\n0x7902dc\n0x7902f3"]
    BB5["Block 5\n0x7902f4\n0x790313"]
    BB6["Block 6\n0x790314\n0x790337"]
    BB7["Block 7\n0x790338\n0x790373"]
    BB8["Block 8\n0x790374\n0x790393"]
    BB9["Block 9\n0x790394\n0x7903a3"]
    BB10["Block 10\n0x7903a4\n0x7903ab"]
    BB11["Block 11\n0x7903ac\n0x7903b3"]
    BB12["Block 12\n0x7903b4\n0x7903c3"]
    BB13["Block 13\n0x7903c4\n0x7903cb"]
    BB14["Block 14\n0x7903cc\n0x7903eb"]
    BB15["Block 15\n0x7903ec\n0x7903fb"]
    BB16["Block 16\n0x7903fc\n0x7903ff"]
    BB17["Block 17\n0x790400\n0x79040f"]
    BB18["Block 18\n0x790410\n0x79041f"]
    BB19["Block 19\n0x790420\n0x790423"]
    BB20["Block 20\n0x790424\n0x790443"]
    BB21["Block 21\n0x790444\n0x790457"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB2
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB2
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB2
    BB21 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79021c | 0x79027b | 24 |
| 1 | 0x79027c | 0x79027f | 1 |
| 2 | 0x790280 | 0x790297 | 6 |
| 3 | 0x790298 | 0x7902db | 17 |
| 4 | 0x7902dc | 0x7902f3 | 6 |
| 5 | 0x7902f4 | 0x790313 | 8 |
| 6 | 0x790314 | 0x790337 | 9 |
| 7 | 0x790338 | 0x790373 | 15 |
| 8 | 0x790374 | 0x790393 | 8 |
| 9 | 0x790394 | 0x7903a3 | 4 |
| 10 | 0x7903a4 | 0x7903ab | 2 |
| 11 | 0x7903ac | 0x7903b3 | 2 |
| 12 | 0x7903b4 | 0x7903c3 | 4 |
| 13 | 0x7903c4 | 0x7903cb | 2 |
| 14 | 0x7903cc | 0x7903eb | 8 |
| 15 | 0x7903ec | 0x7903fb | 4 |
| 16 | 0x7903fc | 0x7903ff | 1 |
| 17 | 0x790400 | 0x79040f | 4 |
| 18 | 0x790410 | 0x79041f | 4 |
| 19 | 0x790420 | 0x790423 | 1 |
| 20 | 0x790424 | 0x790443 | 8 |
| 21 | 0x790444 | 0x790457 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 5 | 10 |
| 1 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 1 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCarGenerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x321e50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324050, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckIfWithinRangeOfAnyPlayers["CheckIfWithinRangeOfAnyPlayers"]
    Process_caller["Process"]
    Process_caller --> CheckIfWithinRangeOfAnyPlayers
    FindPlayerCentreOfWorld_callee["FindPlayerCentreOfWorld"]
    CheckIfWithinRangeOfAnyPlayers -->|"call"| FindPlayerCentreOfWorld_callee
    IsSphereVisible_callee["IsSphereVisible"]
    CheckIfWithinRangeOfAnyPlayers -->|"call"| IsSphereVisible_callee
    IsPositionOccluded_callee["IsPositionOccluded"]
    CheckIfWithinRangeOfAnyPlayers -->|"call"| IsPositionOccluded_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    CheckIfWithinRangeOfAnyPlayers -->|"call"| FindPlayerSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCarGenerator` | `0x790100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld` | `—` | `0x32dae0` | `0x790248` | No | Yes | FindPlayerCentreOfWorld |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x790330` | No | Yes | IsSphereVisible |
| `IsPositionOccluded` | `COcclusion` | `0x321e50` | `0x79036c` | No | Yes | IsPositionOccluded |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x790428` | No | Yes | FindPlayerSpeed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885048` | — | — | INDIRECTION | No | Yes |
| `0x904868` | — | — | DATA | No | Yes |
| `0x790154` | CCarGenerator::Process | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarGenerator`

```mermaid
classDiagram
    class CCarGenerator {
        Int16 VisibleModel
        uint8 car_remap1
        uint8 car_remap2
        Int16 nX
        Int16 nY
        SwitchOn()
        SwitchOff()
        SwitchOff()
        SwitchOn()
        CalcNextGen()
    }
    note "No inheritance relations found"
```

