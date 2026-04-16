# Function: `Clone`

> **Qualified Name:** `CTaskComplexTrackEntity::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b8ec` |
| **Signature** | `CTask * Clone(CTaskComplexTrackEntity * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x72b8ec` .. `0x72b9c7` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2025
DWARF DIE: f9a7b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexTrackEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b8ec
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: CTask * Clone(CTaskComplexTrackEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskGangs.cpp:2025
   DWARF DIE: f9a7b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexTrackEntity * this) */

CTask * __thiscall CTaskComplexTrackEntity::Clone(CTaskComplexTrackEntity *this)

{
  float fVar1;
  float fVar2;
  CEntity *this_00;
  CTask *pCVar3;
  RwReal RVar4;
  bool8 bVar5;
  bool8 bVar6;
  CTaskComplex *this_01;
  int iVar7;
  
                    /* Unresolved local var: int32 time@[???]
                       Unresolved local var: CTaskComplexTrackEntity * pTask@[???] */
  if ((this->m_timer).m_bIsActive == '\0') {
    iVar7 = this->m_giveUpTime;
  }
  else {
                    /* Begin: inline int32 GetTimeLeft(CTaskTimer * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar7 = ((this->m_timer).m_iDuration + (this->m_timer).m_iStartTime) -
            CTimer::m_snTimeInMilliseconds;
  }
  this_01 = CTask::operator_new(0x68);
  this_00 = this->m_pEntity;
  pCVar3 = *(CTask **)&(this->m_offsetPos).super_RwV3d;
  RVar4 = (this->m_offsetPos).super_RwV3d.z;
  bVar5 = this->m_useSprint;
  fVar1 = this->m_nodeRouteDist;
  fVar2 = this->m_giveUpDist;
  bVar6 = this->m_localOffset;
                    /* Begin: inline void CTaskComplexTrackEntity(CTaskComplexTrackEntity * this,
                       CEntity * pEntity, CVector offsetPos, bool8 useSprint, int32 giveUpTime,
                       float nodeRouteDist, float giveUpDist, bool8 localOffset) */
  CTaskComplex::CTaskComplex(this_01);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_01[3].super_CTask._vptr_CTask = 0;
  this_01[2].m_pSubTask = (CTask *)0x0;
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexTrackEntity_009388e0;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  this_01[1].super_CTask.m_pParent = pCVar3;
  *(RwReal *)&this_01[1].m_pSubTask = RVar4;
  *(bool8 *)((long)&this_01[1].m_pSubTask + 4) = bVar5;
  *(int *)&this_01[2].super_CTask._vptr_CTask = iVar7;
  *(float *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = fVar1;
  *(float *)&this_01[2].super_CTask.m_pParent = fVar2;
  *(bool8 *)((long)&this_01[2].super_CTask.m_pParent + 4) = bVar6;
  CEntity::RegisterReference(this_00,(CEntity **)(this_01 + 1));
  *(undefined4 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0xbf800000;
  *(float *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = this->m_moveBlendRatio;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b90c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x72b90c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72b90c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000027, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72b910` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x72b910` | **CBRANCH** | `` | `(ram, 0x72b930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72b918` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 6 | `0x72b918` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x72b918` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b918` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72b918` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72b918` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72b920` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 12 | `0x72b928` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 13 | `0x72b92c` | **BRANCH** | `` | `(ram, 0x72b934, 1)` | Unconditional jump to target address |
| 14 | `0x72b930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x72b930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72b934` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x72b938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 18 | `0x72b938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x72b93c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x72b93c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 21 | `0x72b93c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72b93c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72b93c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72b93c` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 25 | `0x72b940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x72b940` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72b940` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72b940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72b944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x72b944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72b948` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x72b948` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 33 | `0x72b948` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72b948` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72b94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x72b94c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72b954` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x72b954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72b964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x72b964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x72b964` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x72b964` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72b964` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72b964` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 45 | `0x72b968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x72b968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x72b968` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x72b968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72b970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x10000257, 8)` | Store value to memory address |
| 50 | `0x72b970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72b970` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x9388e0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72b970` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72b970` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72b970` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 55 | `0x72b974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x1000025f, 8)` | Store value to memory address |
| 56 | `0x72b974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x72b974` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x72b974` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x72b974` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72b974` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 61 | `0x72b97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 62 | `0x72b97c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x72b97c` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x72b97c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72b97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72b980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x72b980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x72b980` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x72b980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72b980` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 71 | `0x72b984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 72 | `0x72b984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x72b984` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x72b984` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72b984` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x72b984` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 77 | `0x72b984` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 78 | `0x72b988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 79 | `0x72b988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 80 | `0x72b988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x72b988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x72b988` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x72b988` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72b988` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x72b988` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72b988` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72b988` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72b988` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Integer addition |
| 89 | `0x72b988` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 90 | `0x72b988` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 91 | `0x72b988` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 92 | `0x72b98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 93 | `0x72b98c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x72b98c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x72b98c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72b98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72b98c` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 98 | `0x72b990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 99 | `0x72b990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x72b990` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x72b990` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72b990` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x72b990` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x72b990` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 105 | `0x72b990` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 106 | `0x72b994` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x100002af, 8)` | Direct function call |
| 107 | `0x72b994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x72b994` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 109 | `0x72b99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 110 | `0x72b99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x72b99c` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x72b99c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x72b99c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x72b99c` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x72b99c` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 116 | `0x72b99c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 117 | `0x72b9a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x72b9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72b9a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 120 | `0x72b9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x72b9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72b9a8` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x72b9a8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72b9a8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72b9a8` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x4, 8)` | Integer addition |
| 126 | `0x72b9a8` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 127 | `0x72b9a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 128 | `0x72b9c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d7, 8)` | Return from current function |
| 129 | `0x72b9c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 130 | `0x72b9c4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x48400, 8) | ? | — | 77 | 418 | 341 |
| fVar2 | (unique, 0x48000, 4) | ? | — | 92 | 140 | 48 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 89 | 138 | 49 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 97 | 143 | 46 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 86 | 132 | 46 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 83 | 129 | 46 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 79 | 127 | 48 |
| this | (register, 0x4000, 8) | ? | — | 347 | 392 | 45 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 195 | 279 | 84 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 70 | 279 | 209 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 136 | 279 | 143 |
| this_01 | (register, 0x4000, 8) | ? | — | 75 | 393 | 318 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTrackEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x40b0, 4) | 0x72b934 | STORE@0x72b988 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 49

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b8ec | — |
| block_1 | BlockNode | B1 | 0x72b930 | — |
| block_2 | BlockNode | B2 | 0x72b914 | — |
| block_3 | BlockNode | B3 | 0x72b934 | — |
| stmt_0 | StmtNode | load | 0x72b90c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b90c | 1 |
| expr_3 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b90c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000027, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b910 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x72b910 | 4 |
| expr_9 | ExprNode | None (ram, 0x72b930, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72b918 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72b918 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b918 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b918 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72b918 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72b918 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000047, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72b920 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x72b928 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72b92c | 13 |
| expr_27 | ExprNode | None (ram, 0x72b934, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72b930 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b930 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72b934 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | call | 0x72b938 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72b938 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | load | 0x72b93c | 19 |
| expr_39 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72b93c | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72b93c | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72b93c | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72b93c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72b93c | 24 |
| expr_49 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_50 | StmtNode | load | 0x72b940 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72b940 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72b940 | 27 |
| expr_55 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72b940 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x72b944 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72b944 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x72b948 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x72b948 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72b948 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72b948 | 34 |
| expr_69 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | load | 0x72b94c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72b94c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | call | 0x72b954 | 37 |
| expr_75 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72b954 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | store | 0x72b964 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x72b964 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72b964 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72b964 | 42 |
| expr_85 | ExprNode | (unique, 0x100000af, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72b964 | 43 |
| expr_87 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72b964 | 44 |
| expr_89 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_90 | StmtNode | store | 0x72b968 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72b968 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x72b968 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72b968 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x72b970 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x10000257, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72b970 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72b970 | 51 |
| expr_103 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x9388e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72b970 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72b970 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72b970 | 54 |
| expr_109 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_110 | StmtNode | store | 0x72b974 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x1000025f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72b974 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72b974 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72b974 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72b974 | 59 |
| expr_119 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72b974 | 60 |
| expr_121 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x48400, 8) | — | — |
| stmt_122 | StmtNode | store | 0x72b97c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72b97c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x72b97c | 63 |
| expr_127 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72b97c | 64 |
| expr_129 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72b97c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x72b980 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x72b980 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72b980 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72b980 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f7, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72b980 | 70 |
| expr_141 | ExprNode | (unique, 0x10000267, 8) (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | store | 0x72b984 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x72b984 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72b984 | 73 |
| expr_147 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72b984 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72b984 | 75 |
| expr_151 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000026f, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72b984 | 76 |
| expr_153 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72b984 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000277, 8) | — | — |
| stmt_156 | StmtNode | store | 0x72b988 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x40b0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x72b988 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x72b988 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x72b988 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x72b988 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72b988 | 83 |
| expr_167 | ExprNode | (unique, 0x10000127, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72b988 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72b988 | 85 |
| expr_171 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72b988 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72b988 | 87 |
| expr_175 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72b988 | 88 |
| expr_177 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72b988 | 89 |
| expr_179 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72b988 | 90 |
| expr_181 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72b988 | 91 |
| expr_183 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000028f, 8) | — | — |
| stmt_184 | StmtNode | store | 0x72b98c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x48000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x72b98c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72b98c | 94 |
| expr_189 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72b98c | 95 |
| expr_191 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72b98c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72b98c | 97 |
| expr_195 | ExprNode | (unique, 0x10000297, 8) (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | store | 0x72b990 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x72b990 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x72b990 | 100 |
| expr_201 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72b990 | 101 |
| expr_203 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72b990 | 102 |
| expr_205 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72b990 | 103 |
| expr_207 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72b990 | 104 |
| expr_209 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72b990 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_212 | StmtNode | call | 0x72b994 | 106 |
| expr_213 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x100002af, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72b994 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x72b994 | 108 |
| expr_217 | ExprNode | (unique, 0x100002af, 8) (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | store | 0x72b99c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x72b99c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72b99c | 111 |
| expr_223 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72b99c | 112 |
| expr_225 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72b99c | 113 |
| expr_227 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72b99c | 114 |
| expr_229 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72b99c | 115 |
| expr_231 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72b99c | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bf, 8) | — | — |
| stmt_234 | StmtNode | load | 0x72b9a0 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72b9a0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72b9a4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | store | 0x72b9a8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x72b9a8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72b9a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72b9a8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72b9a8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72b9a8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72b9a8 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72b9a8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_256 | StmtNode | return | 0x72b9c4 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72b9c4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x72b9c4 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b90c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x72b90c | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x72b90c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000027, 8), (const, 0x8, 8) | inferred |
| 3 | 0x72b910 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x72b910 | if ((unique, 0x31500, 1)) goto (ram, 0x72b930, 1) |  | (ram, 0x72b930, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x72b918 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 6 | 0x72b918 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x72b918 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x72b918 | (unique, 0x1000003f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72b918 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x72b918 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 11 | 0x72b920 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 12 | 0x72b928 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | exact |
| 13 | 0x72b92c | branch((ram, 0x72b934, 1)) |  | (ram, 0x72b934, 1) | inferred |
| 14 | 0x72b930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x72b930 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x72b934 | (register, 0x40b0, 4) = phi((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x72b938 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 18 | 0x72b938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x72b93c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x72b93c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 21 | 0x72b93c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x72b93c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x72b93c | (unique, 0x1000006f, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72b93c | (unique, 0x10000247, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000006f, 8) | inferred |
| 25 | 0x72b940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x72b940 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x72b940 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72b940 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 29 | 0x72b944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x72b944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x72b948 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x72b948 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 33 | 0x72b948 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 34 | 0x72b948 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x72b94c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x72b94c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x72b954 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x72b954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 39 | 0x72b964 | *((unique, 0x1000024f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (const, 0x0, 2) | exact |
| 40 | 0x72b964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 41 | 0x72b964 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 42 | 0x72b964 | (unique, 0x100000af, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72b964 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72b964 | (unique, 0x1000024f, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100001cf, 8) | inferred |
| 45 | 0x72b968 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x72b968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 47 | 0x72b968 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x72b968 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x10, 8) | inferred |
| 49 | 0x72b970 | *((unique, 0x100001d7, 8)) = (unique, 0x10000257, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x10000257, 8) | exact |
| 50 | 0x72b970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 51 | 0x72b970 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x9388e0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x9388e0, 8) | inferred |
| 52 | 0x72b970 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72b970 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x72b970 | (unique, 0x10000257, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000001f, 8) | inferred |
| 55 | 0x72b974 | *((unique, 0x100001df, 8)) = (unique, 0x1000025f, 8) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x1000025f, 8) | exact |
| 56 | 0x72b974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7c, 4) | inferred |
| 57 | 0x72b974 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 58 | 0x72b974 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x72b974 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 60 | 0x72b974 | (unique, 0x1000025f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000025f, 8) | (unique, 0x48400, 8) | inferred |
| 61 | 0x72b97c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 62 | 0x72b97c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 63 | 0x72b97c | (unique, 0x100000df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 64 | 0x72b97c | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72b97c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 66 | 0x72b980 | *((unique, 0x10000267, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x72b980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 68 | 0x72b980 | (unique, 0x100000f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x72b980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f7, 8), (const, 0x10, 8) | inferred |
| 70 | 0x72b980 | (unique, 0x10000267, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000267, 8) | (unique, 0xc000, 8) | inferred |
| 71 | 0x72b984 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 72 | 0x72b984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 73 | 0x72b984 | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x72b984 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x10, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | inferred |
| 75 | 0x72b984 | (unique, 0x10000277, 8) = (unique, 0x1000026f, 8) + (const, 0x4, 8) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8) | exact |
| 76 | 0x72b984 | (unique, 0x1000026f, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000010f, 8) | inferred |
| 77 | 0x72b984 | (unique, 0xbc00, 8) = cast((unique, 0x10000277, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000277, 8) | inferred |
| 78 | 0x72b988 | *((unique, 0x1000027f, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027f, 8), (register, 0x40b0, 4) | exact |
| 79 | 0x72b988 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 80 | 0x72b988 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 81 | 0x72b988 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 82 | 0x72b988 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 83 | 0x72b988 | (unique, 0x10000127, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x72b988 | (unique, 0x1000012f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 85 | 0x72b988 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72b988 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 87 | 0x72b988 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72b988 | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (const, 0x4, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | exact |
| 89 | 0x72b988 | (unique, 0x1000027f, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001ef, 8) | inferred |
| 90 | 0x72b988 | (unique, 0x10000287, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001f7, 8) | inferred |
| 91 | 0x72b988 | (unique, 0x73e00, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000028f, 8) | inferred |
| 92 | 0x72b98c | *((unique, 0x10000297, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x48000, 4) | exact |
| 93 | 0x72b98c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 94 | 0x72b98c | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 95 | 0x72b98c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 96 | 0x72b98c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 97 | 0x72b98c | (unique, 0x10000297, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000297, 8) | (unique, 0xc000, 8) | inferred |
| 98 | 0x72b990 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 99 | 0x72b990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 100 | 0x72b990 | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 101 | 0x72b990 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 102 | 0x72b990 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 103 | 0x72b990 | (unique, 0x100002a7, 8) = (unique, 0x1000029f, 8) + (const, 0x4, 8) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x4, 8) | exact |
| 104 | 0x72b990 | (unique, 0x1000029f, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000020f, 8) | inferred |
| 105 | 0x72b990 | (unique, 0xbc00, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a7, 8) | inferred |
| 106 | 0x72b994 | (ram, 0x325aa0, 8)((unique, 0x48400, 8), (unique, 0x100002af, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x100002af, 8) | inferred |
| 107 | 0x72b994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 108 | 0x72b994 | (unique, 0x100002af, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002af, 8) | (register, 0x4008, 8) | inferred |
| 109 | 0x72b99c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 110 | 0x72b99c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 111 | 0x72b99c | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 112 | 0x72b99c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 113 | 0x72b99c | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 114 | 0x72b99c | (unique, 0x100002bf, 8) = (unique, 0x100002b7, 8) + (const, 0x4, 8) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | exact |
| 115 | 0x72b99c | (unique, 0x100002b7, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x100002b7, 8) | (unique, 0x1000021f, 8) | inferred |
| 116 | 0x72b99c | (unique, 0xc000, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8) | inferred |
| 117 | 0x72b9a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x72b9a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 119 | 0x72b9a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x72b9a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x72b9a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 122 | 0x72b9a8 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 123 | 0x72b9a8 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 124 | 0x72b9a8 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x72b9a8 | (unique, 0x100002cf, 8) = (unique, 0x100002c7, 8) + (const, 0x4, 8) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x4, 8) | exact |
| 126 | 0x72b9a8 | (unique, 0x100002c7, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1000022f, 8) | inferred |
| 127 | 0x72b9a8 | (unique, 0xc000, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cf, 8) | inferred |
| 128 | 0x72b9c4 | return (unique, 0x100002d7, 8) |  | (const, 0x0, 8), (unique, 0x100002d7, 8) | inferred |
| 129 | 0x72b9c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 130 | 0x72b9c4 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72b8ec\n0x72b910"]
    BB1["Block 1\n0x72b930\n0x72b930"]
    BB2["Block 2\n0x72b914\n0x72b92c"]
    BB3["Block 3\n0x72b934\n0x72b9c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b8ec | 0x72b910 | 0 | 2 |
| 1 | 0x72b930 | 0x72b930 | 1 | 1 |
| 2 | 0x72b914 | 0x72b92c | 1 | 1 |
| 3 | 0x72b934 | 0x72b9c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x72b8ec\n0x72b913"]
    BB1["Block 1\n0x72b914\n0x72b92f"]
    BB2["Block 2\n0x72b930\n0x72b933"]
    BB3["Block 3\n0x72b934\n0x72b9c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b8ec | 0x72b913 | 10 |
| 1 | 0x72b914 | 0x72b92f | 7 |
| 2 | 0x72b930 | 0x72b933 | 1 |
| 3 | 0x72b934 | 0x72b9c7 | 37 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTrackEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000267, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000027f, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000297, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d7 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72b938` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72b954` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72b994` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882430` | — | — | INDIRECTION | No | Yes |
| `0x8f8d88` | — | — | DATA | No | Yes |
| `0x9388f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexTrackEntity::Clone | CTaskComplexTrackEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
