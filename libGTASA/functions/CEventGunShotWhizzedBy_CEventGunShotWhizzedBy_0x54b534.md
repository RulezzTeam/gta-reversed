# Function: `CEventGunShotWhizzedBy`

> **Qualified Name:** `CEventGunShotWhizzedBy::CEventGunShotWhizzedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b534` |
| **Signature** | `void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this, CEntity * pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool bIsSilent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunShotWhizzedBy` |
| **Class** | `CEventGunShotWhizzedBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x54b534` .. `0x54b5bf` |

## Function Metadata

**Comment:**

Events.cpp:7055
DWARF DIE: 7bf691
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this, CEntity * pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool bIsSilent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b534
 * Qualified namespace: CEventGunShotWhizzedBy
 * Class / struct (namespace): CEventGunShotWhizzedBy
 * Signature: void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this, CEntity * pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool bIsSilent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CEventGunShotWhizzedBy * | CEventGunShotWhizzedBy
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:7055
   DWARF DIE: 7bf691
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this, CEntity *
   pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool bIsSilent) */

void __thiscall
CEventGunShotWhizzedBy::CEventGunShotWhizzedBy
          (CEventGunShotWhizzedBy *this,CEntity *pFiringEntity,CVector *vShotOrigin,
          CVector *vShotTarget,bool bIsSilent)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  CEntity **ppAddress;
  
                    /* Begin: inline void CEventGunShot(CEventGunShot * this, CEntity *
                       pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)
                       Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  RVar3 = (vShotOrigin->super_RwV3d).x;
  RVar4 = (vShotOrigin->super_RwV3d).y;
  RVar1 = (vShotOrigin->super_RwV3d).z;
  RVar5 = (vShotTarget->super_RwV3d).x;
  RVar6 = (vShotTarget->super_RwV3d).y;
  RVar2 = (vShotTarget->super_RwV3d).z;
  (this->super_CEventGunShot).super_CEventEditableResponse.m_iFacialTaskType = -1;
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventGunShot).super_CEventEditableResponse.super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventGunShot_0092cce0;
  (this->super_CEventGunShot).super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventGunShot).super_CEventEditableResponse.super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventGunShot).super_CEventEditableResponse.super_CEvent.field_0xd =
       0xc801;
  ppAddress = &(this->super_CEventGunShot).m_pFiringEntity;
  *ppAddress = pFiringEntity;
  (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.x = RVar3;
  (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.y = RVar4;
  (this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.z = RVar1;
  (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.x = RVar5;
  (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.y = RVar6;
  (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.z = RVar2;
  (this->super_CEventGunShot).m_bSilent = bIsSilent;
  if (pFiringEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pFiringEntity,ppAddress);
  }
  (this->super_CEventGunShot).super_CEventEditableResponse.super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventGunShot_0092e678;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b548` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x54b548` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54b548` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54b548` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54b548` | **LOAD** | `(unique, 0x1000025a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 5 | `0x54b548` | **LOAD** | `(unique, 0x1000025e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 6 | `0x54b54c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x54b54c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54b54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54b550` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54b550` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54b550` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54b550` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54b550` | **LOAD** | `(unique, 0x100002c2, 4)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 14 | `0x54b550` | **LOAD** | `(unique, 0x100002c6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 15 | `0x54b554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x54b554` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54b554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54b558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 19 | `0x54b558` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54b558` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54b558` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54b574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x1000030a, 8)` | Store value to memory address |
| 23 | `0x54b574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x54b574` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x92cce0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54b574` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54b574` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54b574` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54b574` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54b574` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54b574` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54b574` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54b574` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54b574` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54b574` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54b574` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54b574` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54b574` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54b574` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54b574` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54b574` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54b574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x54b574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0xc801, 3)` | Store value to memory address |
| 43 | `0x54b574` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 44 | `0x54b574` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 45 | `0x54b57c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 46 | `0x54b57c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54b57c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000072, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54b580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x1000025a, 4)` | Store value to memory address |
| 49 | `0x54b580` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54b580` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54b580` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54b580` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54b580` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54b580` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x54b580` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54b580` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54b580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (unique, 0x1000025e, 4)` | Store value to memory address |
| 58 | `0x54b584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x54b584` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54b584` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000009a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54b584` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54b584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x54b588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002c2, 4)` | Store value to memory address |
| 64 | `0x54b588` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54b588` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54b588` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54b588` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54b588` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54b588` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54b588` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54b588` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54b588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x100002c6, 4)` | Store value to memory address |
| 73 | `0x54b58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x54b58c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54b58c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000c2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54b58c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54b58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54b590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 79 | `0x54b590` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54b590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54b594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x54b594` | **CBRANCH** | `` | `(ram, 0x54b5a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x54b5a0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 84 | `0x54b5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x1000031a, 8)` | Store value to memory address |
| 85 | `0x54b5b0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92e678, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54b5b0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54b5b0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54b5b0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54b5b0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54b5b0` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 91 | `0x54b5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 28 | 66 | 38 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 23 | 61 | 38 |
| RVar4 | (unique, 0x1000025e, 4) | ? | — | 239 | 248 | 9 |
| pFiringEntity | (register, 0x4008, 8) | ? | — | 57 | 75 | 18 |
| RVar3 | (unique, 0x1000025a, 4) | ? | — | 59 | 238 | 179 |
| vShotTarget | (register, 0x4018, 8) | ? | — | 168 | 251 | 83 |
| this | (register, 0x4000, 8) | ? | — | 170 | 259 | 89 |
| vShotOrigin | (register, 0x4010, 8) | ? | — | 165 | 236 | 71 |
| bIsSilent | (register, 0x4020, 1) | ? | — | 69 | 69 | 0 |
| RVar6 | (unique, 0x100002c6, 4) | ? | — | 254 | 263 | 9 |
| RVar5 | (unique, 0x100002c2, 4) | ? | — | 64 | 253 | 189 |
| ppAddress | (register, 0x4040, 8) | ? | — | 57 | 197 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFiringEntity | CEntity * | 1 |
| vShotTarget | CVector * | 1 |
| this | CEventGunShotWhizzedBy * | 1 |
| vShotOrigin | CVector * | 1 |
| bIsSilent | bool | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 39

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b534 | — |
| block_1 | BlockNode | B1 | 0x54b598 | — |
| block_2 | BlockNode | B2 | 0x54b5a4 | — |
| stmt_0 | StmtNode | assignment | 0x54b548 | 0 |
| expr_1 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54b548 | 1 |
| expr_3 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b548 | 2 |
| expr_5 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b548 | 3 |
| expr_7 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x54b548 | 4 |
| expr_9 | ExprNode | (unique, 0x1000025a, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54b548 | 5 |
| expr_11 | ExprNode | (unique, 0x1000025e, 4) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_12 | StmtNode | load | 0x54b54c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b54c | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b54c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54b550 | 9 |
| expr_19 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b550 | 10 |
| expr_21 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b550 | 11 |
| expr_23 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b550 | 12 |
| expr_25 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x54b550 | 13 |
| expr_27 | ExprNode | (unique, 0x100002c2, 4) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54b550 | 14 |
| expr_29 | ExprNode | (unique, 0x100002c6, 4) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_30 | StmtNode | load | 0x54b554 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b554 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b554 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x54b558 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x54b558 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b558 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b558 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fa, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x54b574 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_46 | StmtNode | store | 0x54b574 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b574 | 24 |
| expr_49 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x92cce0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b574 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54b574 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b574 | 27 |
| expr_55 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b574 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54b574 | 29 |
| expr_59 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b574 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54b574 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54b574 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54b574 | 33 |
| expr_67 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b574 | 34 |
| expr_69 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54b574 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b574 | 36 |
| expr_73 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b574 | 37 |
| expr_75 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54b574 | 38 |
| expr_77 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b574 | 39 |
| expr_79 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54b574 | 40 |
| expr_81 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0xd, 8) | — | — |
| stmt_82 | StmtNode | store | 0x54b574 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | store | 0x54b574 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0xc801, 3) | — | — |
| stmt_86 | StmtNode | assignment | 0x54b574 | 43 |
| expr_87 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54b574 | 44 |
| expr_89 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000232, 8) | — | — |
| stmt_90 | StmtNode | store | 0x54b57c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54b57c | 46 |
| expr_93 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54b57c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000072, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | store | 0x54b580 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x1000025a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x54b580 | 49 |
| expr_99 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54b580 | 50 |
| expr_101 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54b580 | 51 |
| expr_103 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54b580 | 52 |
| expr_105 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54b580 | 53 |
| expr_107 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54b580 | 54 |
| expr_109 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54b580 | 55 |
| expr_111 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54b580 | 56 |
| expr_113 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x54b580 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (unique, 0x1000025e, 4) | — | — |
| stmt_116 | StmtNode | store | 0x54b584 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x54b584 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54b584 | 60 |
| expr_121 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000009a, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54b584 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54b584 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x54b588 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002c2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x54b588 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54b588 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54b588 | 66 |
| expr_133 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54b588 | 67 |
| expr_135 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54b588 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54b588 | 69 |
| expr_139 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x2c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54b588 | 70 |
| expr_141 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54b588 | 71 |
| expr_143 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | store | 0x54b588 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x100002c6, 4) | — | — |
| stmt_146 | StmtNode | store | 0x54b58c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x54b58c | 74 |
| expr_149 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54b58c | 75 |
| expr_151 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000c2, 8), (const, 0x2c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54b58c | 76 |
| expr_153 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54b58c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54b590 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x54b590 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54b590 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54b594 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x54b594 | 82 |
| expr_165 | ExprNode | None (ram, 0x54b5a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x54b5a0 | 83 |
| expr_167 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | store | 0x54b5b0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54b5b0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92e678, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54b5b0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54b5b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54b5b0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54b5b0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54b5b0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_182 | StmtNode | return | 0x54b5bc | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b548 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x54b548 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54b548 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54b548 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x4, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | inferred |
| 4 | 0x54b548 | (unique, 0x1000025a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025a, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 5 | 0x54b548 | (unique, 0x1000025e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025e, 4) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 6 | 0x54b54c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x54b54c | (unique, 0x10000022, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54b54c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 9 | 0x54b550 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54b550 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54b550 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54b550 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x4, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x4, 8) | inferred |
| 13 | 0x54b550 | (unique, 0x100002c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c2, 4) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 14 | 0x54b550 | (unique, 0x100002c6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c6, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 15 | 0x54b554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x54b554 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b554 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x54b558 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 19 | 0x54b558 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54b558 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54b558 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fa, 8), (const, 0x10, 8) | inferred |
| 22 | 0x54b574 | *((unique, 0x100001b2, 8)) = (unique, 0x1000030a, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x1000030a, 8) | exact |
| 23 | 0x54b574 | *((unique, 0x100001f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 4) | exact |
| 24 | 0x54b574 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x92cce0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x92cce0, 8) | inferred |
| 25 | 0x54b574 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54b574 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54b574 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54b574 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54b574 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54b574 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54b574 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54b574 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 33 | 0x54b574 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x54b574 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 35 | 0x54b574 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54b574 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0xc, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0xc, 8) | inferred |
| 37 | 0x54b574 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54b574 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54b574 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 40 | 0x54b574 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0xd, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0xd, 8) | inferred |
| 41 | 0x54b574 | *((unique, 0x10000212, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | exact |
| 42 | 0x54b574 | *((unique, 0x10000312, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0xc801, 3) | exact |
| 43 | 0x54b574 | (unique, 0x1000030a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000000a, 8) | inferred |
| 44 | 0x54b574 | (unique, 0x10000312, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000232, 8) | inferred |
| 45 | 0x54b57c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 46 | 0x54b57c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x54b57c | (register, 0x4040, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000072, 8), (const, 0x18, 8) | inferred |
| 48 | 0x54b580 | *((unique, 0x1000027a, 8)) = (unique, 0x1000025a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (unique, 0x1000025a, 4) | exact |
| 49 | 0x54b580 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54b580 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x20, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x20, 8) | inferred |
| 51 | 0x54b580 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x54b580 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54b580 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54b580 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x20, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x20, 8) | inferred |
| 55 | 0x54b580 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 56 | 0x54b580 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 57 | 0x54b580 | *((unique, 0x1000029a, 8)) = (unique, 0x1000025e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (unique, 0x1000025e, 4) | exact |
| 58 | 0x54b584 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x54b584 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x54b584 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000009a, 8), (const, 0x20, 8) | inferred |
| 61 | 0x54b584 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 62 | 0x54b584 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 63 | 0x54b588 | *((unique, 0x100002e2, 8)) = (unique, 0x100002c2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (unique, 0x100002c2, 4) | exact |
| 64 | 0x54b588 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54b588 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x2c, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x54b588 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x54b588 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 68 | 0x54b588 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54b588 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x2c, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x54b588 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54b588 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x4, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x4, 8) | inferred |
| 72 | 0x54b588 | *((unique, 0x10000302, 8)) = (unique, 0x100002c6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (unique, 0x100002c6, 4) | exact |
| 73 | 0x54b58c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x54b58c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x54b58c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x2c, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000c2, 8), (const, 0x2c, 8) | inferred |
| 76 | 0x54b58c | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x54b58c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 78 | 0x54b590 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 79 | 0x54b590 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54b590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (const, 0x38, 8) | inferred |
| 81 | 0x54b594 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54b594 | if ((unique, 0x31600, 1)) goto (ram, 0x54b5a4, 1) |  | (ram, 0x54b5a4, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x54b5a0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4040, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x54b5b0 | *((unique, 0x100001d2, 8)) = (unique, 0x1000031a, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (unique, 0x1000031a, 8) | exact |
| 85 | 0x54b5b0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92e678, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92e678, 8) | inferred |
| 86 | 0x54b5b0 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x54b5b0 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x54b5b0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54b5b0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 90 | 0x54b5b0 | (unique, 0x1000031a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000012, 8) | inferred |
| 91 | 0x54b5bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54b534\n0x54b594"]
    BB1["Block 1\n0x54b598\n0x54b5a0"]
    BB2["Block 2\n0x54b5a4\n0x54b5bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b534 | 0x54b594 | 0 | 2 |
| 1 | 0x54b598 | 0x54b5a0 | 1 | 1 |
| 2 | 0x54b5a4 | 0x54b5bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x54b534\n0x54b597"]
    BB1["Block 1\n0x54b598\n0x54b5a3"]
    BB2["Block 2\n0x54b5a4\n0x54b5bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b534 | 0x54b597 | 25 |
| 1 | 0x54b598 | 0x54b5a3 | 3 |
| 2 | 0x54b5a4 | 0x54b5bf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFiringEntity | CEntity * |
| parameter | vShotTarget | CVector * |
| parameter | this | CEventGunShotWhizzedBy * |
| parameter | vShotOrigin | CVector * |
| parameter | bIsSilent | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x10000312, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x10000302, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventGunShotWhizzedBy["CEventGunShotWhizzedBy"]
    CEventGunShotWhizzedBy_caller["CEventGunShotWhizzedBy"]
    CEventGunShotWhizzedBy_caller --> CEventGunShotWhizzedBy
    RegisterReference_callee["RegisterReference"]
    CEventGunShotWhizzedBy -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventGunShotWhizzedBy` | `CEventGunShotWhizzedBy` | `0x327390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54b5a0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944a78` | — | — | DATA | No | Yes |
| `0x32739c` | CEventGunShotWhizzedBy::CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | COMPUTED_CALL | Yes | Yes |
| `0x8748e0` | — | — | INDIRECTION | No | Yes |
| `0x8c07d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGunShotWhizzedBy::CEventGunShotWhizzedBy | CEventGunShotWhizzedBy | WRITE | Yes | Yes |

## Class Context: `CEventGunShotWhizzedBy`

```mermaid
classDiagram
    class CEventGunShotWhizzedBy {
        CEventGunShot super_CEventGunShot
        CEventGunShotWhizzedBy()
        CEventGunShotWhizzedBy()
        virtual ~CEventGunShotWhizzedBy()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e668`
