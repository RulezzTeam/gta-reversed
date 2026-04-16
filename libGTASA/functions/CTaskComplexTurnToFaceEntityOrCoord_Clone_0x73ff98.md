# Function: `Clone`

> **Qualified Name:** `CTaskComplexTurnToFaceEntityOrCoord::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ff98` |
| **Signature** | `CTask * Clone(CTaskComplexTurnToFaceEntityOrCoord * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Class** | `CTaskComplexTurnToFaceEntityOrCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x73ff98` .. `0x740053` |

## Function Metadata

**Comment:**

TaskGoTo.h:1565
DWARF DIE: fd1231
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexTurnToFaceEntityOrCoord * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ff98
 * Qualified namespace: CTaskComplexTurnToFaceEntityOrCoord
 * Class / struct (namespace): CTaskComplexTurnToFaceEntityOrCoord
 * Signature: CTask * Clone(CTaskComplexTurnToFaceEntityOrCoord * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: bool | bool
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 */

/* TaskGoTo.h:1565
   DWARF DIE: fd1231
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexTurnToFaceEntityOrCoord * this) */

CTask * __thiscall
CTaskComplexTurnToFaceEntityOrCoord::Clone(CTaskComplexTurnToFaceEntityOrCoord *this)

{
  bool bVar1;
  CTaskComplex *this_00;
  CEntity *this_01;
  float fVar2;
  float fVar3;
  
  bVar1 = this->m_bFacingEntity;
  this_00 = CTask::operator_new(0x38);
  if (bVar1 == false) {
    fVar2 = this->m_fHeadingChangeRateFrac;
    fVar3 = this->m_fHeadingTolerance;
                    /* Begin: inline void
                       CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord *
                       this, CVector * vTarget, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
    CTaskComplex::CTaskComplex(this_00);
    this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
    *(undefined1 *)&this_00[1].super_CTask.m_pParent = 0;
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexTurnToFaceEntityOrCoord_00939630;
    *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = (this->m_vTarget).super_RwV3d.z;
    *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) =
         *(undefined8 *)&(this->m_vTarget).super_RwV3d;
  }
  else {
    this_01 = this->m_pEntity;
    fVar2 = this->m_fHeadingChangeRateFrac;
    fVar3 = this->m_fHeadingTolerance;
                    /* Begin: inline void
                       CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord *
                       this, CEntity * pEntity, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexTurnToFaceEntityOrCoord_00939630;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
    *(undefined1 *)&this_00[1].super_CTask.m_pParent = 1;
    if (this_01 != (CEntity *)0x0) {
      CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    }
  }
  *(float *)&this_00[2].super_CTask._vptr_CTask = fVar2;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar3;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ffb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73ffb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73ffb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3 | `0x73ffc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x73ffc0` | **CBRANCH** | `` | `(ram, 0x740004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73ffc4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73ffc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73ffc8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x73ffc8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x73ffc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73ffc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73ffd0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x73ffe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (unique, 0x100001e5, 8)` | Store value to memory address |
| 13 | `0x73ffe8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x939630, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73ffe8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73ffe8` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73ffe8` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 17 | `0x73ffec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x100001ed, 8)` | Store value to memory address |
| 18 | `0x73ffec` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x73ffec` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73ffec` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73ffec` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 22 | `0x73fff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x1, 1)` | Store value to memory address |
| 23 | `0x73fff0` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x73fff0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73fff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73fff0` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 27 | `0x73fff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x73fff4` | **CBRANCH** | `` | `(ram, 0x740038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73fffc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100001fd, 8)` | Direct function call |
| 30 | `0x73fffc` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x740000` | **BRANCH** | `` | `(ram, 0x740038, 1)` | Unconditional jump to target address |
| 32 | `0x740004` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 33 | `0x740004` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 34 | `0x740004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x740004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74000c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x740018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x740018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x740018` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x740018` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x74001c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x74001c` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x74001c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74001c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74001c` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 46 | `0x740024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x100001b5, 8)` | Store value to memory address |
| 47 | `0x740024` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x939630, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x740024` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x740024` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x740024` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 51 | `0x740028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x740028` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x740028` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x740028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x74002c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x74002c` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x74002c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x74002c` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x4, 8)` | Integer addition |
| 59 | `0x74002c` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 60 | `0x74002c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 61 | `0x740030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 62 | `0x740030` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x740030` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x740030` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 65 | `0x740034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x740034` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x740034` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x740034` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x740034` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x740034` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 71 | `0x740034` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 72 | `0x740038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (register, 0x5100, 4)` | Store value to memory address |
| 73 | `0x740038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 74 | `0x740038` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x740038` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x740038` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x740038` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x740038` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x740038` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x740038` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x740038` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x740038` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Integer addition |
| 83 | `0x740038` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 84 | `0x740038` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 85 | `0x740038` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 86 | `0x74003c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 87 | `0x740050` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000021d, 8)` | Return from current function |
| 88 | `0x740050` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | ? | — | 81 | 283 | 202 |
| fVar2 | (register, 0x5100, 4) | ? | — | 40 | 283 | 243 |
| fVar2 | (register, 0x5100, 4) | ? | — | 113 | 283 | 170 |
| this_01 | (register, 0x40a8, 8) | ? | — | 38 | 388 | 350 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 363 | 330 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 35 | 8 |
| fVar3 | (register, 0x5120, 4) | ? | — | 83 | 287 | 204 |
| fVar3 | (register, 0x5120, 4) | ? | — | 46 | 287 | 241 |
| fVar3 | (register, 0x5120, 4) | ? | — | 119 | 287 | 168 |
| this | (register, 0x4000, 8) | ? | — | 333 | 356 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTurnToFaceEntityOrCoord * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | 0x740038 | STORE@0x740038 |
| fVar3 | (register, 0x5120, 4) | 0x740038 | STORE@0x740038 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 42

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ff98 | — |
| block_1 | BlockNode | B1 | 0x740004 | — |
| block_2 | BlockNode | B2 | 0x73ffc4 | — |
| block_3 | BlockNode | B3 | 0x73fff8 | — |
| block_4 | BlockNode | B4 | 0x740038 | — |
| stmt_0 | StmtNode | load | 0x73ffb0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73ffb0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x73ffb8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ffc0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x73ffc0 | 4 |
| expr_9 | ExprNode | None (ram, 0x740004, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x73ffc4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73ffc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73ffc8 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73ffc8 | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73ffc8 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73ffc8 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | call | 0x73ffd0 | 11 |
| expr_23 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x73ffe8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73ffe8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x939630, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73ffe8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73ffe8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73ffe8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000025, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73ffec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73ffec | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73ffec | 19 |
| expr_39 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73ffec | 20 |
| expr_41 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73ffec | 21 |
| expr_43 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x73fff0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x73fff0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73fff0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73fff0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73fff0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73fff4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x73fff4 | 28 |
| expr_57 | ExprNode | None (ram, 0x740038, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x73fffc | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100001fd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73fffc | 30 |
| expr_61 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x740000 | 31 |
| expr_63 | ExprNode | None (ram, 0x740038, 1) | — | — |
| stmt_64 | StmtNode | load | 0x740004 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_66 | StmtNode | load | 0x740004 | 33 |
| expr_67 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x740004 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x740004 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_72 | StmtNode | call | 0x74000c | 36 |
| expr_73 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x740018 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x740018 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x740018 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x740018 | 40 |
| expr_81 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x74001c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x74001c | 42 |
| expr_85 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74001c | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74001c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74001c | 45 |
| expr_91 | ExprNode | (unique, 0x100001ad, 8) (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x740024 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x740024 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x939630, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x740024 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x740024 | 49 |
| expr_99 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x740024 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x740028 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x740028 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x740028 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x740028 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x74002c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74002c | 56 |
| expr_113 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74002c | 57 |
| expr_115 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74002c | 58 |
| expr_117 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74002c | 59 |
| expr_119 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74002c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_122 | StmtNode | load | 0x740030 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x740030 | 62 |
| expr_125 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x740030 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x740030 | 64 |
| expr_129 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_130 | StmtNode | store | 0x740034 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x740034 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x740034 | 67 |
| expr_135 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x740034 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x740034 | 69 |
| expr_139 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x740034 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x740034 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_144 | StmtNode | store | 0x740038 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | store | 0x740038 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x740038 | 74 |
| expr_149 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x740038 | 75 |
| expr_151 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x740038 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x740038 | 77 |
| expr_155 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x740038 | 78 |
| expr_157 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x740038 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x740038 | 80 |
| expr_161 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x740038 | 81 |
| expr_163 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x740038 | 82 |
| expr_165 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x740038 | 83 |
| expr_167 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x740038 | 84 |
| expr_169 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000195, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x740038 | 85 |
| expr_171 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000215, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74003c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x740050 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x740050 | 88 |
| expr_177 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ffb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73ffb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x73ffb8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 3 | 0x73ffc0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x73ffc0 | if ((unique, 0x31500, 1)) goto (ram, 0x740004, 1) |  | (ram, 0x740004, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x73ffc4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73ffc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x73ffc8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x73ffc8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x73ffc8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x73ffc8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x73ffd0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x73ffe8 | *((unique, 0x1000013d, 8)) = (unique, 0x100001e5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (unique, 0x100001e5, 8) | exact |
| 13 | 0x73ffe8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x939630, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x939630, 8) | inferred |
| 14 | 0x73ffe8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73ffe8 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73ffe8 | (unique, 0x100001e5, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000025, 8) | inferred |
| 17 | 0x73ffec | *((unique, 0x10000145, 8)) = (unique, 0x100001ed, 8) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (unique, 0x100001ed, 8) | exact |
| 18 | 0x73ffec | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x73ffec | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73ffec | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73ffec | (unique, 0x100001ed, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001ed, 8) | (register, 0x40a8, 8) | inferred |
| 22 | 0x73fff0 | *((unique, 0x100001f5, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x1, 1) | exact |
| 23 | 0x73fff0 | (unique, 0x1000006d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x73fff0 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73fff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 26 | 0x73fff0 | (unique, 0x100001f5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001f5, 8) | (unique, 0xbc00, 8) | inferred |
| 27 | 0x73fff4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73fff4 | if ((unique, 0x31600, 1)) goto (ram, 0x740038, 1) |  | (ram, 0x740038, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x73fffc | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x100001fd, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100001fd, 8) | inferred |
| 30 | 0x73fffc | (unique, 0x100001fd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001fd, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x740000 | branch((ram, 0x740038, 1)) |  | (ram, 0x740038, 1) | inferred |
| 32 | 0x740004 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 33 | 0x740004 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 34 | 0x740004 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 35 | 0x740004 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 36 | 0x74000c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x740018 | *((unique, 0x10000155, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 8) | exact |
| 38 | 0x740018 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x740018 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x740018 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 41 | 0x74001c | *((unique, 0x100001ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 1) | exact |
| 42 | 0x74001c | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x74001c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74001c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 45 | 0x74001c | (unique, 0x100001ad, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001ad, 8) | (unique, 0xbc00, 8) | inferred |
| 46 | 0x740024 | *((unique, 0x10000165, 8)) = (unique, 0x100001b5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x100001b5, 8) | exact |
| 47 | 0x740024 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x939630, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x939630, 8) | inferred |
| 48 | 0x740024 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x740024 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 50 | 0x740024 | (unique, 0x100001b5, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000002d, 8) | inferred |
| 51 | 0x740028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x740028 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 53 | 0x740028 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 54 | 0x740028 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 55 | 0x74002c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x74002c | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x74002c | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x10, 8) | inferred |
| 58 | 0x74002c | (unique, 0x100001c5, 8) = (unique, 0x100001bd, 8) + (const, 0x4, 8) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x4, 8) | exact |
| 59 | 0x74002c | (unique, 0x100001bd, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000dd, 8) | inferred |
| 60 | 0x74002c | (unique, 0xc000, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8) | inferred |
| 61 | 0x740030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 62 | 0x740030 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 63 | 0x740030 | (unique, 0x100000f5, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x740030 | (unique, 0x100001cd, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000f5, 8) | inferred |
| 65 | 0x740034 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 66 | 0x740034 | (unique, 0x100000fd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 67 | 0x740034 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 68 | 0x740034 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 69 | 0x740034 | (unique, 0x100001dd, 8) = (unique, 0x100001d5, 8) + (const, 0x4, 8) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | exact |
| 70 | 0x740034 | (unique, 0x100001d5, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000017d, 8) | inferred |
| 71 | 0x740034 | (unique, 0xcb00, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001dd, 8) | inferred |
| 72 | 0x740038 | *((unique, 0x10000205, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (register, 0x5100, 4) | exact |
| 73 | 0x740038 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 74 | 0x740038 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 75 | 0x740038 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 76 | 0x740038 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 77 | 0x740038 | (unique, 0x1000011d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x740038 | (unique, 0x10000125, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 79 | 0x740038 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 80 | 0x740038 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x740038 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x740038 | (unique, 0x10000215, 8) = (unique, 0x1000020d, 8) + (const, 0x4, 8) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | exact |
| 83 | 0x740038 | (unique, 0x10000205, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000018d, 8) | inferred |
| 84 | 0x740038 | (unique, 0x1000020d, 8) = cast((unique, 0x10000195, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000195, 8) | inferred |
| 85 | 0x740038 | (unique, 0x282500, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x282500, 8) | (unique, 0x10000215, 8) | inferred |
| 86 | 0x74003c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x740050 | return (unique, 0x1000021d, 8) |  | (const, 0x0, 8), (unique, 0x1000021d, 8) | inferred |
| 88 | 0x740050 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73ff98\n0x73ffc0"]
    BB1["Block 1\n0x740004\n0x740034"]
    BB2["Block 2\n0x73ffc4\n0x73fff4"]
    BB3["Block 3\n0x73fff8\n0x740000"]
    BB4["Block 4\n0x740038\n0x740050"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ff98 | 0x73ffc0 | 0 | 2 |
| 1 | 0x740004 | 0x740034 | 1 | 1 |
| 2 | 0x73ffc4 | 0x73fff4 | 1 | 2 |
| 3 | 0x73fff8 | 0x740000 | 1 | 1 |
| 4 | 0x740038 | 0x740050 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73ff98\n0x73ffc3"]
    BB1["Block 1\n0x73ffc4\n0x73fff7"]
    BB2["Block 2\n0x73fff8\n0x740003"]
    BB3["Block 3\n0x740004\n0x740037"]
    BB4["Block 4\n0x740038\n0x740053"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ff98 | 0x73ffc3 | 11 |
| 1 | 0x73ffc4 | 0x73fff7 | 13 |
| 2 | 0x73fff8 | 0x740003 | 3 |
| 3 | 0x740004 | 0x740037 | 13 |
| 4 | 0x740038 | 0x740053 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTurnToFaceEntityOrCoord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000021d |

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
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73ffb8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73ffd0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73fffc` | No | Yes | RegisterReference |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74000c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883050` | — | — | INDIRECTION | No | Yes |
| `0x8fbf70` | — | — | DATA | No | Yes |
| `0x939640` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexTurnToFaceEntityOrCoord::Clone | CTaskComplexTurnToFaceEntityOrCoord | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTurnToFaceEntityOrCoord`

```mermaid
classDiagram
    class CTaskComplexTurnToFaceEntityOrCoord {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        bool m_bFacingEntity
        CVector m_vTarget
        float m_fHeadingChangeRateFrac
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
        CreateTask()
        CTaskComplexTurnToFaceEntityOrCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939620`
