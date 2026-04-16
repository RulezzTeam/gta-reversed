# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764eb4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Class** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x764eb4` .. `0x764f8b` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1043
DWARF DIE: 1081262
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764eb4
 * Qualified namespace: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Class / struct (namespace): CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClearTarget @ 0x32dd20 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDriveToPoint @ 0x31b2a0 | CTaskComplexDriveToPoint
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * TYPE: CPed * | CPed
 * TYPE: float | float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskSeekEntity.h:1043
   DWARF DIE: 1081262
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateFirstSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::CreateFirstSubTask
          (CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint32 uVar3;
  CTaskComplexDriveToPoint *this_00;
  CMatrix *pCVar4;
  float fTargetRadius;
  CVector CStack_40;
  CVector local_30;
  
                    /* Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: int iDesiredCarModel@[???]
                       Unresolved local var: int iMode@[???]
                       Unresolved local var: float fCruiseSpeed@[???]
                       Unresolved local var: float fTargetRadius@[???]
                       Unresolved local var: CVehicle * pTargetVehicle@[???] */
                    /* Begin: inline void
                       ComputeSeekPos(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CPed * pPed, CVector * vSeekPos) */
                    /* Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Unresolved local var: CVector vTarget@[???]
                       Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->m_pEntity->super_CPlaceable).m_pMat;
  pCVar1 = &(this->m_pEntity->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_30.super_RwV3d.x =
       (pCVar1->m_translate).super_RwV3d.x +
       (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.x;
  local_30.super_RwV3d.y =
       (pCVar1->m_translate).super_RwV3d.y +
       (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.y;
  local_30.super_RwV3d.z =
       (pCVar1->m_translate).super_RwV3d.z +
       (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.z;
  CPedGeometryAnalyser::ComputeClearTarget(pPed,&local_30,&CStack_40);
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar2 = this->m_iPeriod;
  fTargetRadius = this->m_fTargetRadius;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_scanTimer).m_bIsActive = '\x01';
  (this->m_scanTimer).m_iStartTime = uVar3;
  (this->m_scanTimer).m_iDuration = iVar2;
  this_00 = CTask::operator_new(0x50);
  CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
            (this_00,(CVehicle *)0x0,&CStack_40,30.0,0,-1,fTargetRadius,0);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764eb4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x764eb4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x764ecc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x764ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x764ed0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 5 | `0x764ed0` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x764ed0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x764ed0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x764ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x764ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x764edc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x764edc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x764edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x764ee0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x764ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x764eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x764ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x764ef4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x764ef4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d8, 8), (unique, 0x100001e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x764ef4` | **COPY** | `(unique, 0x100001d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x764ef4` | **COPY** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001e8, 8)` | Direct copy/assignment of a value |
| 21 | `0x764ef4` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x764ef8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 23 | `0x764ef8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x764ef8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x764ef8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x764efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x764f04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x764f04` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x764f04` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x764f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x764f08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x764f08` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x764f08` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x764f08` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x764f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x764f0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 37 | `0x764f14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x764f14` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x764f14` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x764f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x764f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x764f18` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x764f18` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x764f18` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x764f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x764f1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 47 | `0x764f24` | **CALL** | `` | `(ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 48 | `0x764f24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x764f24` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x764f24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x764f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x764f24` | **COPY** | `(unique, 0x100001d4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 53 | `0x764f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x764f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x764f34` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x764f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x764f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 58 | `0x764f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x764f44` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x764f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x764f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x100001d4, 4)` | Store value to memory address |
| 62 | `0x764f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x764f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x764f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x764f48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x764f48` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x764f48` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x764f48` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x764f4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 70 | `0x764f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x764f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x764f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x764f4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x764f70` | **CALL** | `` | `(ram, 0x31b2a0, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 75 | `0x764f70` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x764f70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x764f70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x764f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x764f74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x764f88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f0, 8)` | Return from current function |
| 81 | `0x764f88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 82 | `0x764f88` | **CAST** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 166 | 19 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 36 | 377 | 341 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 124 | 145 | 21 |
| uVar3 | (unique, 0x100001d4, 4) | ? | — | 143 | 419 | 276 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 197 | 383 | 186 |
| pCVar1 | (unique, 0x100001d8, 8) | ? | — | 197 | 420 | 223 |
| pCVar1 | (unique, 0x100001e0, 8) | ? | — | 197 | 421 | 224 |
| this | (register, 0x4000, 8) | ? | — | 368 | 393 | 25 |
| pPed | (register, 0x4008, 8) | ? | — | 119 | 119 | 0 |
| fTargetRadius | (register, 0x5100, 4) | ? | — | 127 | 165 | 38 |
| local_30 | (register, 0x5000, 4) | ? | — | 73 | 335 | 262 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 335 | 336 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 336 | 337 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 337 | 337 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x764ef4 | PTRSUB@0x764ef8, PTRSUB@0x764f04, PTRSUB@0x764f14 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764eb4 | — |
| block_1 | BlockNode | B1 | 0x764ef4 | — |
| block_2 | BlockNode | B2 | 0x764ef4 | — |
| stmt_0 | StmtNode | assignment | 0x764eb4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x764eb4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x764ecc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x764ecc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x764ed0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764ed0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x764ed0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764ed0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x764ed0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x764ed8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x764edc | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x764edc | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x764edc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x764ee0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000074, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x764ee0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x764eec | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x764ef0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x764ef4 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x764ef4 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d8, 8), (unique, 0x100001e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x764ef4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x764ef4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764ef4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x764ef8 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764ef8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764ef8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x764ef8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x764efc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | load | 0x764f04 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764f04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764f04 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x764f04 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x764f08 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x764f08 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764f08 | 33 |
| expr_67 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x764f08 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x764f08 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x764f0c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | load | 0x764f14 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x764f14 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764f14 | 39 |
| expr_79 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x764f14 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x764f18 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x764f18 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x764f18 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x764f18 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x764f18 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x764f1c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | call | 0x764f24 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_96 | StmtNode | assignment | 0x764f24 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x764f24 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x764f24 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x764f24 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x764f24 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | load | 0x764f30 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x764f30 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | load | 0x764f34 | 55 |
| expr_111 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x764f34 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_114 | StmtNode | store | 0x764f44 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x764f44 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x764f44 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x764f44 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x764f48 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x100001d4, 4) | — | — |
| stmt_124 | StmtNode | store | 0x764f48 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x764f48 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x764f48 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x764f48 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x764f48 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x764f48 | 67 |
| expr_135 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x764f48 | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | call | 0x764f4c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x764f4c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x764f4c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x764f4c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x764f4c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | call | 0x764f70 | 74 |
| expr_149 | ExprNode | None (ram, 0x31b2a0, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x764f70 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xa5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x764f70 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x764f70 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x764f70 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x764f74 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x764f88 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x764f88 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x764f88 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764eb4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x764eb4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x764ecc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x764ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x764ed0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 5 | 0x764ed0 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x764ed0 | (unique, 0x10000054, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x764ed0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 8 | 0x764ed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 9 | 0x764ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 10 | 0x764edc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x764edc | (unique, 0x10000064, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x764edc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8), (const, 0x18, 8) | inferred |
| 13 | 0x764ee0 | (unique, 0x10000074, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x764ee0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 15 | 0x764eec | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 16 | 0x764ef0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x764ef4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x764ef4 | (unique, 0x3b500, 8) = phi((unique, 0x100001d8, 8), (unique, 0x100001e0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d8, 8), (unique, 0x100001e0, 8) | inferred |
| 19 | 0x764ef4 | (unique, 0x100001d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d8, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x764ef4 | (unique, 0x100001e0, 8) = copy((unique, 0x100001e8, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001e8, 8) | inferred |
| 21 | 0x764ef4 | (unique, 0x100001e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x764ef8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 23 | 0x764ef8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x764ef8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x764ef8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 26 | 0x764efc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x764f04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x764f04 | (unique, 0x10000094, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x764f04 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 30 | 0x764f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 31 | 0x764f08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x764f08 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x764f08 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 34 | 0x764f08 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x764f08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8), (const, 0x4, 8) | inferred |
| 36 | 0x764f0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x764f14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x764f14 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x764f14 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 40 | 0x764f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 41 | 0x764f18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x764f18 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x764f18 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 44 | 0x764f18 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x764f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x764f1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x764f24 | (ram, 0x32dd20, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 48 | 0x764f24 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x77, 4) | inferred |
| 49 | 0x764f24 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0x77, 4) | inferred |
| 50 | 0x764f24 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x77, 4) | inferred |
| 51 | 0x764f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 52 | 0x764f24 | (unique, 0x100001d4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001d4, 4) | (ram, 0xcdc558, 4) | inferred |
| 53 | 0x764f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x764f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x764f34 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x764f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 57 | 0x764f44 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 58 | 0x764f44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 59 | 0x764f44 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x764f44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 61 | 0x764f48 | *((unique, 0x100000fc, 8)) = (unique, 0x100001d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x100001d4, 4) | exact |
| 62 | 0x764f48 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x764f48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 64 | 0x764f48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 65 | 0x764f48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x764f48 | (unique, 0x100000fc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x764f48 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 68 | 0x764f48 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 69 | 0x764f4c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 70 | 0x764f4c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x93, 4) | inferred |
| 71 | 0x764f4c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x93, 4) | inferred |
| 72 | 0x764f4c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x93, 4) | inferred |
| 73 | 0x764f4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 74 | 0x764f70 | (ram, 0x31b2a0, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x8, 8), (const, 0x41f00000, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (register, 0x5100, 4), (const, 0x0, 4)) |  | (ram, 0x31b2a0, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 75 | 0x764f70 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xa5, 4) | inferred |
| 76 | 0x764f70 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x764f70 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa5, 4) | inferred |
| 78 | 0x764f70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 79 | 0x764f74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x764f88 | return (unique, 0x100001f0, 8) |  | (const, 0x0, 8), (unique, 0x100001f0, 8) | inferred |
| 81 | 0x764f88 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 82 | 0x764f88 | (unique, 0x100001f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x764eb4\n0x764ef4"]
    BB1["Block 1\n0x764ef4\n0x764ef4"]
    BB2["Block 2\n0x764ef4\n0x764f88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764eb4 | 0x764ef4 | 0 | 2 |
| 1 | 0x764ef4 | 0x764ef4 | 1 | 1 |
| 2 | 0x764ef4 | 0x764f88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x764eb4\n0x764f8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764eb4 | 0x764f8b | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAnyMeans<CEntit... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b2a0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f0 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ComputeClearTarget_callee["ComputeClearTarget"]
    CreateFirstSubTask -->|"call"| ComputeClearTarget_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    CreateFirstSubTask -->|"call"| CTaskComplexDriveToPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` | `0x764f24` | No | Yes | ComputeClearTarget |
| `operator_new` | `CTask` | `0x32c460` | `0x764f4c` | No | Yes | operator_new |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` | `0x764f70` | No | Yes | CTaskComplexDriveToPoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884338` | — | — | INDIRECTION | No | Yes |
| `0x900fa0` | — | — | DATA | No | Yes |
| `0x93b6c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iPeriod
        float m_fTargetRadius
        CTaskTimer m_scanTimer
        ~CTaskComplexSeekEntityAnyMeans()
        ~CTaskComplexSeekEntityAnyMeans()
        Clone()
        GetTaskType()
        CreateNextSubTask()
    }
    note "No inheritance relations found"
```

