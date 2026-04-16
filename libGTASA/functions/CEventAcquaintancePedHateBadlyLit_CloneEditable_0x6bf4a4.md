# Function: `CloneEditable`

> **Qualified Name:** `CEventAcquaintancePedHateBadlyLit::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf4a4` |
| **Signature** | `CEvent * CloneEditable(CEventAcquaintancePedHateBadlyLit * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventAcquaintancePedHateBadlyLit` |
| **Class** | `CEventAcquaintancePedHateBadlyLit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6bf4a4` .. `0x6bf54b` |

## Function Metadata

**Comment:**

Events.h:1585
DWARF DIE: deb49b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventAcquaintancePedHateBadlyLit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf4a4
 * Qualified namespace: CEventAcquaintancePedHateBadlyLit
 * Class / struct (namespace): CEventAcquaintancePedHateBadlyLit
 * Signature: CEvent * CloneEditable(CEventAcquaintancePedHateBadlyLit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEventAcquaintancePed * | CEventAcquaintancePed
 * TYPE: CEventAcquaintancePedHateBadlyLit * | CEventAcquaintancePedHateBadlyLit
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1585
   DWARF DIE: deb49b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventAcquaintancePedHateBadlyLit * this) */

CEvent * __thiscall
CEventAcquaintancePedHateBadlyLit::CloneEditable(CEventAcquaintancePedHateBadlyLit *this)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CEventAcquaintancePed *this_00;
  CMatrix *pCVar3;
  CPed *pAcquaintancePed;
  
  this_00 = CEvent::operator_new(0x30);
  pAcquaintancePed = (this->super_CEventAcquaintancePed).m_pAcquaintancePed;
  iVar2 = this->m_iTimeSpotted;
                    /* Begin: inline void
                       CEventAcquaintancePedHateBadlyLit(CEventAcquaintancePedHateBadlyLit * this,
                       CPed * pAcquaintancePed, int iTimeSpotted, CVector * vTargetPosAtSpotTime) */
  CEventAcquaintancePed::CEventAcquaintancePed(this_00,pAcquaintancePed);
  *(int *)&this_00[1].super_CEventEditableResponse.super_CEvent._vptr_CEvent = iVar2;
  (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAcquaintancePed_00932a90;
  *(RwReal *)&this_00[1].super_CEventEditableResponse.super_CEvent.m_bIsPersistent =
       (this->m_vTargetPosAtSpotTime).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].super_CEventEditableResponse.super_CEvent._vptr_CEvent + 4) =
       *(undefined8 *)&(this->m_vTargetPosAtSpotTime).super_RwV3d;
  if (iVar2 == -1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    *(uint32 *)&this_00[1].super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         CTimer::m_snTimeInMilliseconds;
    pCVar3 = (pAcquaintancePed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pAcquaintancePed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    *(RwReal *)&this_00[1].super_CEventEditableResponse.super_CEvent.m_bIsPersistent =
         (pCVar1->m_translate).super_RwV3d.z;
    *(undefined8 *)((long)&this_00[1].super_CEventEditableResponse.super_CEvent._vptr_CEvent + 4) =
         *(undefined8 *)&(pCVar1->m_translate).super_RwV3d;
  }
  return (CEvent *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6bf4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6bf4c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6bf4c0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bf4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf4c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6bf4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bf4d0` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 8 | `0x6bf4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6bf4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x6bf4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6bf4dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6bf4dc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bf4dc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bf4dc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bf4dc` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 16 | `0x6bf4e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x6bf4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x1000026c, 8)` | Store value to memory address |
| 18 | `0x6bf4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6bf4e8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x932a90, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bf4e8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bf4e8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bf4e8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bf4e8` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x6bf4ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6bf4ec` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bf4ec` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bf4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bf4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x6bf4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6bf4f0` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6bf4f0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bf4f0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bf4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bf4f0` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x6bf4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 36 | `0x6bf4f4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bf4f4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bf4f4` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 39 | `0x6bf4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x6bf4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6bf4f8` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6bf4f8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bf4f8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bf4f8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bf4f8` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x6bf4f8` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 47 | `0x6bf4f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 48 | `0x6bf4fc` | **CBRANCH** | `` | `(ram, 0x6bf538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6bf508` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bf508` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bf508` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bf508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bf510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 54 | `0x6bf510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6bf510` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6bf510` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bf510` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bf510` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6bf510` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 60 | `0x6bf514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6bf514` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bf514` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6bf514` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6bf514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000214, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bf518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bf51c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6bf520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6bf520` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000254, 8), (unique, 0x1000025c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6bf520` | **COPY** | `(unique, 0x10000254, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x6bf520` | **COPY** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000029c, 8)` | Direct copy/assignment of a value |
| 71 | `0x6bf520` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x6bf524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6bf524` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6bf524` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6bf524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6bf528` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6bf528` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bf528` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6bf528` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6bf528` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x6bf528` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 82 | `0x6bf528` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 83 | `0x6bf52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 84 | `0x6bf52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6bf52c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6bf52c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bf52c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6bf52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6bf52c` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x6bf530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 91 | `0x6bf530` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bf530` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6bf530` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 94 | `0x6bf534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 8)` | Store value to memory address |
| 95 | `0x6bf534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6bf538` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x6bf538` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6bf548` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002c4, 8)` | Return from current function |
| 99 | `0x6bf548` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 100 | `0x6bf548` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 92 | 265 | 173 |
| pAcquaintancePed | (register, 0x40a0, 8) | ? | — | 32 | 263 | 231 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 34 | 50 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 271 | 241 |
| this | (register, 0x4000, 8) | ? | — | 243 | 254 | 11 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 164 | 274 | 110 |
| pCVar1 | (unique, 0x10000254, 8) | ? | — | 164 | 313 | 149 |
| pCVar1 | (unique, 0x1000025c, 8) | ? | — | 164 | 314 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAcquaintancePedHateBadlyLit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bf520 | PTRSUB@0x6bf524, PTRSUB@0x6bf530 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 31

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf4a4 | — |
| block_1 | BlockNode | B1 | 0x6bf500 | — |
| block_2 | BlockNode | B2 | 0x6bf520 | — |
| block_3 | BlockNode | B3 | 0x6bf520 | — |
| block_4 | BlockNode | B4 | 0x6bf538 | — |
| stmt_0 | StmtNode | call | 0x6bf4bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf4bc | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6bf4c0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bf4c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf4c0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6bf4c4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf4c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6bf4d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x31a950, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bf4d0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6bf4dc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bf4dc | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bf4dc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bf4dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf4dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bf4dc | 14 |
| expr_29 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bf4dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bf4e0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6bf4e8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bf4e8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bf4e8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x932a90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bf4e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bf4e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bf4e8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bf4e8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6bf4ec | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bf4ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bf4ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bf4ec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6bf4f0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bf4f0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bf4f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bf4f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bf4f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bf4f0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bf4f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000274, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6bf4f4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bf4f4 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bf4f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bf4f4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000084, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6bf4f8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bf4f8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bf4f8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bf4f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bf4f8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bf4f8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bf4f8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bf4f8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bf4f8 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6bf4fc | 48 |
| expr_97 | ExprNode | None (ram, 0x6bf538, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bf508 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bf508 | 50 |
| expr_101 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bf508 | 51 |
| expr_103 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bf508 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6bf510 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bf510 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bf510 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bf510 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bf510 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bf510 | 58 |
| expr_117 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bf510 | 59 |
| expr_119 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6bf514 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bf514 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bf514 | 62 |
| expr_125 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bf514 | 63 |
| expr_127 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bf514 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000214, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bf518 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bf51c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6bf520 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bf520 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bf520 | 69 |
| expr_139 | ExprNode | (unique, 0x10000254, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bf520 | 70 |
| expr_141 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bf520 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6bf524 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bf524 | 73 |
| expr_147 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bf524 | 74 |
| expr_149 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bf524 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bf528 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bf528 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bf528 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bf528 | 79 |
| expr_159 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bf528 | 80 |
| expr_161 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bf528 | 81 |
| expr_163 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bf528 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6bf52c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bf52c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bf52c | 85 |
| expr_171 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bf52c | 86 |
| expr_173 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bf52c | 87 |
| expr_175 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bf52c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bf52c | 89 |
| expr_179 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6bf530 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bf530 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bf530 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bf530 | 93 |
| expr_187 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6bf534 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bf534 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bf538 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bf538 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | return | 0x6bf548 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (unique, 0x100002c4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bf548 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bf548 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf4bc | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6bf4bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x6bf4c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6bf4c0 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bf4c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6bf4c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6bf4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6bf4d0 | (ram, 0x31a950, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x31a950, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x6bf4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 9 | 0x6bf4dc | *((unique, 0x10000264, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x6bf4dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x6bf4dc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6bf4dc | (unique, 0x10000044, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bf4dc | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bf4dc | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bf4dc | (unique, 0x10000264, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001cc, 8) | inferred |
| 16 | 0x6bf4e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x6bf4e8 | *((unique, 0x100001d4, 8)) = (unique, 0x1000026c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x1000026c, 8) | exact |
| 18 | 0x6bf4e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x6bf4e8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x932a90, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x932a90, 8) | inferred |
| 20 | 0x6bf4e8 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bf4e8 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6bf4e8 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6bf4e8 | (unique, 0x1000026c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x6bf4ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6bf4ec | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x6bf4ec | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6bf4ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6bf4f0 | *((unique, 0x10000274, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x6bf4f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 30 | 0x6bf4f0 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6bf4f0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bf4f0 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6bf4f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0xc, 8) | inferred |
| 34 | 0x6bf4f0 | (unique, 0x10000274, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000274, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x6bf4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 36 | 0x6bf4f4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 37 | 0x6bf4f4 | (unique, 0x10000084, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bf4f4 | (unique, 0x1000027c, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000084, 8) | inferred |
| 39 | 0x6bf4f8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 40 | 0x6bf4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 41 | 0x6bf4f8 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6bf4f8 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bf4f8 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6bf4f8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6bf4f8 | (unique, 0x1000028c, 8) = (unique, 0x10000284, 8) + (const, 0x4, 8) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x4, 8) | exact |
| 46 | 0x6bf4f8 | (unique, 0x10000284, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001ec, 8) | inferred |
| 47 | 0x6bf4f8 | (unique, 0xcb00, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028c, 8) | inferred |
| 48 | 0x6bf4fc | if ((register, 0x108, 1)) goto (ram, 0x6bf538, 1) |  | (ram, 0x6bf538, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6bf508 | (unique, 0x100000a4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bf508 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bf508 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6bf508 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6bf510 | *((unique, 0x10000294, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (ram, 0xcdc558, 4) | exact |
| 54 | 0x6bf510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 55 | 0x6bf510 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6bf510 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6bf510 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6bf510 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6bf510 | (unique, 0x10000294, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000020c, 8) | inferred |
| 60 | 0x6bf514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6bf514 | (unique, 0x100000c4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6bf514 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6bf514 | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6bf514 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000214, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6bf518 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 66 | 0x6bf51c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6bf520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6bf520 | (unique, 0x3b500, 8) = phi((unique, 0x10000254, 8), (unique, 0x1000025c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000254, 8), (unique, 0x1000025c, 8) | inferred |
| 69 | 0x6bf520 | (unique, 0x10000254, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000254, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x6bf520 | (unique, 0x1000025c, 8) = copy((unique, 0x1000029c, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000029c, 8) | inferred |
| 71 | 0x6bf520 | (unique, 0x1000029c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x6bf524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6bf524 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6bf524 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6bf524 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6bf528 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6bf528 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bf528 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6bf528 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6bf528 | (unique, 0x100002ac, 8) = (unique, 0x100002a4, 8) + (const, 0x4, 8) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x4, 8) | exact |
| 81 | 0x6bf528 | (unique, 0x100002a4, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000022c, 8) | inferred |
| 82 | 0x6bf528 | (unique, 0x23700, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ac, 8) | inferred |
| 83 | 0x6bf52c | *((unique, 0x100002b4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x48f00, 4) | exact |
| 84 | 0x6bf52c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 85 | 0x6bf52c | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 86 | 0x6bf52c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6bf52c | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6bf52c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0xc, 8) | inferred |
| 89 | 0x6bf52c | (unique, 0x100002b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b4, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x6bf530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 91 | 0x6bf530 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6bf530 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6bf530 | (unique, 0x100002bc, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001c4, 8) | inferred |
| 94 | 0x6bf534 | *((unique, 0x23700, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 8) | exact |
| 95 | 0x6bf534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 96 | 0x6bf538 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x6bf538 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x6bf548 | return (unique, 0x100002c4, 8) |  | (const, 0x0, 8), (unique, 0x100002c4, 8) | inferred |
| 99 | 0x6bf548 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 100 | 0x6bf548 | (unique, 0x100002c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c4, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf4a4\n0x6bf4fc"]
    BB1["Block 1\n0x6bf500\n0x6bf520"]
    BB2["Block 2\n0x6bf520\n0x6bf520"]
    BB3["Block 3\n0x6bf520\n0x6bf534"]
    BB4["Block 4\n0x6bf538\n0x6bf548"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf4a4 | 0x6bf4fc | 0 | 2 |
| 1 | 0x6bf500 | 0x6bf520 | 1 | 2 |
| 2 | 0x6bf520 | 0x6bf520 | 1 | 1 |
| 3 | 0x6bf520 | 0x6bf534 | 2 | 1 |
| 4 | 0x6bf538 | 0x6bf548 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf4a4\n0x6bf4ff"]
    BB1["Block 1\n0x6bf500\n0x6bf537"]
    BB2["Block 2\n0x6bf538\n0x6bf54b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf4a4 | 0x6bf4ff | 23 |
| 1 | 0x6bf500 | 0x6bf537 | 14 |
| 2 | 0x6bf538 | 0x6bf54b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventAcquaintancePedHateBadlyLit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x10000274, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002c4 |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    operator_new_callee["operator_new"]
    CloneEditable -->|"call"| operator_new_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CloneEditable -->|"call"| CEventAcquaintancePed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6bf4bc` | No | Yes | operator_new |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6bf4d0` | No | Yes | CEventAcquaintancePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dd80` | — | — | INDIRECTION | No | Yes |
| `0x8e6cf8` | — | — | DATA | No | Yes |
| `0x932b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventAcquaintancePedHateBadlyLit::CloneEditable | CEventAcquaintancePedHateBadlyLit | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePedHateBadlyLit`

```mermaid
classDiagram
    class CEventAcquaintancePedHateBadlyLit {
        CEventAcquaintancePed super_CEventAcquaintancePed
        int m_iTimeSpotted
        CVector m_vTargetPosAtSpotTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedHateBadlyLit()
        virtual GetEventType()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932a80`
