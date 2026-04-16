# Function: `ProcessControl`

> **Qualified Name:** `CCopPed::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694464` |
| **Signature** | `void ProcessControl(CCopPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x694464` .. `0x6945f7` |

## Function Metadata

**Comment:**

CopPed.cpp:302
DWARF DIE: d24781
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CCopPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694464
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void ProcessControl(CCopPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: ProcessControl @ 0x31f920 | CPed
 * CALLEE: Update @ 0x31f310 | CWeapon
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetGameCamPosition @ 0x31c270 | CCamera
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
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
 * TYPE: bool | bool
 * TYPE: CWanted * | CWanted
 * TYPE: CEntity * | CEntity
 * TYPE: CCopPed * | CCopPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:302
   DWARF DIE: d24781
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CCopPed * this) */

void __thiscall CCopPed::ProcessControl(CCopPed *this)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CWanted *pCVar3;
  CPedIntelligence *this_00;
  CVector *vecStart;
  CMatrix *pCVar4;
  CVector local_60;
  CColPoint CStack_50;
  CEntity *local_18;
  
  pCVar3 = FindPlayerWanted(-1);
  if ((pCVar3->m_WantedLevel != WANTED_CLEAN) &&
     (this_00 = (this->super_CPed).m_pPedIntelligence, this_00->m_iDecisionMakerType == 7)) {
    CPedIntelligence::SetPedDecisionMakerType(this_00,1);
  }
  CPed::ProcessControl(&this->super_CPed);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  if ((((*(byte *)&(this->super_CPed).super_CPhysical.super_CEntity.m_nFlags >> 6 & 1) == 0) &&
      ((this->super_CPed).m_nPedState != PED_DEAD)) &&
     (CWeapon::Update((CWeapon *)
                      &(this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].
                       m_eWeaponType,&this->super_CPed), (this->super_CPed).m_nPedState != PED_DIE))
  {
    if ((this->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) {
      CPed::Say(&this->super_CPed,0xdc,0,1.0,'\0','\0','\0');
    }
    if ((this->super_CPed).field_0x985 != '\0') {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: bool bRemove@[???] */
      bVar2 = CEntity::GetIsOnScreen((CEntity *)this);
      if (!bVar2) {
                    /* WARNING: Could not recover jumptable at 0x006945f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x16])
                  (this);
        return;
      }
      if ((CTimer::m_FrameCounter + (this->super_CPed).super_CPhysical.super_CEntity.RandomSeed &
          0x1f) == 0x11) {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint cColPoint@[???] */
        local_18 = (CEntity *)0x0;
        vecStart = CCamera::GetGameCamPosition(&TheCamera);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
        local_60.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + 0.0;
        local_60.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + 0.0;
        local_60.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + 0.7;
        CWorld::ProcessLineOfSight
                  (vecStart,&local_60,&CStack_50,&local_18,true,false,false,false,false,false,false,
                   false);
        if (local_18 != (CEntity *)0x0) {
          (*(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x16]
          )(this);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69447c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x69447c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x694480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x694480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x694484` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x694484` | **CBRANCH** | `` | `(ram, 0x6944a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x694488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x694488` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x694488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69448c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x69448c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x694490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 12 | `0x694494` | **CBRANCH** | `` | `(ram, 0x6944a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69449c` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x69449c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6944a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6944a4` | **CALL** | `` | `(ram, 0x31f920, 8), (unique, 0x10000389, 8)` | Direct function call |
| 17 | `0x6944a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6944a4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x6944a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 20 | `0x6944a8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6944a8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6944a8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6944a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6944a8` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 25 | `0x6944ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6944ac` | **CBRANCH** | `` | `(ram, 0x6945cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6944ac` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6944ac` | **INT_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x1000009d, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x6944b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6944b0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6944b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6944b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 33 | `0x6944b8` | **CBRANCH** | `` | `(ram, 0x6945cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6944bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6944bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6944bc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6944bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6944c8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6944c8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000149, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6944c8` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6944c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6944cc` | **CALL** | `` | `(ram, 0x31f310, 8), (unique, 0x10000399, 8), (unique, 0x100003a1, 8)` | Direct function call |
| 43 | `0x6944cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6944cc` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6944cc` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6944d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6944d0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6944d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6944d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 50 | `0x6944d8` | **CBRANCH** | `` | `(ram, 0x6945cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6944dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6944dc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6944dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6944e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6944e0` | **CBRANCH** | `` | `(ram, 0x694504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x694500` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100003a9, 8), (const, 0xdc, 2), (const...` | Direct function call |
| 57 | `0x694500` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x694500` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x694504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x694504` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x694504` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x694504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b1, 8), (const, 0x985, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x694508` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x694508` | **CBRANCH** | `` | `(ram, 0x6945cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x694510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100003b1, 8)` | Direct function call |
| 66 | `0x694510` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x694510` | **CAST** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x694514` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x694514` | **CBRANCH** | `` | `(ram, 0x6945dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x694520` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x694520` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x694520` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x694520` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x694520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x694528` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4048, 4)` | Integer addition |
| 76 | `0x694528` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x69452c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 78 | `0x694530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 79 | `0x694534` | **CBRANCH** | `` | `(ram, 0x6945cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x694538` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x694544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c270, 8), (unique, 0x100000a9, 8)` | Direct function call |
| 82 | `0x694544` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x694544` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x694544` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x694548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x694548` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x694548` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x694548` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x694548` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x694548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x694550` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x694550` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x694550` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x694550` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x694550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x694558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69455c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x694560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x694560` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000379, 8), (unique, 0x10000381, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x694560` | **COPY** | `(unique, 0x10000379, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 101 | `0x694560` | **COPY** | `(unique, 0x10000381, 8)` | `(unique, 0x100003b9, 8)` | Direct copy/assignment of a value |
| 102 | `0x694560` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x694564` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 104 | `0x694564` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x694564` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x694564` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x694564` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x694564` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x694564` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x694564` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x694568` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x694568` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x694568` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x694568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x694570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x694574` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 117 | `0x694578` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 118 | `0x69457c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 119 | `0x694580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x694584` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6945b0` | **CALL** | `` | `(ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 122 | `0x6945b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6945b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5040, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6945b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6945b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6945b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6945b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x6945b8` | **CBRANCH** | `` | `(ram, 0x6945cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6945bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 130 | `0x6945bc` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6945bc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6945bc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6945bc` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6945bc` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6945c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6945c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6945c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 138 | `0x6945c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6945c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6945c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6945c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6945c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6945cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6945d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x6945d8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 146 | `0x6945dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 147 | `0x6945dc` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6945dc` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6945dc` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6945dc` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6945dc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6945ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x6945ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6945f4` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x6945f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 156 | `0x6945f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6945f4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 256 | 1179 | 923 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1179 | 1180 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1180 | 1180 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 133 | 136 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 19 | 1262 | 1243 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 172 | 1204 | 1032 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 1204 | 1205 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 302 | 1206 | 904 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 1206 | 1206 | 0 |
| this | (register, 0x4000, 8) | ? | — | 311 | 1358 | 1047 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 421 | 1329 | 908 |
| pCVar1 | (unique, 0x10000379, 8) | ? | — | 421 | 1351 | 930 |
| pCVar1 | (unique, 0x10000381, 8) | ? | — | 421 | 1352 | 931 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 179 | 1322 | 1143 |
| this_00 | (register, 0x4000, 8) | ? | — | 26 | 1266 | 1240 |
| vecStart | (register, 0x4000, 8) | ? | — | 177 | 299 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCopPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x694560 | PTRSUB@0x694564, PTRSUB@0x694564, PTRSUB@0x694568 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 52

## Decompiler AST

Nodes: 334 | Edges: 333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694464 | — |
| block_1 | BlockNode | B1 | 0x694488 | — |
| block_2 | BlockNode | B2 | 0x694498 | — |
| block_3 | BlockNode | B3 | 0x6944a0 | — |
| block_4 | BlockNode | B4 | 0x6944b0 | — |
| block_5 | BlockNode | B5 | 0x6944bc | — |
| block_6 | BlockNode | B6 | 0x6944dc | — |
| block_7 | BlockNode | B7 | 0x6944e4 | — |
| block_8 | BlockNode | B8 | 0x694504 | — |
| block_9 | BlockNode | B9 | 0x69450c | — |
| block_10 | BlockNode | B10 | 0x6945dc | — |
| block_11 | BlockNode | B11 | 0x694518 | — |
| block_12 | BlockNode | B12 | 0x694538 | — |
| block_13 | BlockNode | B13 | 0x694560 | — |
| block_14 | BlockNode | B14 | 0x694560 | — |
| block_15 | BlockNode | B15 | 0x6945bc | — |
| block_16 | BlockNode | B16 | 0x6945cc | — |
| stmt_0 | StmtNode | call | 0x69447c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x69447c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | load | 0x694480 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694480 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x694484 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x694484 | 5 |
| expr_11 | ExprNode | None (ram, 0x6944a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x694488 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694488 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694488 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | load | 0x69448c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69448c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694490 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x694494 | 12 |
| expr_25 | ExprNode | None (ram, 0x6944a0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x69449c | 13 |
| expr_27 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69449c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6944a0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6944a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x31f920, 8), (unique, 0x10000389, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6944a4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6944a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6944a8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6944a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6944a8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6944a8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6944a8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6944a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000391, 8) (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6944ac | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009e, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6944ac | 26 |
| expr_53 | ExprNode | None (ram, 0x6945cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6944ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6944ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x1000009d, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6944b0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6944b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6944b0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x54c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6944b4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6944b8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6945cc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6944bc | 34 |
| expr_69 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6944bc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6944bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6944bc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0x8dc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6944c8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6944c8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000149, 8), (const, 0x730, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6944c8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000161, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x6944c8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6944cc | 42 |
| expr_85 | ExprNode | None (ram, 0x31f310, 8), (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6944cc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6944cc | 44 |
| expr_89 | ExprNode | (unique, 0x10000399, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6944cc | 45 |
| expr_91 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6944d0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6944d0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6944d0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x54c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6944d4 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6944d8 | 50 |
| expr_101 | ExprNode | None (ram, 0x6945cc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6944dc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6944dc | 52 |
| expr_105 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6944dc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (const, 0x8e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6944e0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6944e0 | 55 |
| expr_111 | ExprNode | None (ram, 0x694504, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x694500 | 56 |
| expr_113 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x100003a9, 8), (const, 0xdc, 2), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x694500 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x694500 | 58 |
| expr_117 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x694504 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x694504 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x694504 | 61 |
| expr_123 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x694504 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b1, 8), (const, 0x985, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x694508 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x694508 | 64 |
| expr_129 | ExprNode | None (ram, 0x6945cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x694510 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100003b1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x694510 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x694510 | 67 |
| expr_135 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x694514 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x694514 | 69 |
| expr_139 | ExprNode | None (ram, 0x6945dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x694520 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x694520 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x694520 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x694520 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x694520 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e9, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x694528 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc590, 4), (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x694528 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x69452c | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x694530 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x11, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x694534 | 79 |
| expr_159 | ExprNode | None (ram, 0x6945cc, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x694538 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x694544 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x31c270, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x694544 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x694544 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x694544 | 84 |
| expr_169 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x694548 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x694548 | 86 |
| expr_173 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x694548 | 87 |
| expr_175 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x694548 | 88 |
| expr_177 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x694548 | 89 |
| expr_179 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x694548 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x694550 | 91 |
| expr_183 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x694550 | 92 |
| expr_185 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x694550 | 93 |
| expr_187 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x694550 | 94 |
| expr_189 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x694550 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000279, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x694558 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69455c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x694560 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x694560 | 99 |
| expr_199 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000379, 8), (unique, 0x10000381, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x694560 | 100 |
| expr_201 | ExprNode | (unique, 0x10000379, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x694560 | 101 |
| expr_203 | ExprNode | (unique, 0x10000381, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x694560 | 102 |
| expr_205 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | load | 0x694564 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_208 | StmtNode | load | 0x694564 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x694564 | 105 |
| expr_211 | ExprNode | (unique, 0x10000299, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x694564 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x694564 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x694564 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x694564 | 109 |
| expr_219 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x694564 | 110 |
| expr_221 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x694568 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x694568 | 112 |
| expr_225 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x694568 | 113 |
| expr_227 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x694568 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d9, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x694570 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x694574 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x694578 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69457c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f333333, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x694580 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x694584 | 120 |
| expr_241 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6945b0 | 121 |
| expr_243 | ExprNode | None (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_244 | StmtNode | assignment | 0x6945b0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x12b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6945b0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5040, 4), (const, 0x12b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6945b0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x12b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6945b0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x12b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6945b0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x12b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6945b8 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6945b8 | 128 |
| expr_257 | ExprNode | None (ram, 0x6945cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6945bc | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6945bc | 130 |
| expr_261 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6945bc | 131 |
| expr_263 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6945bc | 132 |
| expr_265 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6945bc | 133 |
| expr_267 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6945bc | 134 |
| expr_269 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6945c4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6945c4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x6945c8 | 137 |
| expr_275 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6945c8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x137, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6945c8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x137, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6945c8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6945c8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x137, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6945c8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x137, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6945cc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_288 | StmtNode | return | 0x6945d8 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6945d8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_292 | StmtNode | load | 0x6945dc | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6945dc | 147 |
| expr_295 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6945dc | 148 |
| expr_297 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6945dc | 149 |
| expr_299 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6945dc | 150 |
| expr_301 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6945dc | 151 |
| expr_303 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6945ec | 152 |
| expr_305 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6945ec | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x6945f4 | 154 |
| expr_309 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | return | 0x6945f4 | 155 |
| expr_311 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6945f4 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x15e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6945f4 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69447c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x69447c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13, 4) | inferred |
| 2 | 0x694480 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x694480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x694484 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x694484 | if ((unique, 0x31500, 1)) goto (ram, 0x6944a0, 1) |  | (ram, 0x6944a0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x694488 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x694488 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x694488 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x538, 8) | inferred |
| 9 | 0x69448c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x69448c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 11 | 0x694490 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 12 | 0x694494 | if ((register, 0x108, 1)) goto (ram, 0x6944a0, 1) |  | (ram, 0x6944a0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x69449c | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 14 | 0x69449c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x6944a0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 16 | 0x6944a4 | (ram, 0x31f920, 8)((unique, 0x10000389, 8)) |  | (ram, 0x31f920, 8), (unique, 0x10000389, 8) | inferred |
| 17 | 0x6944a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2f, 4) | inferred |
| 18 | 0x6944a4 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6944a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 20 | 0x6944a8 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6944a8 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6944a8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6944a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x28, 8) | inferred |
| 24 | 0x6944a8 | (unique, 0x10000391, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000391, 8) | (unique, 0xbc00, 8) | inferred |
| 25 | 0x6944ac | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009e, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6944ac | if ((unique, 0x30c00, 1)) goto (ram, 0x6945cc, 1) |  | (ram, 0x6945cc, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6944ac | (unique, 0x1000009d, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000009d, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 28 | 0x6944ac | (unique, 0x1000009e, 1) = int_and((unique, 0x1000009d, 1), (const, 0x1, 1)) | (unique, 0x1000009e, 1) | (unique, 0x1000009d, 1), (const, 0x1, 1) | inferred |
| 29 | 0x6944b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6944b0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6944b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x54c, 8) | inferred |
| 32 | 0x6944b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 33 | 0x6944b8 | if ((register, 0x108, 1)) goto (ram, 0x6945cc, 1) |  | (ram, 0x6945cc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6944bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6944bc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 36 | 0x6944bc | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6944bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0x8dc, 8) | inferred |
| 38 | 0x6944c8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6944c8 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x730, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000149, 8), (const, 0x730, 8) | inferred |
| 40 | 0x6944c8 | (unique, 0x10000171, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6944c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6944cc | (ram, 0x31f310, 8)((unique, 0x10000399, 8), (unique, 0x100003a1, 8)) |  | (ram, 0x31f310, 8), (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | inferred |
| 43 | 0x6944cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x6944cc | (unique, 0x10000399, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000399, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6944cc | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x6944d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6944d0 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6944d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x54c, 8) | inferred |
| 49 | 0x6944d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 50 | 0x6944d8 | if ((register, 0x108, 1)) goto (ram, 0x6945cc, 1) |  | (ram, 0x6945cc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6944dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6944dc | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6944dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (const, 0x8e0, 8) | inferred |
| 54 | 0x6944e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6944e0 | if ((unique, 0x31600, 1)) goto (ram, 0x694504, 1) |  | (ram, 0x694504, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x694500 | (ram, 0x325d10, 8)((unique, 0x100003a9, 8), (const, 0xdc, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100003a9, 8), (const, 0xdc, 2), (con... | inferred |
| 57 | 0x694500 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7d, 4) | inferred |
| 58 | 0x694500 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x694504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x694504 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 61 | 0x694504 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x694504 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x985, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b1, 8), (const, 0x985, 8) | inferred |
| 63 | 0x694508 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x694508 | if ((unique, 0x31500, 1)) goto (ram, 0x6945cc, 1) |  | (ram, 0x6945cc, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x694510 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100003b1, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100003b1, 8) | inferred |
| 66 | 0x694510 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x85, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x85, 4) | inferred |
| 67 | 0x694510 | (unique, 0x100003b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x694514 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x694514 | if ((unique, 0x30c00, 1)) goto (ram, 0x6945dc, 1) |  | (ram, 0x6945dc, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x694520 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x694520 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x694520 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x694520 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 74 | 0x694520 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e9, 8), (const, 0x30, 8) | inferred |
| 75 | 0x694528 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4048, 4) | exact |
| 76 | 0x694528 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 77 | 0x69452c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 78 | 0x694530 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x11, 4) | inferred |
| 79 | 0x694534 | if ((register, 0x108, 1)) goto (ram, 0x6945cc, 1) |  | (ram, 0x6945cc, 1), (register, 0x108, 1) | inferred |
| 80 | 0x694538 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x694544 | (register, 0x4000, 8) = (ram, 0x31c270, 8)((unique, 0x100000a9, 8)) | (register, 0x4000, 8) | (ram, 0x31c270, 8), (unique, 0x100000a9, 8) | inferred |
| 82 | 0x694544 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0xb1, 4) | inferred |
| 83 | 0x694544 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb1, 4) | inferred |
| 84 | 0x694544 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 85 | 0x694548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x694548 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x694548 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 88 | 0x694548 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 89 | 0x694548 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 90 | 0x694548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x18, 8) | inferred |
| 91 | 0x694550 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x694550 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 93 | 0x694550 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 94 | 0x694550 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 95 | 0x694550 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 96 | 0x694558 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 97 | 0x69455c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x694560 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x694560 | (unique, 0x3b500, 8) = phi((unique, 0x10000379, 8), (unique, 0x10000381, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000379, 8), (unique, 0x10000381, 8) | inferred |
| 100 | 0x694560 | (unique, 0x10000379, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000379, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x694560 | (unique, 0x10000381, 8) = copy((unique, 0x100003b9, 8)) | (unique, 0x10000381, 8) | (unique, 0x100003b9, 8) | inferred |
| 102 | 0x694560 | (unique, 0x100003b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b9, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x694564 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 104 | 0x694564 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x694564 | (unique, 0x10000299, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x694564 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x694564 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x694564 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 109 | 0x694564 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 110 | 0x694564 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 111 | 0x694568 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x694568 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x694568 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 114 | 0x694568 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | inferred |
| 115 | 0x694570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 116 | 0x694574 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 117 | 0x694578 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 118 | 0x69457c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f333333, 4) | inferred |
| 119 | 0x694580 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 120 | 0x694584 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 121 | 0x6945b0 | (ram, 0x324b40, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324b40, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 122 | 0x6945b0 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x12b, 4) | inferred |
| 123 | 0x6945b0 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5040, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5040, 4), (const, 0x12b, 4) | inferred |
| 124 | 0x6945b0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x12b, 4) | inferred |
| 125 | 0x6945b0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x12b, 4) | inferred |
| 126 | 0x6945b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12b, 4) | inferred |
| 127 | 0x6945b8 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6945b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6945cc, 1) |  | (ram, 0x6945cc, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x6945bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 130 | 0x6945bc | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6945bc | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6945bc | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6945bc | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6945bc | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6945c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6945c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6945c8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x6945c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x137, 4) | inferred |
| 139 | 0x6945c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x137, 4) | inferred |
| 140 | 0x6945c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x137, 4) | inferred |
| 141 | 0x6945c8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x137, 4) | inferred |
| 142 | 0x6945c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x137, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x137, 4) | inferred |
| 143 | 0x6945cc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 144 | 0x6945d8 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x6945d8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 146 | 0x6945dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 147 | 0x6945dc | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6945dc | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6945dc | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6945dc | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6945dc | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6945ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x6945ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6945f4 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x6945f4 | return  |  | (const, 0x1, 4) | inferred |
| 156 | 0x6945f4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15e, 4) | inferred |
| 157 | 0x6945f4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x694464\n0x694484"]
    BB1["Block 1\n0x694488\n0x694494"]
    BB2["Block 2\n0x694498\n0x69449c"]
    BB3["Block 3\n0x6944a0\n0x6944ac"]
    BB4["Block 4\n0x6944b0\n0x6944b8"]
    BB5["Block 5\n0x6944bc\n0x6944d8"]
    BB6["Block 6\n0x6944dc\n0x6944e0"]
    BB7["Block 7\n0x6944e4\n0x694500"]
    BB8["Block 8\n0x694504\n0x694508"]
    BB9["Block 9\n0x69450c\n0x694514"]
    BB10["Block 10\n0x6945dc\n0x6945f4"]
    BB11["Block 11\n0x694518\n0x694534"]
    BB12["Block 12\n0x694538\n0x694560"]
    BB13["Block 13\n0x694560\n0x694560"]
    BB14["Block 14\n0x694560\n0x6945b8"]
    BB15["Block 15\n0x6945bc\n0x6945c8"]
    BB16["Block 16\n0x6945cc\n0x6945d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694464 | 0x694484 | 0 | 2 |
| 1 | 0x694488 | 0x694494 | 1 | 2 |
| 2 | 0x694498 | 0x69449c | 1 | 1 |
| 3 | 0x6944a0 | 0x6944ac | 3 | 2 |
| 4 | 0x6944b0 | 0x6944b8 | 1 | 2 |
| 5 | 0x6944bc | 0x6944d8 | 1 | 2 |
| 6 | 0x6944dc | 0x6944e0 | 1 | 2 |
| 7 | 0x6944e4 | 0x694500 | 1 | 1 |
| 8 | 0x694504 | 0x694508 | 2 | 2 |
| 9 | 0x69450c | 0x694514 | 1 | 2 |
| 10 | 0x6945dc | 0x6945f4 | 1 | 0 |
| 11 | 0x694518 | 0x694534 | 1 | 2 |
| 12 | 0x694538 | 0x694560 | 1 | 2 |
| 13 | 0x694560 | 0x694560 | 1 | 1 |
| 14 | 0x694560 | 0x6945b8 | 2 | 2 |
| 15 | 0x6945bc | 0x6945c8 | 1 | 1 |
| 16 | 0x6945cc | 0x6945d8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x694464\n0x694487"]
    BB1["Block 1\n0x694488\n0x694497"]
    BB2["Block 2\n0x694498\n0x69449f"]
    BB3["Block 3\n0x6944a0\n0x6944af"]
    BB4["Block 4\n0x6944b0\n0x6944bb"]
    BB5["Block 5\n0x6944bc\n0x6944db"]
    BB6["Block 6\n0x6944dc\n0x6944e3"]
    BB7["Block 7\n0x6944e4\n0x694503"]
    BB8["Block 8\n0x694504\n0x69450b"]
    BB9["Block 9\n0x69450c\n0x694517"]
    BB10["Block 10\n0x694518\n0x694537"]
    BB11["Block 11\n0x694538\n0x6945bb"]
    BB12["Block 12\n0x6945bc\n0x6945cb"]
    BB13["Block 13\n0x6945cc\n0x6945db"]
    BB14["Block 14\n0x6945dc\n0x6945f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694464 | 0x694487 | 9 |
| 1 | 0x694488 | 0x694497 | 4 |
| 2 | 0x694498 | 0x69449f | 2 |
| 3 | 0x6944a0 | 0x6944af | 4 |
| 4 | 0x6944b0 | 0x6944bb | 3 |
| 5 | 0x6944bc | 0x6944db | 8 |
| 6 | 0x6944dc | 0x6944e3 | 2 |
| 7 | 0x6944e4 | 0x694503 | 8 |
| 8 | 0x694504 | 0x69450b | 2 |
| 9 | 0x69450c | 0x694517 | 3 |
| 10 | 0x694518 | 0x694537 | 8 |
| 11 | 0x694538 | 0x6945bb | 33 |
| 12 | 0x6945bc | 0x6945cb | 4 |
| 13 | 0x6945cc | 0x6945db | 4 |
| 14 | 0x6945dc | 0x6945f7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x31f920, 8) |
| call_arg | callee: (ram, 0x31f310, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31c270, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    FindPlayerWanted_callee["FindPlayerWanted"]
    ProcessControl -->|"call"| FindPlayerWanted_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    ProcessControl -->|"call"| SetPedDecisionMakerType_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    Update_callee["Update"]
    ProcessControl -->|"call"| Update_callee
    Say_callee["Say"]
    ProcessControl -->|"call"| Say_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    ProcessControl -->|"call"| GetIsOnScreen_callee
    GetGameCamPosition_callee["GetGameCamPosition"]
    ProcessControl -->|"call"| GetGameCamPosition_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ProcessControl -->|"call"| ProcessLineOfSight_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x69447c` | No | Yes | FindPlayerWanted |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x69449c` | No | Yes | SetPedDecisionMakerType |
| `ProcessControl` | `CPed` | `0x31f920` | `0x6944a4` | No | Yes | ProcessControl |
| `Update` | `CWeapon` | `0x31f310` | `0x6944cc` | No | Yes | Update |
| `Say` | `CPed` | `0x325d10` | `0x694500` | No | Yes | Say |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x694510` | No | Yes | GetIsOnScreen |
| `GetGameCamPosition` | `CCamera` | `0x31c270` | `0x694544` | No | Yes | GetGameCamPosition |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x6945b0` | No | Yes | ProcessLineOfSight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6945c8` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6945f4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9e8` | — | — | INDIRECTION | No | Yes |
| `0x8e1c88` | — | — | DATA | No | Yes |
| `0x931ce8` | — | — | DATA | No | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
