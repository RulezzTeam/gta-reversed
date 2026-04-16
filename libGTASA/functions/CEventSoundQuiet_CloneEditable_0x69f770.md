# Function: `CloneEditable`

> **Qualified Name:** `CEventSoundQuiet::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f770` |
| **Signature** | `CEvent * CloneEditable(CEventSoundQuiet * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventSoundQuiet` |
| **Class** | `CEventSoundQuiet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x69f770` .. `0x69f837` |

## Function Metadata

**Comment:**

events.h:3160
DWARF DIE: d5baef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventSoundQuiet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f770
 * Qualified namespace: CEventSoundQuiet
 * Class / struct (namespace): CEventSoundQuiet
 * Signature: CEvent * CloneEditable(CEventSoundQuiet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventSoundQuiet * | CEventSoundQuiet
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: _func_int * | _func_int
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* events.h:3160
   DWARF DIE: d5baef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventSoundQuiet * this) */

CEvent * __thiscall CEventSoundQuiet::CloneEditable(CEventSoundQuiet *this)

{
  float fVar1;
  CEventEditableResponse *this_00;
  _func_int *p_Var2;
  _func_int **pp_Var3;
  CEntity *this_01;
  int iVar4;
  
  this_00 = CEvent::operator_new(0x38);
  this_01 = this->m_pEntityMakingSound;
  fVar1 = this->m_Volume;
  iVar4 = this->m_iTimeHeard;
                    /* Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
  CEventEditableResponse::CEventEditableResponse(this_00);
  (this_00->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  this_00[1].super_CEvent._vptr_CEvent = (_func_int **)this_01;
  this_00[1].super_CEvent.m_iAccumulatedTime = (int)fVar1;
  *(int *)&this_00[1].super_CEvent.m_bIsPersistent = iVar4;
  *(RwReal *)&this_00[2].super_CEvent._vptr_CEvent = (this->m_vTargetPosAtHeardTime).super_RwV3d.z;
  *(undefined8 *)&this_00[1].m_iFacialTaskType =
       *(undefined8 *)&(this->m_vTargetPosAtHeardTime).super_RwV3d;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 1));
    iVar4 = *(int *)&this_00[1].super_CEvent.m_bIsPersistent;
  }
  if (iVar4 == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pp_Var3 = this_00[1].super_CEvent._vptr_CEvent;
    *(uint32 *)&this_00[1].super_CEvent.m_bIsPersistent = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    p_Var2 = pp_Var3[3];
    pp_Var3 = pp_Var3 + 1;
    if (p_Var2 != (_func_int *)0x0) {
      pp_Var3 = (_func_int **)(p_Var2 + 0x30);
    }
    *(undefined4 *)&this_00[2].super_CEvent._vptr_CEvent = *(undefined4 *)(pp_Var3 + 1);
    *(_func_int **)&this_00[1].m_iFacialTaskType = *pp_Var3;
  }
  return &this_00->super_CEvent;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f78c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x69f78c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x69f790` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x69f790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69f794` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x69f794` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x69f794` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69f794` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69f79c` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x69f79c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x69f7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (unique, 0x100001b6, 8)` | Store value to memory address |
| 11 | `0x69f7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x69f7b0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69f7b0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69f7b0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69f7b0` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 16 | `0x69f7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x100001be, 8)` | Store value to memory address |
| 17 | `0x69f7b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x69f7b4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x69f7b4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69f7b4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69f7b4` | **CAST** | `(unique, 0x100001be, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 22 | `0x69f7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001c6, 4)` | Store value to memory address |
| 23 | `0x69f7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 24 | `0x69f7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x69f7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x69f7b8` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x69f7b8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69f7b8` | **PTRADD** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x69f7b8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69f7b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69f7b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000007e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69f7b8` | **CAST** | `(unique, 0x100001c6, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 33 | `0x69f7b8` | **CAST** | `(unique, 0x100001ca, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 34 | `0x69f7bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x69f7bc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69f7bc` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x69f7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69f7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x69f7c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x69f7c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x69f7c0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69f7c0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69f7c0` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 44 | `0x69f7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 45 | `0x69f7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69f7c4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69f7c4` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 48 | `0x69f7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (register, 0x4040, 8)` | Store value to memory address |
| 49 | `0x69f7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x69f7c8` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x69f7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69f7c8` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 53 | `0x69f7cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x69f7cc` | **CBRANCH** | `` | `(ram, 0x69f7dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x69f7d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ea, 8)` | Direct function call |
| 56 | `0x69f7d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x69f7d4` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 58 | `0x69f7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 59 | `0x69f7d8` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x69f7d8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69f7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69f7d8` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 63 | `0x69f7dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 64 | `0x69f7dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x69f7dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x69f7e0` | **CBRANCH** | `` | `(ram, 0x69f820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x69f7ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 68 | `0x69f7ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x69f7ec` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x69f7ec` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69f7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 72 | `0x69f7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x69f7f4` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x69f7f4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x69f7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69f7f4` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x69f7f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x69f7f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x69f7fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x69f800` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x69f804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x69f808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x69f808` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a6, 8), (unique, 0x100001ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x69f808` | **COPY** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x69f808` | **COPY** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000202, 8)` | Direct copy/assignment of a value |
| 86 | `0x69f808` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x69f80c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 88 | `0x69f80c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x69f80c` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x69f810` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x69f810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69f814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x69f814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x69f814` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x69f814` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69f814` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69f814` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 98 | `0x69f818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 99 | `0x69f81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 100 | `0x69f81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x69f81c` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x69f820` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x69f820` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x69f834` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000222, 8)` | Return from current function |
| 105 | `0x69f834` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x69f834` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 330 | 346 | 16 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 380 | 345 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 40 | 277 | 237 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 84 | 277 | 193 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 91 | 277 | 186 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 37 | 381 | 344 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 361 | 328 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 109 | 129 | 20 |
| pp_Var3 | (unique, 0x3b500, 8) | ? | — | 151 | 358 | 207 |
| pp_Var3 | (unique, 0x100001a6, 8) | ? | — | 193 | 377 | 184 |
| pp_Var3 | (unique, 0x100001ae, 8) | ? | — | 193 | 378 | 185 |
| pp_Var3 | (register, 0x4048, 8) | ? | — | 102 | 376 | 274 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSoundQuiet * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40b0, 4) | 0x69f7dc | INT_EQUAL@0x69f7dc |
| pp_Var3 | (unique, 0x3b500, 8) | 0x69f808 | PTRADD@0x69f80c, LOAD@0x69f818 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f770 | — |
| block_1 | BlockNode | B1 | 0x69f7d0 | — |
| block_2 | BlockNode | B2 | 0x69f7dc | — |
| block_3 | BlockNode | B3 | 0x69f7e4 | — |
| block_4 | BlockNode | B4 | 0x69f808 | — |
| block_5 | BlockNode | B5 | 0x69f808 | — |
| block_6 | BlockNode | B6 | 0x69f820 | — |
| stmt_0 | StmtNode | call | 0x69f78c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f78c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | load | 0x69f790 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f790 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x69f794 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69f794 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69f794 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69f794 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | call | 0x69f79c | 8 |
| expr_17 | ExprNode | None (ram, 0x319300, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69f79c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | store | 0x69f7b0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69f7b0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69f7b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x932228, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69f7b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69f7b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69f7b0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000026, 8) | — | — |
| stmt_32 | StmtNode | store | 0x69f7b4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x100001be, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69f7b4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69f7b4 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69f7b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69f7b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69f7b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001be, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x69f7b8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001c6, 4) | — | — |
| stmt_46 | StmtNode | store | 0x69f7b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x48000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69f7b8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69f7b8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69f7b8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69f7b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69f7b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f7b8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69f7b8 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69f7b8 | 31 |
| expr_63 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000007e, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69f7b8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001c6, 4) (unique, 0x47c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69f7b8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x73e00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x69f7bc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69f7bc | 35 |
| expr_71 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69f7bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69f7bc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x69f7c0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69f7c0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69f7c0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69f7c0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69f7c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69f7c0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000166, 8) | — | — |
| stmt_88 | StmtNode | load | 0x69f7c4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69f7c4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69f7c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69f7c4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_96 | StmtNode | store | 0x69f7c8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69f7c8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69f7c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69f7c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69f7c8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69f7cc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x69f7cc | 54 |
| expr_109 | ExprNode | None (ram, 0x69f7dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x69f7d4 | 55 |
| expr_111 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69f7d4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69f7d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | load | 0x69f7d8 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69f7d8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69f7d8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69f7d8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69f7d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69f7dc | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69f7dc | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69f7dc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x69f7e0 | 66 |
| expr_133 | ExprNode | None (ram, 0x69f820, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x69f7ec | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69f7ec | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69f7ec | 69 |
| expr_139 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69f7ec | 70 |
| expr_141 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x69f7f4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x69f7f4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x69f7f4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69f7f4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69f7f4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69f7f4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | load | 0x69f7f8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69f7f8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69f7fc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69f800 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69f804 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x69f808 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x69f808 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a6, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69f808 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69f808 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000202, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69f808 | 86 |
| expr_173 | ExprNode | (unique, 0x10000202, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x69f80c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69f80c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69f80c | 89 |
| expr_179 | ExprNode | (unique, 0x1000020a, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69f810 | 90 |
| expr_181 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69f810 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | store | 0x69f814 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69f814 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x69f814 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69f814 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69f814 | 96 |
| expr_193 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69f814 | 97 |
| expr_195 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000186, 8) | — | — |
| stmt_196 | StmtNode | load | 0x69f818 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | store | 0x69f81c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69f81c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69f81c | 101 |
| expr_203 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69f820 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69f820 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | return | 0x69f834 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (unique, 0x10000222, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x69f834 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69f834 | 106 |
| expr_213 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f78c | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x38, 8) | inferred |
| 1 | 0x69f78c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 2 | 0x69f790 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x69f790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x69f794 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x69f794 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x69f794 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x69f794 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x69f79c | (ram, 0x319300, 8)((register, 0x4000, 8)) |  | (ram, 0x319300, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x69f79c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x69f7b0 | *((unique, 0x10000136, 8)) = (unique, 0x100001b6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (unique, 0x100001b6, 8) | exact |
| 11 | 0x69f7b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x69f7b0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 13 | 0x69f7b0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x69f7b0 | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 15 | 0x69f7b0 | (unique, 0x100001b6, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000026, 8) | inferred |
| 16 | 0x69f7b4 | *((unique, 0x1000013e, 8)) = (unique, 0x100001be, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x100001be, 8) | exact |
| 17 | 0x69f7b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x69f7b4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x69f7b4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69f7b4 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 21 | 0x69f7b4 | (unique, 0x100001be, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001be, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x69f7b8 | *((unique, 0xef00, 8)) = (unique, 0x100001c6, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100001c6, 4) | exact |
| 23 | 0x69f7b8 | *((unique, 0x100001ca, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x48000, 4) | exact |
| 24 | 0x69f7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 25 | 0x69f7b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 26 | 0x69f7b8 | (unique, 0x1000005e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x69f7b8 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x69f7b8 | (unique, 0x10000076, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x69f7b8 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69f7b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 31 | 0x69f7b8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000007e, 8), (const, 0xc, 8) | inferred |
| 32 | 0x69f7b8 | (unique, 0x100001c6, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100001c6, 4) | (unique, 0x47c00, 4) | inferred |
| 33 | 0x69f7b8 | (unique, 0x100001ca, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100001ca, 8) | (unique, 0x73e00, 8) | inferred |
| 34 | 0x69f7bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x69f7bc | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x69f7bc | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 37 | 0x69f7bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 38 | 0x69f7c0 | *((unique, 0x100001d2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x69f7c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 40 | 0x69f7c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x69f7c0 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x69f7c0 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 43 | 0x69f7c0 | (unique, 0x100001d2, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000166, 8) | inferred |
| 44 | 0x69f7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 45 | 0x69f7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x69f7c4 | (unique, 0x100000b6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69f7c4 | (unique, 0x100001da, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000b6, 8) | inferred |
| 48 | 0x69f7c8 | *((unique, 0x100001e2, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (register, 0x4040, 8) | exact |
| 49 | 0x69f7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 50 | 0x69f7c8 | (unique, 0x100000be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x69f7c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x10, 8) | inferred |
| 52 | 0x69f7c8 | (unique, 0x100001e2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001e2, 8) | (unique, 0xc200, 8) | inferred |
| 53 | 0x69f7cc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x69f7cc | if ((unique, 0x31600, 1)) goto (ram, 0x69f7dc, 1) |  | (ram, 0x69f7dc, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x69f7d4 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x100001ea, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x100001ea, 8) | inferred |
| 56 | 0x69f7d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 57 | 0x69f7d4 | (unique, 0x100001ea, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ea, 8) | (register, 0x4008, 8) | inferred |
| 58 | 0x69f7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 59 | 0x69f7d8 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 60 | 0x69f7d8 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 61 | 0x69f7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0xc, 8) | inferred |
| 62 | 0x69f7d8 | (unique, 0x100001f2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f2, 8) | (unique, 0xc000, 8) | inferred |
| 63 | 0x69f7dc | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | inferred |
| 64 | 0x69f7dc | (register, 0x40b0, 4) = phi((unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x40b0, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x69f7dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x69f7e0 | if ((register, 0x108, 1)) goto (ram, 0x69f820, 1) |  | (ram, 0x69f820, 1), (register, 0x108, 1) | inferred |
| 67 | 0x69f7ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 68 | 0x69f7ec | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x69f7ec | (unique, 0x100000ee, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 70 | 0x69f7ec | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 71 | 0x69f7f4 | *((unique, 0x100001fa, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (ram, 0xcdc558, 4) | exact |
| 72 | 0x69f7f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 73 | 0x69f7f4 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x69f7f4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 75 | 0x69f7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0xc, 8) | inferred |
| 76 | 0x69f7f4 | (unique, 0x100001fa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001fa, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x69f7f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x69f7f8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 79 | 0x69f7fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x69f800 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 81 | 0x69f804 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x69f808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x69f808 | (unique, 0x3b500, 8) = phi((unique, 0x100001a6, 8), (unique, 0x100001ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a6, 8), (unique, 0x100001ae, 8) | inferred |
| 84 | 0x69f808 | (unique, 0x100001a6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x69f808 | (unique, 0x100001ae, 8) = copy((unique, 0x10000202, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000202, 8) | inferred |
| 86 | 0x69f808 | (unique, 0x10000202, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000202, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x69f80c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 88 | 0x69f80c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 89 | 0x69f80c | (unique, 0x1000020a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000020a, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x69f810 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 91 | 0x69f810 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 92 | 0x69f814 | *((unique, 0x10000212, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x69f814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 94 | 0x69f814 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 95 | 0x69f814 | (unique, 0x1000012e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x69f814 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x69f814 | (unique, 0x10000212, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000186, 8) | inferred |
| 98 | 0x69f818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 99 | 0x69f81c | *((unique, 0x1000021a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (register, 0x4040, 8) | exact |
| 100 | 0x69f81c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 101 | 0x69f81c | (unique, 0x1000021a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021a, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x69f820 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x69f820 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x69f834 | return (unique, 0x10000222, 8) |  | (const, 0x0, 8), (unique, 0x10000222, 8) | inferred |
| 105 | 0x69f834 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x69f834 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x69f770\n0x69f7cc"]
    BB1["Block 1\n0x69f7d0\n0x69f7d8"]
    BB2["Block 2\n0x69f7dc\n0x69f7e0"]
    BB3["Block 3\n0x69f7e4\n0x69f808"]
    BB4["Block 4\n0x69f808\n0x69f808"]
    BB5["Block 5\n0x69f808\n0x69f81c"]
    BB6["Block 6\n0x69f820\n0x69f834"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f770 | 0x69f7cc | 0 | 2 |
| 1 | 0x69f7d0 | 0x69f7d8 | 1 | 1 |
| 2 | 0x69f7dc | 0x69f7e0 | 2 | 2 |
| 3 | 0x69f7e4 | 0x69f808 | 1 | 2 |
| 4 | 0x69f808 | 0x69f808 | 1 | 1 |
| 5 | 0x69f808 | 0x69f81c | 2 | 1 |
| 6 | 0x69f820 | 0x69f834 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69f770\n0x69f7cf"]
    BB1["Block 1\n0x69f7d0\n0x69f7db"]
    BB2["Block 2\n0x69f7dc\n0x69f7e3"]
    BB3["Block 3\n0x69f7e4\n0x69f81f"]
    BB4["Block 4\n0x69f820\n0x69f837"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f770 | 0x69f7cf | 24 |
| 1 | 0x69f7d0 | 0x69f7db | 3 |
| 2 | 0x69f7dc | 0x69f7e3 | 2 |
| 3 | 0x69f7e4 | 0x69f81f | 15 |
| 4 | 0x69f820 | 0x69f837 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSoundQuiet * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000222 |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    operator_new_callee["operator_new"]
    CloneEditable -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    CloneEditable -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x69f78c` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x69f79c` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x69f7d4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cee0` | — | — | INDIRECTION | No | Yes |
| `0x8e30b8` | — | — | DATA | No | Yes |
| `0x9322b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventSoundQuiet::CloneEditable | CEventSoundQuiet | WRITE | Yes | Yes |

## Class Context: `CEventSoundQuiet`

```mermaid
classDiagram
    class CEventSoundQuiet {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pEntityMakingSound
        float m_Volume
        int m_iTimeHeard
        CVector m_vTargetPosAtHeardTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventSoundQuiet()
        virtual ~CEventSoundQuiet()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932218`
