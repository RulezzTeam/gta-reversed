# Function: `Clone`

> **Qualified Name:** `CTaskSimpleSlideToCoord::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740400` |
| **Signature** | `CTask * Clone(CTaskSimpleSlideToCoord * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x740400` .. `0x740503` |

## Function Metadata

**Comment:**

TaskGoTo.h:1901
DWARF DIE: fd16e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleSlideToCoord * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740400
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: CTask * Clone(CTaskSimpleSlideToCoord * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAnim @ 0x326090 | CTaskSimpleAnim
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x331540 | CTaskSimpleRunNamedAnim
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* TaskGoTo.h:1901
   DWARF DIE: fd16e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleSlideToCoord * this) */

CTask * __thiscall CTaskSimpleSlideToCoord::Clone(CTaskSimpleSlideToCoord *this)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  CTaskSimpleRunNamedAnim *this_00;
  undefined8 uVar5;
  
  bVar4 = this->field_0x88;
  this_00 = CTask::operator_new(0x90);
  fVar2 = this->m_fHeading;
  fVar3 = this->m_fSpeed;
  puVar1 = &(this->super_CTaskSimpleRunNamedAnim).field_0x74;
  if ((bVar4 >> 1 & 1) == 0) {
                    /* Begin: inline void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this,
                       CVector * vPos, float fHeading, float fSpeed)
                       Begin: inline void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this) */
    CTaskSimpleAnim::CTaskSimpleAnim(&this_00->super_CTaskSimpleAnim,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    (this_00->m_timer).m_bIsActive = '\0';
    (this_00->m_timer).m_bIsStopped = '\0';
    (this_00->m_timer).m_iStartTime = 0;
    (this_00->m_timer).m_iDuration = 0;
    bVar4 = *(byte *)&this_00[1].super_CTaskSimpleAnim.m_pAnim;
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleSlideToCoord_00939798;
    *(undefined4 *)
     ((long)&this_00[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask._vptr_CTask + 4) =
         *(undefined4 *)&this->field_0x7c;
    uVar5 = *(undefined8 *)puVar1;
    *(float *)&this_00[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.m_pParent = fVar2;
    *(float *)((long)&this_00[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.m_pParent + 4)
         = fVar3;
    *(byte *)&this_00[1].super_CTaskSimpleAnim.m_pAnim = bVar4 & 0xfc | 1;
  }
  else {
                    /* Begin: inline void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this,
                       CVector * vPos, float fHeading, float fSpeed, char * pAnimName, char *
                       pAnimGroupName, int32 flags, float fBlendDelta, bool bRunInSequence, int
                       iTime) */
    CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim
              (this_00,&(this->super_CTaskSimpleRunNamedAnim).super_CTaskSimpleAnim.field_0x19,
               (this->super_CTaskSimpleRunNamedAnim).m_animGroupName,
               (this->super_CTaskSimpleRunNamedAnim).m_flags,
               (this->super_CTaskSimpleRunNamedAnim).m_fBlendDelta,
               (this->super_CTaskSimpleRunNamedAnim).m_iTime,false,
               (bool)((byte)(this->super_CTaskSimpleRunNamedAnim).super_CTaskSimpleAnim.field_0x18
                      >> 4 & 1),false,false);
    bVar4 = *(byte *)&this_00[1].super_CTaskSimpleAnim.m_pAnim;
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleSlideToCoord_00939798;
    *(undefined4 *)
     ((long)&this_00[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask._vptr_CTask + 4) =
         *(undefined4 *)&this->field_0x7c;
    uVar5 = *(undefined8 *)puVar1;
    *(float *)&this_00[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.m_pParent = fVar2;
    *(float *)((long)&this_00[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.m_pParent + 4)
         = fVar3;
    *(byte *)&this_00[1].super_CTaskSimpleAnim.m_pAnim = bVar4 | 3;
    *(undefined4 *)((long)&this_00[1].super_CTaskSimpleAnim.m_pAnim + 4) = 0xffffffff;
  }
  *(undefined8 *)&this_00->field_0x74 = uVar5;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74041c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74041c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x740424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 3 | `0x740428` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x740428` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x740428` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x740428` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x740430` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x740430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000059, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x740434` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x740434` | **CBRANCH** | `` | `(ram, 0x740480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x740434` | **INT_RIGHT** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x740434` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x10000027, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x740440` | **CALL** | `` | `(ram, 0x326090, 8), (unique, 0x10000483, 8), (const, 0x0, 1)` | Direct function call |
| 14 | `0x740440` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x740444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x740444` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x740444` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x740444` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x740444` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x740444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x740448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x740448` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x740448` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x740448` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x740448` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x740448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x740454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 28 | `0x740454` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x740454` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x740454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x740454` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 32 | `0x74045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x10000493, 8)` | Store value to memory address |
| 33 | `0x74045c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x939798, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x74045c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x74045c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74045c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74045c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x74045c` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 39 | `0x740460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 40 | `0x740460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x740460` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x740464` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 43 | `0x740468` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 44 | `0x74046c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x74046c` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x74046c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74046c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74046c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74046c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74046c` | **INT_ADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x74046c` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 52 | `0x74046c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 53 | `0x740470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 54 | `0x740470` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x740474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 56 | `0x740474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 57 | `0x740474` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x740474` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x740474` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x740474` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x740474` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x740474` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x740474` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x740474` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x740474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x740474` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000329, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x740474` | **INT_ADD** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x740474` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 69 | `0x740474` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x100003a1, 8)` | Type cast without changing bit representation |
| 70 | `0x740474` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 71 | `0x740478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 72 | `0x740478` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x740478` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x740478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x740478` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 76 | `0x74047c` | **BRANCH** | `` | `(ram, 0x7404e4, 1)` | Unconditional jump to target address |
| 77 | `0x740480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x740480` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x740480` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x740480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x740484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x740484` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x740484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x740488` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x740488` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x740488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x74048c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x74048c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x74048c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x740490` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x740490` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x740490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000291, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x740494` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x740494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000159, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x740498` | **INT_RIGHT** | `(unique, 0x10000029, 1)` | `(unique, 0x10000421, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x740498` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x10000029, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x740498` | **CAST** | `(unique, 0x10000421, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 98 | `0x7404ac` | **CALL** | `` | `(ram, 0x331540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 99 | `0x7404ac` | **CAST** | `(unique, 0x10000422, 1)` | `(unique, 0x1000002f, 1)` | Type cast without changing bit representation |
| 100 | `0x7404b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 101 | `0x7404b8` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7404b8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7404b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000171, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7404b8` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 105 | `0x7404c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (unique, 0x1000042b, 8)` | Store value to memory address |
| 106 | `0x7404c4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x939798, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7404c4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7404c4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7404c4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7404c4` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7404c4` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 112 | `0x7404c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 113 | `0x7404c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7404c8` | **CAST** | `(unique, 0x10000433, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 115 | `0x7404cc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 116 | `0x7404d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 117 | `0x7404d0` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7404d0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7404d0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7404d0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7404d0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7404d0` | **INT_ADD** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x4, 8)` | Integer addition |
| 123 | `0x7404d0` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 124 | `0x7404d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 125 | `0x7404d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 126 | `0x7404d4` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x7404d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 128 | `0x7404d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 129 | `0x7404d8` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7404d8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7404d8` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7404d8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7404d8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7404d8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7404d8` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7404d8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7404d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7404d8` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7404d8` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x4, 8)` | Integer addition |
| 140 | `0x7404d8` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 141 | `0x7404d8` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 142 | `0x7404d8` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 143 | `0x7404dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 144 | `0x7404dc` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7404dc` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7404dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7404dc` | **CAST** | `(unique, 0x1000046b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 148 | `0x7404e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 149 | `0x7404e0` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7404e0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7404e0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7404e0` | **INT_ADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x7404e0` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 154 | `0x7404e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 155 | `0x7404e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (register, 0x4040, 8)` | Store value to memory address |
| 156 | `0x7404e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7404e4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7404e4` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 159 | `0x7404e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 160 | `0x740500` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004e3, 8)` | Return from current function |
| 161 | `0x740500` | **CAST** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 454 | 495 | 41 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 512 | 600 | 88 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 40 | 222 | 182 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 43 | 224 | 181 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 34 | 406 | 372 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 198 | 400 | 202 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 77 | 382 | 305 |
| this_00 | (register, 0x4000, 8) | ? | — | 38 | 594 | 556 |
| uVar5 | (register, 0x4040, 8) | ? | — | 111 | 333 | 222 |
| uVar5 | (register, 0x4040, 8) | ? | — | 98 | 333 | 235 |
| uVar5 | (register, 0x4040, 8) | ? | — | 218 | 333 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSlideToCoord * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 8) | 0x7404e4 | STORE@0x7404e4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 55

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740400 | — |
| block_1 | BlockNode | B1 | 0x740480 | — |
| block_2 | BlockNode | B2 | 0x740438 | — |
| block_3 | BlockNode | B3 | 0x7404e4 | — |
| stmt_0 | StmtNode | load | 0x74041c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74041c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | call | 0x740424 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_6 | StmtNode | load | 0x740428 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x740428 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x740428 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x740428 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x740430 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x740430 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000059, 8), (const, 0x74, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x740434 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x740434 | 10 |
| expr_21 | ExprNode | None (ram, 0x740480, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x740434 | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x740434 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 1) (unique, 0x10000027, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | call | 0x740440 | 13 |
| expr_27 | ExprNode | None (ram, 0x326090, 8), (unique, 0x10000483, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x740440 | 14 |
| expr_29 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x740444 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x740444 | 16 |
| expr_33 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x740444 | 17 |
| expr_35 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100003e1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x740444 | 18 |
| expr_37 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x740444 | 19 |
| expr_39 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | store | 0x740444 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x740448 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x740448 | 22 |
| expr_45 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x740448 | 23 |
| expr_47 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x740448 | 24 |
| expr_49 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x740448 | 25 |
| expr_51 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x740448 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x740454 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000048b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x740454 | 28 |
| expr_57 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x740454 | 29 |
| expr_59 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x740454 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x740454 | 31 |
| expr_63 | ExprNode | (unique, 0x1000048b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x74045c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x10000493, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74045c | 33 |
| expr_67 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x939798, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74045c | 34 |
| expr_69 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74045c | 35 |
| expr_71 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74045c | 36 |
| expr_73 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74045c | 37 |
| expr_75 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74045c | 38 |
| expr_77 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000031, 8) | — | — |
| stmt_78 | StmtNode | load | 0x740460 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000049b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x740460 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x740460 | 41 |
| expr_83 | ExprNode | (unique, 0x1000049b, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x740464 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x740468 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | store | 0x74046c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x74046c | 45 |
| expr_91 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74046c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74046c | 47 |
| expr_95 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74046c | 48 |
| expr_97 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74046c | 49 |
| expr_99 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74046c | 50 |
| expr_101 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74046c | 51 |
| expr_103 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000389, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74046c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_106 | StmtNode | load | 0x740470 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x740470 | 54 |
| expr_109 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | store | 0x740474 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x47c00, 4) | — | — |
| stmt_112 | StmtNode | store | 0x740474 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x740474 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x740474 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x740474 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x740474 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x740474 | 61 |
| expr_123 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x740474 | 62 |
| expr_125 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x740474 | 63 |
| expr_127 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x740474 | 64 |
| expr_129 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x740474 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x740474 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000329, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x740474 | 67 |
| expr_135 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x740474 | 68 |
| expr_137 | ExprNode | (unique, 0x100004bb, 8) (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x740474 | 69 |
| expr_139 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x740474 | 70 |
| expr_141 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_142 | StmtNode | store | 0x740478 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x59b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x740478 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x740478 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x740478 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x740478 | 75 |
| expr_151 | ExprNode | (unique, 0x100004d3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x74047c | 76 |
| expr_153 | ExprNode | None (ram, 0x7404e4, 1) | — | — |
| stmt_154 | StmtNode | load | 0x740480 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x740480 | 78 |
| expr_157 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x740480 | 79 |
| expr_159 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x740480 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000269, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x740484 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x740484 | 82 |
| expr_165 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x740484 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x6c, 8) | — | — |
| stmt_168 | StmtNode | load | 0x740488 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x740488 | 85 |
| expr_171 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x740488 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8), (const, 0x44, 8) | — | — |
| stmt_174 | StmtNode | load | 0x74048c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74048c | 88 |
| expr_177 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74048c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x740490 | 90 |
| expr_181 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x740490 | 91 |
| expr_183 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x740490 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000291, 8), (const, 0x19, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x740494 | 93 |
| expr_187 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x740494 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000159, 8), (const, 0x31, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x740498 | 95 |
| expr_191 | ExprNode | (unique, 0x10000029, 1) (unique, 0x10000421, 1), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x740498 | 96 |
| expr_193 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x10000029, 1), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x740498 | 97 |
| expr_195 | ExprNode | (unique, 0x10000421, 1) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | call | 0x7404ac | 98 |
| expr_197 | ExprNode | None (ram, 0x331540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_198 | StmtNode | assignment | 0x7404ac | 99 |
| expr_199 | ExprNode | (unique, 0x10000422, 1) (unique, 0x1000002f, 1) | — | — |
| stmt_200 | StmtNode | load | 0x7404b8 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7404b8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7404b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7404b8 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000171, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7404b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000423, 8) (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7404c4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (unique, 0x1000042b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7404c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x939798, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7404c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7404c4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7404c4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7404c4 | 110 |
| expr_221 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7404c4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000039, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7404c8 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7404c8 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7404c8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000433, 8) (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7404cc | 115 |
| expr_231 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_232 | StmtNode | store | 0x7404d0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7404d0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7404d0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7404d0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7404d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000351, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7404d0 | 121 |
| expr_243 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7404d0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7404d0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7404d0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000443, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7404d4 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000044b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7404d4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | store | 0x7404d8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x47c00, 4) | — | — |
| stmt_256 | StmtNode | store | 0x7404d8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7404d8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7404d8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7404d8 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7404d8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7404d8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7404d8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7404d8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7404d8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000371, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7404d8 | 137 |
| expr_275 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7404d8 | 138 |
| expr_277 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7404d8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7404d8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000453, 8) (unique, 0xef00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7404d8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x100003d1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7404d8 | 142 |
| expr_285 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000463, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7404dc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x59b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7404dc | 144 |
| expr_289 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7404dc | 145 |
| expr_291 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7404dc | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7404dc | 147 |
| expr_295 | ExprNode | (unique, 0x1000046b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | store | 0x7404e0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7404e0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7404e0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7404e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001f9, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7404e0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7404e0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000473, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7404e0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_310 | StmtNode | store | 0x7404e4 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004db, 8), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7404e4 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7404e4 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7404e4 | 158 |
| expr_317 | ExprNode | (unique, 0x100004db, 8) (unique, 0xcb00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7404e8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | return | 0x740500 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (unique, 0x100004e3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x740500 | 161 |
| expr_323 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74041c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74041c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x740424 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 3 | 0x740428 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x740428 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x740428 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 6 | 0x740428 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 7 | 0x740430 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x740430 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (unique, 0x10000059, 8), (const, 0x74, 8) | inferred |
| 9 | 0x740434 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000028, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 1), (const, 0x0, 1) | inferred |
| 10 | 0x740434 | if ((unique, 0x30c00, 1)) goto (ram, 0x740480, 1) |  | (ram, 0x740480, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x740434 | (unique, 0x10000027, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 12 | 0x740434 | (unique, 0x10000028, 1) = int_and((unique, 0x10000027, 1), (const, 0x1, 1)) | (unique, 0x10000028, 1) | (unique, 0x10000027, 1), (const, 0x1, 1) | inferred |
| 13 | 0x740440 | (ram, 0x326090, 8)((unique, 0x10000483, 8), (const, 0x0, 1)) |  | (ram, 0x326090, 8), (unique, 0x10000483, 8), (const, 0x0, 1) | inferred |
| 14 | 0x740440 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x740444 | *((unique, 0x100003e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (const, 0x0, 1) | exact |
| 16 | 0x740444 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 17 | 0x740444 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x740444 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 19 | 0x740444 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x9, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x9, 8) | inferred |
| 20 | 0x740444 | *((unique, 0x100003f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 1) | exact |
| 21 | 0x740448 | *((unique, 0x10000409, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 4) | exact |
| 22 | 0x740448 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 23 | 0x740448 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 24 | 0x740448 | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 25 | 0x740448 | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x4, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x4, 8) | inferred |
| 26 | 0x740448 | *((unique, 0x10000419, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 4) | exact |
| 27 | 0x740454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 28 | 0x740454 | (unique, 0x10000081, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 29 | 0x740454 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 30 | 0x740454 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 31 | 0x740454 | (unique, 0x1000048b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000048b, 8) | (unique, 0xbc00, 8) | inferred |
| 32 | 0x74045c | *((unique, 0x10000381, 8)) = (unique, 0x10000493, 8) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x10000493, 8) | exact |
| 33 | 0x74045c | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x939798, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x939798, 8) | inferred |
| 34 | 0x74045c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x74045c | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74045c | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74045c | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 38 | 0x74045c | (unique, 0x10000493, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000031, 8) | inferred |
| 39 | 0x740460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 40 | 0x740460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 41 | 0x740460 | (unique, 0x1000049b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000049b, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x740464 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 43 | 0x740468 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 44 | 0x74046c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x74046c | (unique, 0x100000a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 46 | 0x74046c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 47 | 0x74046c | (unique, 0x10000231, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 48 | 0x74046c | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74046c | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 50 | 0x74046c | (unique, 0x100004ab, 8) = (unique, 0x100004a3, 8) + (const, 0x4, 8) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x4, 8) | exact |
| 51 | 0x74046c | (unique, 0x100004a3, 8) = cast((unique, 0x10000389, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000389, 8) | inferred |
| 52 | 0x74046c | (unique, 0xc000, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ab, 8) | inferred |
| 53 | 0x740470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 54 | 0x740470 | (unique, 0x100004b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b3, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x740474 | *((unique, 0x100004bb, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x47c00, 4) | exact |
| 56 | 0x740474 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 57 | 0x740474 | (unique, 0x100000c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 58 | 0x740474 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x740474 | (unique, 0x100000d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 60 | 0x740474 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x740474 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x740474 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x740474 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 64 | 0x740474 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 65 | 0x740474 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 66 | 0x740474 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x8, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000329, 8), (const, 0x8, 8) | inferred |
| 67 | 0x740474 | (unique, 0x100004cb, 8) = (unique, 0x100004c3, 8) + (const, 0x4, 8) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x4, 8) | exact |
| 68 | 0x740474 | (unique, 0x100004bb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004bb, 8) | (unique, 0xef00, 8) | inferred |
| 69 | 0x740474 | (unique, 0x100004c3, 8) = cast((unique, 0x100003a1, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100003a1, 8) | inferred |
| 70 | 0x740474 | (unique, 0x73e00, 8) = cast((unique, 0x100004cb, 8)) | (unique, 0x73e00, 8) | (unique, 0x100004cb, 8) | inferred |
| 71 | 0x740478 | *((unique, 0x100004d3, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x59b00, 1) | exact |
| 72 | 0x740478 | (unique, 0x100000f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 73 | 0x740478 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 74 | 0x740478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x10, 8) | inferred |
| 75 | 0x740478 | (unique, 0x100004d3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004d3, 8) | (unique, 0xbc00, 8) | inferred |
| 76 | 0x74047c | branch((ram, 0x7404e4, 1)) |  | (ram, 0x7404e4, 1) | inferred |
| 77 | 0x740480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x740480 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x740480 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 80 | 0x740480 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x18, 8) | inferred |
| 81 | 0x740484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x740484 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x740484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x6c, 8) | inferred |
| 84 | 0x740488 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x740488 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x740488 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8), (const, 0x44, 8) | inferred |
| 87 | 0x74048c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x74048c | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x74048c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0x50, 8) | inferred |
| 90 | 0x740490 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x740490 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 92 | 0x740490 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x19, 8)) | (unique, 0x23700, 8) | (unique, 0x10000291, 8), (const, 0x19, 8) | inferred |
| 93 | 0x740494 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x740494 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x31, 8)) | (unique, 0x23700, 8) | (unique, 0x10000159, 8), (const, 0x31, 8) | inferred |
| 95 | 0x740498 | (unique, 0x10000029, 1) = int_right((unique, 0x10000421, 1), (const, 0x4, 4)) | (unique, 0x10000029, 1) | (unique, 0x10000421, 1), (const, 0x4, 4) | inferred |
| 96 | 0x740498 | (unique, 0x1000002f, 1) = int_and((unique, 0x10000029, 1), (const, 0x1, 1)) | (unique, 0x1000002f, 1) | (unique, 0x10000029, 1), (const, 0x1, 1) | inferred |
| 97 | 0x740498 | (unique, 0x10000421, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000421, 1) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x7404ac | (ram, 0x331540, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (unique, 0x48f00, 4), (const, 0x0, 1), (unique, 0x10000422, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x331540, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 99 | 0x7404ac | (unique, 0x10000422, 1) = cast((unique, 0x1000002f, 1)) | (unique, 0x10000422, 1) | (unique, 0x1000002f, 1) | inferred |
| 100 | 0x7404b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 101 | 0x7404b8 | (unique, 0x10000169, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 102 | 0x7404b8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7404b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000171, 8), (const, 0x10, 8) | inferred |
| 104 | 0x7404b8 | (unique, 0x10000423, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000423, 8) | (unique, 0xbc00, 8) | inferred |
| 105 | 0x7404c4 | *((unique, 0x100003b1, 8)) = (unique, 0x1000042b, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (unique, 0x1000042b, 8) | exact |
| 106 | 0x7404c4 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x939798, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x939798, 8) | inferred |
| 107 | 0x7404c4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7404c4 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7404c4 | (unique, 0x10000349, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7404c4 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7404c4 | (unique, 0x1000042b, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000039, 8) | inferred |
| 112 | 0x7404c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 113 | 0x7404c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 114 | 0x7404c8 | (unique, 0x10000433, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000433, 8) | (unique, 0xc000, 8) | inferred |
| 115 | 0x7404cc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 116 | 0x7404d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 117 | 0x7404d0 | (unique, 0x10000191, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 118 | 0x7404d0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7404d0 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7404d0 | (unique, 0x10000351, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7404d0 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7404d0 | (unique, 0x10000443, 8) = (unique, 0x1000043b, 8) + (const, 0x4, 8) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x4, 8) | exact |
| 123 | 0x7404d0 | (unique, 0x1000043b, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100003b9, 8) | inferred |
| 124 | 0x7404d0 | (unique, 0xc000, 8) = cast((unique, 0x10000443, 8)) | (unique, 0xc000, 8) | (unique, 0x10000443, 8) | inferred |
| 125 | 0x7404d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 126 | 0x7404d4 | (unique, 0x1000044b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044b, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x7404d8 | *((unique, 0x10000453, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x47c00, 4) | exact |
| 128 | 0x7404d8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 129 | 0x7404d8 | (unique, 0x100001a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 130 | 0x7404d8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7404d8 | (unique, 0x100001c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 132 | 0x7404d8 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7404d8 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7404d8 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7404d8 | (unique, 0x10000361, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7404d8 | (unique, 0x10000371, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7404d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 138 | 0x7404d8 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 139 | 0x7404d8 | (unique, 0x10000463, 8) = (unique, 0x1000045b, 8) + (const, 0x4, 8) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x4, 8) | exact |
| 140 | 0x7404d8 | (unique, 0x10000453, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000453, 8) | (unique, 0xef00, 8) | inferred |
| 141 | 0x7404d8 | (unique, 0x1000045b, 8) = cast((unique, 0x100003d1, 8)) | (unique, 0x1000045b, 8) | (unique, 0x100003d1, 8) | inferred |
| 142 | 0x7404d8 | (unique, 0x73e00, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000463, 8) | inferred |
| 143 | 0x7404dc | *((unique, 0x1000046b, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (unique, 0x59b00, 1) | exact |
| 144 | 0x7404dc | (unique, 0x100001d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 145 | 0x7404dc | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7404dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x7404dc | (unique, 0x1000046b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000046b, 8) | (unique, 0xbc00, 8) | inferred |
| 148 | 0x7404e0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 149 | 0x7404e0 | (unique, 0x100001f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 150 | 0x7404e0 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7404e0 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x10, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001f9, 8), (const, 0x10, 8) | inferred |
| 152 | 0x7404e0 | (unique, 0x1000047b, 8) = (unique, 0x10000473, 8) + (const, 0x4, 8) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x4, 8) | exact |
| 153 | 0x7404e0 | (unique, 0x10000473, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0x10000473, 8) | (unique, 0x100002f1, 8) | inferred |
| 154 | 0x7404e0 | (unique, 0xc000, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047b, 8) | inferred |
| 155 | 0x7404e4 | *((unique, 0x100004db, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (register, 0x4040, 8) | exact |
| 156 | 0x7404e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 157 | 0x7404e4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 158 | 0x7404e4 | (unique, 0x100004db, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004db, 8) | (unique, 0xcb00, 8) | inferred |
| 159 | 0x7404e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x740500 | return (unique, 0x100004e3, 8) |  | (const, 0x0, 8), (unique, 0x100004e3, 8) | inferred |
| 161 | 0x740500 | (unique, 0x100004e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x740400\n0x740434"]
    BB1["Block 1\n0x740480\n0x7404e0"]
    BB2["Block 2\n0x740438\n0x74047c"]
    BB3["Block 3\n0x7404e4\n0x740500"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740400 | 0x740434 | 0 | 2 |
| 1 | 0x740480 | 0x7404e0 | 1 | 1 |
| 2 | 0x740438 | 0x74047c | 1 | 1 |
| 3 | 0x7404e4 | 0x740500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x740400\n0x740437"]
    BB1["Block 1\n0x740438\n0x74047f"]
    BB2["Block 2\n0x740480\n0x7404e3"]
    BB3["Block 3\n0x7404e4\n0x740503"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740400 | 0x740437 | 14 |
| 1 | 0x740438 | 0x74047f | 18 |
| 2 | 0x740480 | 0x7404e3 | 25 |
| 3 | 0x7404e4 | 0x740503 | 8 |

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
| parameter | this | CTaskSimpleSlideToCoord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326090, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100004d3, 8) |
| call_arg | callee: (ram, 0x331540, 8) |
| global_write | addr: (unique, 0x100003b1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000453, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000046b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004db, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100004e3 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleAnim_callee["CTaskSimpleAnim"]
    Clone -->|"call"| CTaskSimpleAnim_callee
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    Clone -->|"call"| CTaskSimpleRunNamedAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x740424` | No | Yes | operator_new |
| `CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x326090` | `0x740440` | No | Yes | CTaskSimpleAnim |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x331540` | `0x7404ac` | No | Yes | CTaskSimpleRunNamedAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883088` | — | — | INDIRECTION | No | Yes |
| `0x8fc050` | — | — | DATA | No | Yes |
| `0x9397a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
