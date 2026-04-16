# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e3fc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x71e3fc` .. `0x71e53f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1770
DWARF DIE: f584ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71e3fc
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: CTask * CreateFirstSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1 * | undefined1
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:1770
   DWARF DIE: f584ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexWalkRoundBuildingAttempt * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *pPed)

{
  char cVar1;
  CTaskSimpleRunAnim *this_00;
  CMatrix *m;
  undefined1 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  CEntity *this_01;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  if (((byte)this->field_0x65 >> 2 & 1) != 0) {
    this_01 = this->m_TargetEntity;
    if (this_01 == (CEntity *)0x0) {
      puVar2 = &(pPed->m_nPedFlags).field_0x8;
      *(ulong *)puVar2 = *(ulong *)puVar2 & 0xffffffbfffffffff;
      return (CTask *)0x0;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (this_01->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_01->super_CPlaceable).m_transform,(this_01->super_CPlaceable).m_pMat);
      m = (this_01->super_CPlaceable).m_pMat;
    }
    CVector::FromMultiply(&this->m_vTarget,m,&this->m_OffsetVector);
  }
  puVar2 = &(pPed->m_nPedFlags).field_0x8;
  uVar4 = *(ulong *)puVar2;
  uVar3 = *(undefined8 *)&pPed->m_nPedFlags;
  *(ulong *)puVar2 = uVar4 | 0x4000000000;
  cVar1 = this->m_iMoveState;
  if (2 < (int)cVar1 - 1U) {
    if ((int)cVar1 - 6U < 2) {
      this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitWall(CTaskSimpleHitWall * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                (this_00,ANIM_STD_PED,ANIM_STD_HIT_WALL,4.0,0x19b,"HitWall",false);
      puVar2 = &CTaskSimpleHitWall::vtable;
      goto LAB_0071e4fc;
    }
    if (cVar1 != '\x04') {
      *(undefined8 *)&pPed->m_nPedFlags = uVar3;
      *(ulong *)&(pPed->m_nPedFlags).field_0x8 = uVar4 & 0xffffffbfffffffff;
      return (CTask *)0x0;
    }
  }
  this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_00,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
  puVar2 = &CTaskSimpleScratchHead::vtable;
LAB_0071e4fc:
  (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar2 + 0x10);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x71e410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71e418` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x71e418` | **CBRANCH** | `` | `(ram, 0x71e454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71e418` | **INT_RIGHT** | `(unique, 0x1000004b, 1)` | `(unique, 0x10000159, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x71e418` | **INT_AND** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004b, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x71e418` | **CAST** | `(unique, 0x10000159, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x71e41c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x71e41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71e420` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x71e420` | **CBRANCH** | `` | `(ram, 0x71e508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x71e424` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71e424` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71e424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71e428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71e42c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x71e42c` | **CBRANCH** | `` | `(ram, 0x71e448, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x71e434` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 18 | `0x71e434` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x71e438` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x71e438` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x71e438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71e43c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71e43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x71e440` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x71e444` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x71e444` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71e444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71e448` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x71e448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71e450` | **CALL** | `` | `(ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 31 | `0x71e454` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71e454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71e458` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 34 | `0x71e458` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x71e45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x71e460` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 37 | `0x71e460` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x71e464` | **INT_OR** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 39 | `0x71e468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4060, 8)` | Store value to memory address |
| 40 | `0x71e468` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x71e46c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x71e46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71e470` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 44 | `0x71e470` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x71e474` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 46 | `0x71e478` | **CBRANCH** | `` | `(ram, 0x71e4c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x71e47c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x6, 4)` | Integer subtraction |
| 48 | `0x71e480` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 49 | `0x71e484` | **CBRANCH** | `` | `(ram, 0x71e4c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x71e48c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 51 | `0x71e4b0` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 52 | `0x71e4b0` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x85cacc, 8)` | Direct copy/assignment of a value |
| 53 | `0x71e4b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x931680, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71e4bc` | **BRANCH** | `` | `(ram, 0x71e4fc, 1)` | Unconditional jump to target address |
| 55 | `0x71e4c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 56 | `0x71e4c4` | **CBRANCH** | `` | `(ram, 0x71e520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x71e4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 58 | `0x71e4f0` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 59 | `0x71e4f0` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 60 | `0x71e4f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c170, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71e4fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x71e4fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x71e4fc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x71e500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x1000019a, 8)` | Store value to memory address |
| 65 | `0x71e500` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x71e500` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x71e500` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x71e500` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71e500` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x71e508` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71e508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71e50c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 73 | `0x71e50c` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x71e514` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 75 | `0x71e518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4048, 8)` | Store value to memory address |
| 76 | `0x71e518` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x71e524` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 78 | `0x71e528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x4048, 8)` | Store value to memory address |
| 79 | `0x71e528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4050, 8)` | Store value to memory address |
| 80 | `0x71e528` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71e528` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71e528` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x71e528` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 84 | `0x71e52c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 85 | `0x71e52c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x71e52c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x71e53c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001a2, 8)` | Return from current function |
| 88 | `0x71e53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x71e53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x71e53c` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4048, 8) | ? | — | 93 | 237 | 144 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 739 | 745 | 6 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 737 | 749 | 12 |
| puVar2 | (register, 0x4040, 8) | ? | — | 161 | 499 | 338 |
| puVar2 | (register, 0x4040, 8) | ? | — | 156 | 499 | 343 |
| puVar2 | (register, 0x4040, 8) | ? | — | 231 | 499 | 268 |
| m | (register, 0x4008, 8) | ? | — | 75 | 437 | 362 |
| m | (register, 0x4008, 8) | ? | — | 40 | 437 | 397 |
| m | (register, 0x4008, 8) | ? | — | 65 | 437 | 372 |
| this_00 | (register, 0x4000, 8) | ? | — | 131 | 558 | 427 |
| this_00 | (register, 0x4000, 8) | ? | — | 206 | 558 | 352 |
| this_00 | (register, 0x4098, 8) | ? | — | 168 | 726 | 558 |
| pPed | (register, 0x4008, 8) | ? | — | 722 | 729 | 7 |
| this_01 | (register, 0x40a8, 8) | ? | — | 36 | 746 | 710 |
| uVar4 | (register, 0x4050, 8) | ? | — | 84 | 233 | 149 |
| this | (register, 0x4000, 8) | ? | — | 710 | 725 | 15 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 98 | 523 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this | CTaskComplexWalkRoundBuildingAttempt * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x71e4fc | PTRADD@0x71e4fc |
| m | (register, 0x4008, 8) | 0x71e448 | CALL@0x71e450 |
| this_00 | (register, 0x4098, 8) | 0x71e4fc | PTRSUB@0x71e500, COPY@0x71e52c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 52

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71e3fc | — |
| block_1 | BlockNode | B1 | 0x71e41c | — |
| block_2 | BlockNode | B2 | 0x71e508 | — |
| block_3 | BlockNode | B3 | 0x71e424 | — |
| block_4 | BlockNode | B4 | 0x71e430 | — |
| block_5 | BlockNode | B5 | 0x71e448 | — |
| block_6 | BlockNode | B6 | 0x71e454 | — |
| block_7 | BlockNode | B7 | 0x71e47c | — |
| block_8 | BlockNode | B8 | 0x71e4c0 | — |
| block_9 | BlockNode | B9 | 0x71e520 | — |
| block_10 | BlockNode | B10 | 0x71e4c8 | — |
| block_11 | BlockNode | B11 | 0x71e488 | — |
| block_12 | BlockNode | B12 | 0x71e4fc | — |
| stmt_0 | StmtNode | load | 0x71e410 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71e410 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71e418 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x71e418 | 3 |
| expr_7 | ExprNode | None (ram, 0x71e454, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x71e418 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x10000159, 1), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71e418 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004b, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x71e418 | 6 |
| expr_13 | ExprNode | (unique, 0x10000159, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x71e41c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71e41c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71e420 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x71e420 | 10 |
| expr_21 | ExprNode | None (ram, 0x71e508, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x71e424 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71e424 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71e424 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71e428 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71e42c | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x71e42c | 16 |
| expr_33 | ExprNode | None (ram, 0x71e448, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | call | 0x71e434 | 17 |
| expr_35 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71e434 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x71e438 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x71e438 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71e438 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71e43c | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x71e43c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x71e440 | 24 |
| expr_49 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | load | 0x71e444 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71e444 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71e444 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71e448 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71e448 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_60 | StmtNode | call | 0x71e450 | 30 |
| expr_61 | ExprNode | None (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_62 | StmtNode | assignment | 0x71e454 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71e454 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x71e458 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71e458 | 34 |
| expr_69 | ExprNode | (unique, 0x10000172, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71e45c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_72 | StmtNode | load | 0x71e460 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x71e460 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71e464 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x4000000000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x71e468 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4060, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71e468 | 40 |
| expr_81 | ExprNode | (unique, 0x10000182, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x71e46c | 41 |
| expr_83 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71e46c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71e470 | 43 |
| expr_87 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x71e470 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x71e474 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x71e478 | 46 |
| expr_93 | ExprNode | None (ram, 0x71e4c8, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x71e47c | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71e480 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x71e484 | 49 |
| expr_99 | ExprNode | None (ram, 0x71e4c0, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | call | 0x71e48c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | call | 0x71e4b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x26... | — | — |
| stmt_104 | StmtNode | assignment | 0x71e4b0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000057, 8) (const, 0x85cacc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71e4b8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x931680, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x71e4bc | 54 |
| expr_109 | ExprNode | None (ram, 0x71e4fc, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x71e4c0 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x4, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x71e4c4 | 56 |
| expr_113 | ExprNode | None (ram, 0x71e520, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x71e4cc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | call | 0x71e4f0 | 58 |
| expr_117 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_118 | StmtNode | assignment | 0x71e4f0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000004f, 8) (const, 0x843c84, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71e4f8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c170, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71e4fc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71e4fc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71e4fc | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x71e500 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x71e500 | 65 |
| expr_131 | ExprNode | (unique, 0x100000df, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x71e500 | 66 |
| expr_133 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x71e500 | 67 |
| expr_135 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71e500 | 68 |
| expr_137 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71e500 | 69 |
| expr_139 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71e508 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71e508 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x71e50c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71e50c | 73 |
| expr_147 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71e514 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_150 | StmtNode | store | 0x71e518 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x71e518 | 76 |
| expr_153 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71e524 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_156 | StmtNode | store | 0x71e528 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | store | 0x71e528 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4050, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71e528 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71e528 | 81 |
| expr_163 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71e528 | 82 |
| expr_165 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71e528 | 83 |
| expr_167 | ExprNode | (unique, 0x10000192, 8) (unique, 0x74100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x71e52c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71e52c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71e52c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x71e53c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_176 | StmtNode | return | 0x71e53c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | return | 0x71e53c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71e53c | 90 |
| expr_181 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71e410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x71e410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 2 | 0x71e418 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 1), (const, 0x0, 1) | inferred |
| 3 | 0x71e418 | if ((unique, 0x30c00, 1)) goto (ram, 0x71e454, 1) |  | (ram, 0x71e454, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x71e418 | (unique, 0x1000004b, 1) = int_right((unique, 0x10000159, 1), (const, 0x2, 4)) | (unique, 0x1000004b, 1) | (unique, 0x10000159, 1), (const, 0x2, 4) | inferred |
| 5 | 0x71e418 | (unique, 0x1000004c, 1) = int_and((unique, 0x1000004b, 1), (const, 0x1, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004b, 1), (const, 0x1, 1) | inferred |
| 6 | 0x71e418 | (unique, 0x10000159, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000159, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x71e41c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x71e41c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 9 | 0x71e420 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71e420 | if ((unique, 0x31600, 1)) goto (ram, 0x71e508, 1) |  | (ram, 0x71e508, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x71e424 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71e424 | (unique, 0x1000006f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71e424 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x18, 8) | inferred |
| 14 | 0x71e428 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x71e42c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71e42c | if ((unique, 0x31400, 1)) goto (ram, 0x71e448, 1) |  | (ram, 0x71e448, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x71e434 | (ram, 0x325610, 8)((unique, 0x1000016a, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000016a, 8) | inferred |
| 18 | 0x71e434 | (unique, 0x1000016a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000016a, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 19 | 0x71e438 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x71e438 | (unique, 0x10000087, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 21 | 0x71e438 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x18, 8) | inferred |
| 22 | 0x71e43c | (unique, 0x10000097, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71e43c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 24 | 0x71e440 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x71e444 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x71e444 | (unique, 0x100000a7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x71e444 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x18, 8) | inferred |
| 28 | 0x71e448 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x71e448 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 30 | 0x71e450 | (ram, 0x328290, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x328290, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 31 | 0x71e454 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 32 | 0x71e454 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 33 | 0x71e458 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 34 | 0x71e458 | (unique, 0x10000172, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000172, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x71e45c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 36 | 0x71e460 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 37 | 0x71e460 | (unique, 0x1000017a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017a, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x71e464 | (register, 0x4060, 8) = int_or((register, 0x4050, 8), (const, 0x4000000000, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x4000000000, 8) | inferred |
| 39 | 0x71e468 | *((unique, 0x10000182, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4060, 8) | exact |
| 40 | 0x71e468 | (unique, 0x10000182, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000182, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x71e46c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x71e46c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 43 | 0x71e470 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 44 | 0x71e470 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 45 | 0x71e474 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 46 | 0x71e478 | if ((register, 0x105, 1)) goto (ram, 0x71e4c8, 1) |  | (ram, 0x71e4c8, 1), (register, 0x105, 1) | inferred |
| 47 | 0x71e47c | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x6, 4) | exact |
| 48 | 0x71e480 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 49 | 0x71e484 | if ((register, 0x105, 1)) goto (ram, 0x71e4c0, 1) |  | (ram, 0x71e4c0, 1), (register, 0x105, 1) | inferred |
| 50 | 0x71e48c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 51 | 0x71e4b0 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x26, 4), (const, 0x40800000, 4), (const, 0x19b, 4), (unique, 0x10000057, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 52 | 0x71e4b0 | (unique, 0x10000057, 8) = copy((const, 0x85cacc, 8)) | (unique, 0x10000057, 8) | (const, 0x85cacc, 8) | inferred |
| 53 | 0x71e4b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x931680, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x931680, 8) | inferred |
| 54 | 0x71e4bc | branch((ram, 0x71e4fc, 1)) |  | (ram, 0x71e4fc, 1) | inferred |
| 55 | 0x71e4c0 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x4, 1) | inferred |
| 56 | 0x71e4c4 | if ((register, 0x108, 1)) goto (ram, 0x71e520, 1) |  | (ram, 0x71e520, 1), (register, 0x108, 1) | inferred |
| 57 | 0x71e4cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 58 | 0x71e4f0 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x1000004f, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 59 | 0x71e4f0 | (unique, 0x1000004f, 8) = copy((const, 0x843c84, 8)) | (unique, 0x1000004f, 8) | (const, 0x843c84, 8) | inferred |
| 60 | 0x71e4f8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c170, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c170, 8) | inferred |
| 61 | 0x71e4fc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 62 | 0x71e4fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x71e4fc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x71e500 | *((unique, 0x10000151, 8)) = (unique, 0x1000019a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x1000019a, 8) | exact |
| 65 | 0x71e500 | (unique, 0x100000df, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 66 | 0x71e500 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 67 | 0x71e500 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 68 | 0x71e500 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 69 | 0x71e500 | (unique, 0x1000019a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x71e508 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 71 | 0x71e508 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 72 | 0x71e50c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 73 | 0x71e50c | (unique, 0x1000015a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015a, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x71e514 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 75 | 0x71e518 | *((unique, 0x10000162, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4048, 8) | exact |
| 76 | 0x71e518 | (unique, 0x10000162, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x71e524 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 78 | 0x71e528 | *((unique, 0x1000018a, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x4048, 8) | exact |
| 79 | 0x71e528 | *((unique, 0x10000192, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x4050, 8) | exact |
| 80 | 0x71e528 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 81 | 0x71e528 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 82 | 0x71e528 | (unique, 0x1000018a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018a, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x71e528 | (unique, 0x10000192, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000192, 8) | (unique, 0x74100, 8) | inferred |
| 84 | 0x71e52c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 85 | 0x71e52c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x71e52c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x71e53c | return (unique, 0x100001a2, 8) |  | (const, 0x0, 8), (unique, 0x100001a2, 8) | inferred |
| 88 | 0x71e53c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x71e53c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x71e53c | (unique, 0x100001a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x71e3fc\n0x71e418"]
    BB1["Block 1\n0x71e41c\n0x71e420"]
    BB2["Block 2\n0x71e508\n0x71e53c"]
    BB3["Block 3\n0x71e424\n0x71e42c"]
    BB4["Block 4\n0x71e430\n0x71e444"]
    BB5["Block 5\n0x71e448\n0x71e450"]
    BB6["Block 6\n0x71e454\n0x71e478"]
    BB7["Block 7\n0x71e47c\n0x71e484"]
    BB8["Block 8\n0x71e4c0\n0x71e4c4"]
    BB9["Block 9\n0x71e520\n0x71e53c"]
    BB10["Block 10\n0x71e4c8\n0x71e4f8"]
    BB11["Block 11\n0x71e488\n0x71e4bc"]
    BB12["Block 12\n0x71e4fc\n0x71e53c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e3fc | 0x71e418 | 0 | 2 |
| 1 | 0x71e41c | 0x71e420 | 1 | 2 |
| 2 | 0x71e508 | 0x71e53c | 1 | 0 |
| 3 | 0x71e424 | 0x71e42c | 1 | 2 |
| 4 | 0x71e430 | 0x71e444 | 1 | 1 |
| 5 | 0x71e448 | 0x71e450 | 2 | 1 |
| 6 | 0x71e454 | 0x71e478 | 2 | 2 |
| 7 | 0x71e47c | 0x71e484 | 1 | 2 |
| 8 | 0x71e4c0 | 0x71e4c4 | 1 | 2 |
| 9 | 0x71e520 | 0x71e53c | 1 | 0 |
| 10 | 0x71e4c8 | 0x71e4f8 | 2 | 1 |
| 11 | 0x71e488 | 0x71e4bc | 1 | 1 |
| 12 | 0x71e4fc | 0x71e53c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x71e3fc\n0x71e41b"]
    BB1["Block 1\n0x71e41c\n0x71e423"]
    BB2["Block 2\n0x71e424\n0x71e42f"]
    BB3["Block 3\n0x71e430\n0x71e447"]
    BB4["Block 4\n0x71e448\n0x71e453"]
    BB5["Block 5\n0x71e454\n0x71e47b"]
    BB6["Block 6\n0x71e47c\n0x71e487"]
    BB7["Block 7\n0x71e488\n0x71e4bf"]
    BB8["Block 8\n0x71e4c0\n0x71e4c7"]
    BB9["Block 9\n0x71e4c8\n0x71e4fb"]
    BB10["Block 10\n0x71e4fc\n0x71e507"]
    BB11["Block 11\n0x71e508\n0x71e51f"]
    BB12["Block 12\n0x71e520\n0x71e52b"]
    BB13["Block 13\n0x71e52c\n0x71e53f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71e3fc | 0x71e41b | 8 |
| 1 | 0x71e41c | 0x71e423 | 2 |
| 2 | 0x71e424 | 0x71e42f | 3 |
| 3 | 0x71e430 | 0x71e447 | 6 |
| 4 | 0x71e448 | 0x71e453 | 3 |
| 5 | 0x71e454 | 0x71e47b | 10 |
| 6 | 0x71e47c | 0x71e487 | 3 |
| 7 | 0x71e488 | 0x71e4bf | 14 |
| 8 | 0x71e4c0 | 0x71e4c7 | 2 |
| 9 | 0x71e4c8 | 0x71e4fb | 13 |
| 10 | 0x71e4fc | 0x71e507 | 3 |
| 11 | 0x71e508 | 0x71e51f | 6 |
| 12 | 0x71e520 | 0x71e52b | 3 |
| 13 | 0x71e52c | 0x71e53f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 7 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001a2 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    FromMultiply_callee["FromMultiply"]
    CreateFirstSubTask -->|"call"| FromMultiply_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x71e434` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x71e440` | No | Yes | UpdateMatrix |
| `FromMultiply` | `CVector` | `0x328290` | `0x71e450` | No | Yes | FromMultiply |
| `operator_new` | `CTask` | `0x32c460` | `0x71e48c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71e4b0` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x71e4cc` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71e4f0` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b20` | — | — | INDIRECTION | No | Yes |
| `0x8f67e8` | — | — | DATA | No | Yes |
| `0x937d48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
