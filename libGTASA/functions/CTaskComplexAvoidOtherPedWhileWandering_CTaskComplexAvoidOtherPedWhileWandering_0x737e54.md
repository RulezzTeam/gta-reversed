# Function: `CTaskComplexAvoidOtherPedWhileWandering`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737e54` |
| **Signature** | `void CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x737e54` .. `0x737ef7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3565
DWARF DIE: fc3b52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737e54
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3565
   DWARF DIE: fc3b52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering * this, CPed *
   pOtherPed, CVector * vTarget, int iMoveState) */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering
          (CTaskComplexAvoidOtherPedWhileWandering *this,CPed *pOtherPed,CVector *vTarget,
          int iMoveState)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexAvoidOtherPedWhileWandering_009393b8;
  this->m_pOtherPed = pOtherPed;
  bVar1 = this->field_0x6c;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).y;
  (this->m_vTarget).super_RwV3d.x = (vTarget->super_RwV3d).x;
  (this->m_vTarget).super_RwV3d.y = RVar2;
  (this->m_vDetourTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).x;
  RVar3 = (vTarget->super_RwV3d).y;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_Timer).m_bIsActive = '\0';
  (this->m_Timer).m_bIsStopped = '\0';
  (this->m_Timer).m_iStartTime = 0;
  (this->m_Timer).m_iDuration = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_DontQuitYetTimer).m_bIsActive = '\0';
  (this->m_DontQuitYetTimer).m_bIsStopped = '\0';
  (this->m_DontQuitYetTimer).m_iStartTime = 0;
  (this->m_DontQuitYetTimer).m_iDuration = 0;
  this->m_iMoveState = iMoveState;
  (this->m_vDetourTarget).super_RwV3d.x = RVar2;
  (this->m_vDetourTarget).super_RwV3d.y = RVar3;
  this->field_0x6c = bVar1 & 0xf8;
  if (pOtherPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pOtherPed,(CEntity **)&this->m_pOtherPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737e74` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000273, 8)` | Direct function call |
| 1 | `0x737e74` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x737e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x1000027b, 8)` | Store value to memory address |
| 3 | `0x737e88` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9393b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x737e88` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x737e88` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x737e88` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737e88` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x737e8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x737e8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x737e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x737e90` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x737e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x737e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x737e98` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x737e98` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x737e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x737e9c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x737e9c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x737e9c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x737e9c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x737e9c` | **LOAD** | `(unique, 0x10000163, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 24 | `0x737e9c` | **LOAD** | `(unique, 0x10000167, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 25 | `0x737ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x10000163, 4)` | Store value to memory address |
| 26 | `0x737ea0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x737ea0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x737ea0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x737ea0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x737ea0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x737ea0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x737ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x10000167, 4)` | Store value to memory address |
| 33 | `0x737ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x737ea4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x737ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x737ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x737ea8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x737ea8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x737ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x737eac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 41 | `0x737eb0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x737eb0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x737eb0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x737eb0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x737eb0` | **LOAD** | `(unique, 0x1000023b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 46 | `0x737eb0` | **LOAD** | `(unique, 0x1000023f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 47 | `0x737eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x737eb4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x737eb4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x737eb4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x737eb4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x737eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x737eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x737eb8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x737eb8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x737eb8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x737eb8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x737eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x737ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x737ebc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x737ebc` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x737ebc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x737ebc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x737ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x737ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x737ec0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x737ec0` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x737ec0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x737ec0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x737ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x737ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 72 | `0x737ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x737ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x1000023b, 4)` | Store value to memory address |
| 74 | `0x737ec8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x737ec8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x737ec8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x737ec8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x737ec8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x737ec8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x737ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000023f, 4)` | Store value to memory address |
| 81 | `0x737ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 82 | `0x737ecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x737ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x737ed0` | **CBRANCH** | `` | `(ram, 0x737ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x737ee4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000283, 8), (unique, 0x1000028b, 8)` | Direct function call |
| 86 | `0x737ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x737ee4` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x737ee4` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x737ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x1000023f, 4) | ? | — | 272 | 279 | 7 |
| RVar2 | (unique, 0x10000167, 4) | ? | — | 239 | 246 | 7 |
| RVar2 | (unique, 0x1000023b, 4) | ? | — | 87 | 271 | 184 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 51 | 177 | 126 |
| pOtherPed | (register, 0x4008, 8) | ? | — | 46 | 282 | 236 |
| iMoveState | (register, 0x4018, 4) | ? | — | 85 | 85 | 0 |
| this | (register, 0x4000, 8) | ? | — | 197 | 280 | 83 |
| vTarget | (register, 0x4010, 8) | ? | — | 199 | 269 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOtherPed | CPed * | 1 |
| iMoveState | int | 1 |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| vTarget | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 38

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737e54 | — |
| block_1 | BlockNode | B1 | 0x737ee8 | — |
| block_2 | BlockNode | B2 | 0x737ed4 | — |
| stmt_0 | StmtNode | call | 0x737e74 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000273, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737e74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x737e88 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x1000027b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x737e88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9393b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x737e88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x737e88 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737e88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x737e88 | 7 |
| expr_15 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x737e8c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x737e8c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x737e90 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737e90 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x737e90 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x737e94 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x737e94 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x737e98 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x737e98 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x737e98 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x737e98 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x737e9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000143, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x737e9c | 20 |
| expr_41 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x737e9c | 21 |
| expr_43 | ExprNode | (unique, 0x10000153, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x737e9c | 22 |
| expr_45 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x737e9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000163, 4) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_48 | StmtNode | load | 0x737e9c | 24 |
| expr_49 | ExprNode | (unique, 0x10000167, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_50 | StmtNode | store | 0x737ea0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x10000163, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x737ea0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x737ea0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x737ea0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x737ea0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x737ea0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x737ea0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x737ea0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x10000167, 4) | — | — |
| stmt_66 | StmtNode | load | 0x737ea4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x737ea4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x737ea4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x737ea8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x737ea8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x737ea8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x737ea8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737eac | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x737eb0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x737eb0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x737eb0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x737eb0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x737eb0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000023b, 4) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_92 | StmtNode | load | 0x737eb0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000023f, 4) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_94 | StmtNode | store | 0x737eb4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x737eb4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x737eb4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x737eb4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x737eb4 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x9, 8) | — | — |
| stmt_104 | StmtNode | store | 0x737eb4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x737eb8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x737eb8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x737eb8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x737eb8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x737eb8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x737eb8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x737ebc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x737ebc | 60 |
| expr_121 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x737ebc | 61 |
| expr_123 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x737ebc | 62 |
| expr_125 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x737ebc | 63 |
| expr_127 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x9, 8) | — | — |
| stmt_128 | StmtNode | store | 0x737ebc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x737ec0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x737ec0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x737ec0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x737ec0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x737ec0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x737ec0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | store | 0x737ec4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x737ec4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | store | 0x737ec8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x1000023b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x737ec8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x737ec8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x737ec8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x737ec8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x737ec8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x737ec8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x737ec8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000023f, 4) | — | — |
| stmt_162 | StmtNode | store | 0x737ecc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x737ecc | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x737ed0 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x737ed0 | 84 |
| expr_169 | ExprNode | None (ram, 0x737ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x737ee4 | 85 |
| expr_171 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000283, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_172 | StmtNode | return | 0x737ee4 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x737ee4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x737ee4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | return | 0x737ef4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737e74 | (ram, 0x329ba0, 8)((unique, 0x10000273, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000273, 8) | inferred |
| 1 | 0x737e74 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x737e88 | *((unique, 0x1000012b, 8)) = (unique, 0x1000027b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x1000027b, 8) | exact |
| 3 | 0x737e88 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9393b8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9393b8, 8) | inferred |
| 4 | 0x737e88 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x737e88 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x737e88 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 7 | 0x737e88 | (unique, 0x1000027b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x737e8c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x737e8c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x737e90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x737e90 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x737e90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 13 | 0x737e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x737e94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 15 | 0x737e98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x737e98 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x737e98 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 18 | 0x737e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 19 | 0x737e9c | (unique, 0x10000143, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x737e9c | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 21 | 0x737e9c | (unique, 0x10000153, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x737e9c | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 23 | 0x737e9c | (unique, 0x10000163, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000163, 4) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 24 | 0x737e9c | (unique, 0x10000167, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000167, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 25 | 0x737ea0 | *((unique, 0x1000017b, 8)) = (unique, 0x10000163, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x10000163, 4) | exact |
| 26 | 0x737ea0 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x737ea0 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x737ea0 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 29 | 0x737ea0 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 30 | 0x737ea0 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 31 | 0x737ea0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x4, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x4, 8) | inferred |
| 32 | 0x737ea0 | *((unique, 0x10000193, 8)) = (unique, 0x10000167, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x10000167, 4) | exact |
| 33 | 0x737ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x737ea4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x737ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 36 | 0x737ea8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x737ea8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x737ea8 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x737ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 40 | 0x737eac | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 41 | 0x737eb0 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x737eb0 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x737eb0 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x737eb0 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x4, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x4, 8) | inferred |
| 45 | 0x737eb0 | (unique, 0x1000023b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000023b, 4) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 46 | 0x737eb0 | (unique, 0x1000023f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000023f, 4) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 47 | 0x737eb4 | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 48 | 0x737eb4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 49 | 0x737eb4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 50 | 0x737eb4 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 51 | 0x737eb4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x9, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x9, 8) | inferred |
| 52 | 0x737eb4 | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 53 | 0x737eb8 | *((unique, 0x100001c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | exact |
| 54 | 0x737eb8 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 55 | 0x737eb8 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 56 | 0x737eb8 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 57 | 0x737eb8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 58 | 0x737eb8 | *((unique, 0x100001d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | exact |
| 59 | 0x737ebc | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 60 | 0x737ebc | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 61 | 0x737ebc | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 62 | 0x737ebc | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 63 | 0x737ebc | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x9, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x9, 8) | inferred |
| 64 | 0x737ebc | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 65 | 0x737ec0 | *((unique, 0x10000203, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 4) | exact |
| 66 | 0x737ec0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 67 | 0x737ec0 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 68 | 0x737ec0 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 69 | 0x737ec0 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | inferred |
| 70 | 0x737ec0 | *((unique, 0x10000213, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | exact |
| 71 | 0x737ec4 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 72 | 0x737ec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 73 | 0x737ec8 | *((unique, 0x10000253, 8)) = (unique, 0x1000023b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x1000023b, 4) | exact |
| 74 | 0x737ec8 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x737ec8 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 76 | 0x737ec8 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 77 | 0x737ec8 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x737ec8 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x737ec8 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 80 | 0x737ec8 | *((unique, 0x1000026b, 8)) = (unique, 0x1000023f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000023f, 4) | exact |
| 81 | 0x737ecc | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 82 | 0x737ecc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 83 | 0x737ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x737ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x737ee8, 1) |  | (ram, 0x737ee8, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x737ee4 | (ram, 0x325aa0, 8)((unique, 0x10000283, 8), (unique, 0x1000028b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000283, 8), (unique, 0x1000028b, 8) | inferred |
| 86 | 0x737ee4 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x737ee4 | (unique, 0x10000283, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x737ee4 | (unique, 0x1000028b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x737ef4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x737e54\n0x737ed0"]
    BB1["Block 1\n0x737ee8\n0x737ef4"]
    BB2["Block 2\n0x737ed4\n0x737ee4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737e54 | 0x737ed0 | 0 | 2 |
| 1 | 0x737ee8 | 0x737ef4 | 1 | 0 |
| 2 | 0x737ed4 | 0x737ee4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x737e54\n0x737ed3"]
    BB1["Block 1\n0x737ed4\n0x737ee7"]
    BB2["Block 2\n0x737ee8\n0x737ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737e54 | 0x737ed3 | 32 |
| 1 | 0x737ed4 | 0x737ee7 | 5 |
| 2 | 0x737ee8 | 0x737ef7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOtherPed | CPed * |
| parameter | iMoveState | int |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexAvoidOtherPedWhileWandering["CTaskComplexAvoidOtherPedWhileWandering"]
    CTaskComplexAvoidOtherPedWhileWandering_caller["CTaskComplexAvoidOtherPedWhileWandering"]
    CTaskComplexAvoidOtherPedWhileWandering_caller --> CTaskComplexAvoidOtherPedWhileWandering
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexAvoidOtherPedWhileWandering -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexAvoidOtherPedWhileWandering -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x320100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x737e74` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x737ee4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941130` | — | — | DATA | No | Yes |
| `0x32010c` | CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | COMPUTED_CALL | Yes | Yes |
| `0x882b10` | — | — | INDIRECTION | No | Yes |
| `0x8fa960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering | CTaskComplexAvoidOtherPedWhileWandering | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
