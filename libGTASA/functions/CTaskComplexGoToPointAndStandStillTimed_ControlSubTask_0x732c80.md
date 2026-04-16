# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732c80` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x732c80` .. `0x732d47` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:898
DWARF DIE: fba622
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732c80
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: ControlSubTask @ 0x73296c | CTaskComplexGoToPointAndStandStill
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:898
   DWARF DIE: fba622
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStillTimed * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillTimed::ControlSubTask
          (CTaskComplexGoToPointAndStandStillTimed *this,CPed *pPed)

{
  RwReal RVar1;
  RwReal RVar2;
  uint32 uVar3;
  RwReal RVar4;
  uint32 uVar5;
  bool bVar6;
  int iVar7;
  CTask *pCVar8;
  CMatrix *pCVar9;
  
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar3 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar5;
      uVar3 = uVar5;
    }
    if ((((this->m_timer).m_iDuration + uVar3 <= uVar5) &&
        (iVar7 = (*((this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.m_pSubTask)
                   ->_vptr_CTask[5])(), iVar7 != 0xcb)) &&
       (bVar6 = CPedPlacement::FindZCoorForPed
                          (&(this->super_CTaskComplexGoToPointAndStandStill).m_vTarget), bVar6)) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
      RVar1 = (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.x;
      RVar2 = (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      RVar4 = (this->super_CTaskComplexGoToPointAndStandStill).m_vTarget.super_RwV3d.z;
      if (pCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x
             = RVar1;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
             = RVar2;
        (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z
             = RVar4;
      }
      else {
        pCVar9->tx = RVar1;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar2;
        ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar4;
      }
    }
  }
  pCVar8 = CTaskComplexGoToPointAndStandStill::ControlSubTask
                     (&this->super_CTaskComplexGoToPointAndStandStill,pPed);
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732c80` | **COPY** | `(unique, 0x10000373, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x732c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x732c90` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x732c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x732c98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x732c98` | **CBRANCH** | `` | `(ram, 0x732d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x732c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x732c9c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x732c9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x732ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x732ca0` | **CBRANCH** | `` | `(ram, 0x732cc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x732cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x732cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x732cb0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x732cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x732cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x10000373, 4)` | Store value to memory address |
| 16 | `0x732cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x732cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x732cb8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732cbc` | **BRANCH** | `` | `(ram, 0x732cd0, 1)` | Unconditional jump to target address |
| 20 | `0x732cbc` | **COPY** | `(unique, 0x10000377, 4)` | `(unique, 0x10000373, 4)` | Direct copy/assignment of a value |
| 21 | `0x732cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 22 | `0x732cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x732cc4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x732cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x732cd0` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000377, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x732cd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x732cd0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x732cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x732cd4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000001b, 4)` | Integer addition |
| 30 | `0x732cdc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000373, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x732cdc` | **CBRANCH** | `` | `(ram, 0x732d34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x732ce0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x732ce0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x732ce0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x732ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 37 | `0x732ce4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x732ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x732ce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x732cec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x732cec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x732cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 43 | `0x732cf4` | **CBRANCH** | `` | `(ram, 0x732d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x732cf8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x732cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000db, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x732cfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x732cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x732d00` | **CBRANCH** | `` | `(ram, 0x732d34, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x732d04` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 50 | `0x732d04` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 51 | `0x732d04` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x732d04` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x732d04` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x732d04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x732d04` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000010b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x732d04` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x732d04` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x732d04` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x732d08` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x732d08` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x732d08` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x732d08` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x732d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x732d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x732d0c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x732d0c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x732d0c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x732d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x732d10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x732d10` | **CBRANCH** | `` | `(ram, 0x732d2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x732d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 72 | `0x732d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x732d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x732d18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x732d18` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x732d18` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x732d18` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x732d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x732d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 80 | `0x732d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x732d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x732d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x732d20` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x732d20` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x732d20` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x732d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x732d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x732d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x732d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x732d28` | **BRANCH** | `` | `(ram, 0x732d34, 1)` | Unconditional jump to target address |
| 91 | `0x732d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 92 | `0x732d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 93 | `0x732d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x732d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x732d2c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x732d2c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x732d2c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x732d2c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x732d2c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x732d2c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x732d2c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x732d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x732d2c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x732d2c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x732d2c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x732d2c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x732d2c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x732d2c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x732d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x732d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x732d30` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x732d30` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x732d30` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x732d30` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x732d30` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x732d30` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x732d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x732d34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x732d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x73296c, 8), (unique, 0x1000037b, 8), (register, 0x4008, 8)` | Direct function call |
| 120 | `0x732d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x732d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x732d44` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 123 | `0x732d44` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 110 | 401 | 291 |
| this | (register, 0x4000, 8) | ? | — | 351 | 458 | 107 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 105 | 149 | 44 |
| pPed | (register, 0x4008, 8) | ? | — | 142 | 439 | 297 |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 102 | 147 | 45 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 112 | 151 | 39 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 154 | 306 | 152 |
| uVar3 | (unique, 0x1000001b, 4) | ? | — | 51 | 306 | 255 |
| uVar3 | (unique, 0x10000377, 4) | ? | — | 306 | 457 | 151 |
| bVar6 | (register, 0x4000, 1) | ? | — | 95 | 100 | 5 |
| uVar5 | (unique, 0x10000373, 4) | ? | — | 43 | 457 | 414 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGoToPointAndStandStillTimed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x1000001b, 4) | 0x732cd0 | INT_ADD@0x732cd4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732c80 | — |
| block_1 | BlockNode | B1 | 0x732c9c | — |
| block_2 | BlockNode | B2 | 0x732cc0 | — |
| block_3 | BlockNode | B3 | 0x732ca4 | — |
| block_4 | BlockNode | B4 | 0x732cd0 | — |
| block_5 | BlockNode | B5 | 0x732ce0 | — |
| block_6 | BlockNode | B6 | 0x732cf8 | — |
| block_7 | BlockNode | B7 | 0x732d04 | — |
| block_8 | BlockNode | B8 | 0x732d2c | — |
| block_9 | BlockNode | B9 | 0x732d14 | — |
| block_10 | BlockNode | B10 | 0x732d34 | — |
| stmt_0 | StmtNode | assignment | 0x732c80 | 0 |
| expr_1 | ExprNode | (unique, 0x10000373, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x732c90 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x732c90 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732c90 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x732c98 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x732c98 | 5 |
| expr_11 | ExprNode | None (ram, 0x732d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x732c9c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732c9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x732c9c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x732ca0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x732ca0 | 10 |
| expr_21 | ExprNode | None (ram, 0x732cc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x732cb0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x732cb0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x732cb0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x732cb0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x732cb8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x10000373, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x732cb8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x732cb8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x732cb8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x732cbc | 19 |
| expr_39 | ExprNode | None (ram, 0x732cd0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x732cbc | 20 |
| expr_41 | ExprNode | (unique, 0x10000377, 4) (unique, 0x10000373, 4) | — | — |
| stmt_42 | StmtNode | load | 0x732cc4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732cc4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x732cc4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x732cd0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732cd0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001b, 4) (unique, 0x10000377, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x732cd0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x732cd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x732cd0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x732cd4 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x732cdc | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000373, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x732cdc | 31 |
| expr_63 | ExprNode | None (ram, 0x732d34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x732ce0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x732ce0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x732ce0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732ce0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | load | 0x732ce4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x732ce4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x732ce8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x732ce8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x732cec | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x732cec | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x732cf0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x732cf4 | 43 |
| expr_87 | ExprNode | None (ram, 0x732d34, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x732cf8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x732cf8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000db, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x732cfc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x732cfc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x732d00 | 48 |
| expr_97 | ExprNode | None (ram, 0x732d34, 1), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | load | 0x732d04 | 49 |
| expr_99 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_100 | StmtNode | load | 0x732d04 | 50 |
| expr_101 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x732d04 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x732d04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000103, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x732d04 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x732d04 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f3, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x732d04 | 55 |
| expr_111 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000010b, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x732d04 | 56 |
| expr_113 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x732d04 | 57 |
| expr_115 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x732d04 | 58 |
| expr_117 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x732d08 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x732d08 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x732d08 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x732d08 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x732d08 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x732d0c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x732d0c | 65 |
| expr_131 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x732d0c | 66 |
| expr_133 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x732d0c | 67 |
| expr_135 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x732d0c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x732d10 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x732d10 | 70 |
| expr_141 | ExprNode | None (ram, 0x732d2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | store | 0x732d14 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x732d14 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x732d14 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | load | 0x732d18 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x732d18 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x732d18 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x732d18 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x732d18 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e3, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | store | 0x732d1c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x732d1c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x732d1c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_164 | StmtNode | load | 0x732d20 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x732d20 | 83 |
| expr_167 | ExprNode | (unique, 0x10000203, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x732d20 | 84 |
| expr_169 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x732d20 | 85 |
| expr_171 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x732d20 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | store | 0x732d24 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x732d24 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x732d24 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x732d28 | 90 |
| expr_181 | ExprNode | None (ram, 0x732d34, 1) | — | — |
| stmt_182 | StmtNode | store | 0x732d2c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (unique, 0x47c00, 4) | — | — |
| stmt_184 | StmtNode | store | 0x732d2c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x732d2c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x732d2c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x732d2c | 95 |
| expr_191 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x732d2c | 96 |
| expr_193 | ExprNode | (unique, 0x10000253, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x732d2c | 97 |
| expr_195 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x732d2c | 98 |
| expr_197 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x732d2c | 99 |
| expr_199 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x732d2c | 100 |
| expr_201 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x732d2c | 101 |
| expr_203 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x732d2c | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028b, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x732d2c | 103 |
| expr_207 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x732d2c | 104 |
| expr_209 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x732d2c | 105 |
| expr_211 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x732d2c | 106 |
| expr_213 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002d3, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x732d2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x732d2c | 108 |
| expr_217 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x732d30 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x732d30 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x732d30 | 111 |
| expr_223 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x732d30 | 112 |
| expr_225 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x732d30 | 113 |
| expr_227 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x732d30 | 114 |
| expr_229 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x732d30 | 115 |
| expr_231 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x732d30 | 116 |
| expr_233 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x732d30 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033b, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x732d34 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_238 | StmtNode | call | 0x732d44 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x73296c, 8), (unique, 0x1000037b, 8), (register,... | — | — |
| stmt_240 | StmtNode | return | 0x732d44 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x732d44 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x732d44 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x732d44 | 123 |
| expr_247 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732c80 | (unique, 0x10000373, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000373, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x732c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x732c90 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x732c90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 4 | 0x732c98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x732c98 | if ((unique, 0x31500, 1)) goto (ram, 0x732d34, 1) |  | (ram, 0x732d34, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x732c9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x732c9c | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x732c9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8), (const, 0x9, 8) | inferred |
| 9 | 0x732ca0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x732ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x732cc0, 1) |  | (ram, 0x732cc0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x732cb0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x732cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x732cb0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x732cb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x9, 8) | inferred |
| 15 | 0x732cb8 | *((unique, 0x1000007b, 8)) = (unique, 0x10000373, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x10000373, 4) | exact |
| 16 | 0x732cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x732cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x732cb8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x732cbc | branch((ram, 0x732cd0, 1)) |  | (ram, 0x732cd0, 1) | inferred |
| 20 | 0x732cbc | (unique, 0x10000377, 4) = copy((unique, 0x10000373, 4)) | (unique, 0x10000377, 4) | (unique, 0x10000373, 4) | inferred |
| 21 | 0x732cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 22 | 0x732cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x732cc4 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x732cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x732cd0 | (unique, 0x1000001b, 4) = phi((unique, 0x10000377, 4), (unique, 0x48f00, 4)) | (unique, 0x1000001b, 4) | (unique, 0x10000377, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x732cd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x732cd0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x732cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x4, 8) | inferred |
| 29 | 0x732cd4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000001b, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000001b, 4) | exact |
| 30 | 0x732cdc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000373, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000373, 4) | inferred |
| 31 | 0x732cdc | if ((unique, 0x1d00, 1)) goto (ram, 0x732d34, 1) |  | (ram, 0x732d34, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x732ce0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x732ce0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x732ce0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 35 | 0x732ce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 36 | 0x732ce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 37 | 0x732ce4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x732ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x732ce8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 40 | 0x732cec | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 41 | 0x732cec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 42 | 0x732cf0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 43 | 0x732cf4 | if ((register, 0x108, 1)) goto (ram, 0x732d34, 1) |  | (ram, 0x732d34, 1), (register, 0x108, 1) | inferred |
| 44 | 0x732cf8 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x732cf8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000db, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x732cfc | (register, 0x4000, 1) = (ram, 0x32e3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x732cfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x732d00 | if ((register, 0x4000, 1)) goto (ram, 0x732d34, 1) |  | (ram, 0x732d34, 1), (register, 0x4000, 1) | inferred |
| 49 | 0x732d04 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 50 | 0x732d04 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 51 | 0x732d04 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x732d04 | (unique, 0x10000103, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x732d04 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x732d04 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f3, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x732d04 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x1c, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000010b, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x732d04 | (unique, 0x10000133, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 57 | 0x732d04 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 58 | 0x732d04 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 59 | 0x732d08 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x732d08 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x732d08 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x732d08 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x732d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x18, 8) | inferred |
| 64 | 0x732d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x732d0c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x732d0c | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x1c, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x732d0c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 68 | 0x732d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 69 | 0x732d10 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 70 | 0x732d10 | if ((unique, 0x31600, 1)) goto (ram, 0x732d2c, 1) |  | (ram, 0x732d2c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x732d14 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 72 | 0x732d14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 73 | 0x732d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 74 | 0x732d18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x732d18 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x732d18 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x732d18 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 78 | 0x732d18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e3, 8), (const, 0x18, 8) | inferred |
| 79 | 0x732d1c | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 80 | 0x732d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 81 | 0x732d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 82 | 0x732d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x732d20 | (unique, 0x10000203, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x732d20 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 85 | 0x732d20 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 86 | 0x732d20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x18, 8) | inferred |
| 87 | 0x732d24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x732d24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 89 | 0x732d24 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 90 | 0x732d28 | branch((ram, 0x732d34, 1)) |  | (ram, 0x732d34, 1) | inferred |
| 91 | 0x732d2c | *((unique, 0x1000036b, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (unique, 0x47c00, 4) | exact |
| 92 | 0x732d2c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 93 | 0x732d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 94 | 0x732d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 95 | 0x732d2c | (unique, 0x10000243, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x732d2c | (unique, 0x10000253, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x732d2c | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x732d2c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 99 | 0x732d2c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 100 | 0x732d2c | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x732d2c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 102 | 0x732d2c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 103 | 0x732d2c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 104 | 0x732d2c | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 105 | 0x732d2c | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 106 | 0x732d2c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002d3, 8), (const, 0x4, 8) | inferred |
| 107 | 0x732d2c | (unique, 0x10000363, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 108 | 0x732d2c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 109 | 0x732d30 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x732d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 111 | 0x732d30 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x732d30 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 113 | 0x732d30 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 114 | 0x732d30 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 115 | 0x732d30 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 116 | 0x732d30 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 117 | 0x732d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033b, 8), (const, 0x8, 8) | inferred |
| 118 | 0x732d34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 119 | 0x732d44 | (register, 0x4000, 8) = (ram, 0x73296c, 8)((unique, 0x1000037b, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x73296c, 8), (unique, 0x1000037b, 8), (register, 0x4008, 8) | inferred |
| 120 | 0x732d44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x732d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 122 | 0x732d44 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 123 | 0x732d44 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x732c80\n0x732c98"]
    BB1["Block 1\n0x732c9c\n0x732ca0"]
    BB2["Block 2\n0x732cc0\n0x732ccc"]
    BB3["Block 3\n0x732ca4\n0x732cbc"]
    BB4["Block 4\n0x732cd0\n0x732cdc"]
    BB5["Block 5\n0x732ce0\n0x732cf4"]
    BB6["Block 6\n0x732cf8\n0x732d00"]
    BB7["Block 7\n0x732d04\n0x732d10"]
    BB8["Block 8\n0x732d2c\n0x732d30"]
    BB9["Block 9\n0x732d14\n0x732d28"]
    BB10["Block 10\n0x732d34\n0x732d44"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732c80 | 0x732c98 | 0 | 2 |
| 1 | 0x732c9c | 0x732ca0 | 1 | 2 |
| 2 | 0x732cc0 | 0x732ccc | 1 | 1 |
| 3 | 0x732ca4 | 0x732cbc | 1 | 1 |
| 4 | 0x732cd0 | 0x732cdc | 2 | 2 |
| 5 | 0x732ce0 | 0x732cf4 | 1 | 2 |
| 6 | 0x732cf8 | 0x732d00 | 1 | 2 |
| 7 | 0x732d04 | 0x732d10 | 1 | 2 |
| 8 | 0x732d2c | 0x732d30 | 1 | 1 |
| 9 | 0x732d14 | 0x732d28 | 1 | 1 |
| 10 | 0x732d34 | 0x732d44 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x732c80\n0x732c9b"]
    BB1["Block 1\n0x732c9c\n0x732ca3"]
    BB2["Block 2\n0x732ca4\n0x732cbf"]
    BB3["Block 3\n0x732cc0\n0x732ccf"]
    BB4["Block 4\n0x732cd0\n0x732cdf"]
    BB5["Block 5\n0x732ce0\n0x732cf7"]
    BB6["Block 6\n0x732cf8\n0x732d03"]
    BB7["Block 7\n0x732d04\n0x732d13"]
    BB8["Block 8\n0x732d14\n0x732d2b"]
    BB9["Block 9\n0x732d2c\n0x732d33"]
    BB10["Block 10\n0x732d34\n0x732d47"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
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
| 0 | 0x732c80 | 0x732c9b | 7 |
| 1 | 0x732c9c | 0x732ca3 | 2 |
| 2 | 0x732ca4 | 0x732cbf | 7 |
| 3 | 0x732cc0 | 0x732ccf | 4 |
| 4 | 0x732cd0 | 0x732cdf | 4 |
| 5 | 0x732ce0 | 0x732cf7 | 6 |
| 6 | 0x732cf8 | 0x732d03 | 3 |
| 7 | 0x732d04 | 0x732d13 | 4 |
| 8 | 0x732d14 | 0x732d2b | 6 |
| 9 | 0x732d2c | 0x732d33 | 2 |
| 10 | 0x732d34 | 0x732d47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x73296c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    ControlSubTask -->|"call"| FindZCoorForPed_callee
    ControlSubTask_callee["ControlSubTask"]
    ControlSubTask -->|"call"| ControlSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732cec` | Yes | No |  |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x732cfc` | No | Yes | FindZCoorForPed |
| `ControlSubTask` | `CTaskComplexGoToPointAndStandStill` | `0x73296c` | `0x732d44` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828d8` | — | — | INDIRECTION | No | Yes |
| `0x8f9ff0` | — | — | DATA | No | Yes |
| `0x939128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStillTimed::ControlSubTask | CTaskComplexGoToPointAndStandStillTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
