# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexProstituteSolicit::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730174` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexProstituteSolicit` |
| **Class** | `CTaskComplexProstituteSolicit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x730174` .. `0x730423` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4872
DWARF DIE: f9fe6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x730174
 * Qualified namespace: CTaskComplexProstituteSolicit
 * Class / struct (namespace): CTaskComplexProstituteSolicit
 * Signature: CTask * CreateNextSubTask(CTaskComplexProstituteSolicit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTaskValid @ 0x72fc0c | CTaskComplexProstituteSolicit
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddMessage @ 0x328460 | CMessages
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: ClearMessages @ 0x319340 | CMessages
 * CALLEE: CreateSubTask @ 0x72febc | CTaskComplexProstituteSolicit
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4872
   DWARF DIE: f9fe6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexProstituteSolicit * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexProstituteSolicit::CreateNextSubTask(CTaskComplexProstituteSolicit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  bool bVar3;
  int iVar4;
  CPlayerPed *this_00;
  CPlayerInfo *pCVar5;
  GxtChar *pGVar6;
  CTask *pCVar7;
  CVehicle *pCVar8;
  CMatrix *pCVar9;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???]
                       Unresolved local var: GxtChar * pString@[???] */
  if (this->m_pPunterPed == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  bVar3 = IsTaskValid(pPed,this->m_pPunterPed);
  if (!bVar3) {
    *(ushort *)&this->field_0x3c = *(ushort *)&this->field_0x3c | 4;
  }
  iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar4 < 0x2d5) {
    if (iVar4 == 0xcb) {
      if (((byte)this->field_0x3d >> 2 & 1) != 0) {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
        if (CCheat::m_aCheatsActive[0x62] == '\0') {
          this_00 = FindPlayerPed(-1);
          pCVar5 = CPlayerPed::GetPlayerInfoForThisPlayerPed(this_00);
          if (pCVar5->Score < 0x14) {
                    /* Begin: lexical_block_1
                       Unresolved local var: GxtChar * pString@[???] */
            CMessages::ClearMessages('\0');
            pGVar6 = CText::Get(&TheText,"PROS_06");
            CMessages::AddMessage("PROS_06",pGVar6,2000,1,true);
            pGVar6 = CText::Get(&TheText,"PROS_09");
            CMessages::AddMessage("PROS_09",pGVar6,3000,1,true);
            iVar4 = 0x516;
            goto LAB_00730408;
          }
        }
        iVar4 = 700;
        goto LAB_00730408;
      }
    }
    else {
      if (iVar4 == 700) {
        CPed::Say(pPed,0xc5,0,1.0,'\0','\0','\0');
        iVar4 = 0x2d5;
        pCVar8 = this->m_pPunterPed->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
        (this->m_InitialVehiclePos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
        RVar2 = (pCVar1->m_translate).super_RwV3d.y;
        (this->m_InitialVehiclePos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
        (this->m_InitialVehiclePos).super_RwV3d.y = RVar2;
        goto LAB_00730408;
      }
      if (iVar4 != 0x2c0) {
        return (CTask *)0x0;
      }
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskProzzy",pPed,(CEntity *)this->m_pPunterPed,0x9c4,-1,(RwV3d *)0x0
                 ,'\0',0.25,500,3,'\0');
    }
    iVar4 = 0x516;
  }
  else if (iVar4 == 0x2d5) {
    iVar4 = 0x2c0;
  }
  else if (iVar4 == 0x398) {
    CPed::Say(pPed,0xc0,0,1.0,'\0','\0','\0');
    pGVar6 = CText::Get(&TheText,"PROS_04");
    CMessages::AddMessage("PROS_04",pGVar6,5000,1,true);
    iVar4 = 0xcb;
  }
  else {
    if (iVar4 != 0x38b) {
      return (CTask *)0x0;
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskProzzy",pPed,(CEntity *)this->m_pPunterPed,5000,-1,(RwV3d *)0x0,
               '\0',0.25,500,3,'\0');
    iVar4 = 0x398;
  }
LAB_00730408:
  pCVar7 = CreateSubTask(this,iVar4,pPed);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73018c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73018c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x730194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x730194` | **CBRANCH** | `` | `(ram, 0x730290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7301a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 5 | `0x7301a0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7301a4` | **CBRANCH** | `` | `(ram, 0x7301b4, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7301a4` | **BOOL_NEGATE** | `(unique, 0x100000f2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x7301a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 9 | `0x7301a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7301a8` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x7301ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 12 | `0x7301b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 13 | `0x7301b0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7301b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7301b0` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x7301b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7301b4` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7301b4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7301b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7301b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 21 | `0x7301b8` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7301bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7301bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7301c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x7301c0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7301c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2d5, 4)` | Signed integer less-than (<) |
| 27 | `0x7301c8` | **CBRANCH** | `` | `(ram, 0x73022c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7301cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 29 | `0x7301d0` | **CBRANCH** | `` | `(ram, 0x7302a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7301d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 31 | `0x7301d8` | **CBRANCH** | `` | `(ram, 0x7302b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7301dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x7301e0` | **CBRANCH** | `` | `(ram, 0x730290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7301e4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7301e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x730224` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000136, 8), (unique, 0x100000f6, 8),...` | Direct function call |
| 37 | `0x730224` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x730224` | **COPY** | `(unique, 0x100000f6, 8)` | `(const, 0x860935, 8)` | Direct copy/assignment of a value |
| 39 | `0x730224` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x730224` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 41 | `0x730228` | **BRANCH** | `` | `(ram, 0x7302b0, 1)` | Unconditional jump to target address |
| 42 | `0x73022c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d5, 4)` | Integer equality comparison (==) |
| 43 | `0x730230` | **CBRANCH** | `` | `(ram, 0x73030c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x730234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 45 | `0x730238` | **CBRANCH** | `` | `(ram, 0x730314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x73023c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 47 | `0x730240` | **CBRANCH** | `` | `(ram, 0x730290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x730244` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x730244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x730284` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000013e, 8), (unique, 0x100000fe, 8),...` | Direct function call |
| 51 | `0x730284` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x730284` | **COPY** | `(unique, 0x100000fe, 8)` | `(const, 0x860935, 8)` | Direct copy/assignment of a value |
| 53 | `0x730284` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x730284` | **CAST** | `(unique, 0x1000033e, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 55 | `0x730288` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x398, 4)` | Direct copy/assignment of a value |
| 56 | `0x73028c` | **BRANCH** | `` | `(ram, 0x730408, 1)` | Unconditional jump to target address |
| 57 | `0x730290` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 58 | `0x73029c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x73029c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x73029c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x7302a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x7302a4` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 63 | `0x7302a4` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 64 | `0x7302a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x7302a4` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 66 | `0x7302a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x7302a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x7302a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7302ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x7302ac` | **CBRANCH** | `` | `(ram, 0x73036c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7302ac` | **INT_RIGHT** | `(unique, 0x100000f0, 1)` | `(unique, 0x10000346, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x7302ac` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x100000f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x7302ac` | **CAST** | `(unique, 0x10000346, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x7302b0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 75 | `0x7302b0` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7302b4` | **BRANCH** | `` | `(ram, 0x730408, 1)` | Unconditional jump to target address |
| 77 | `0x7302d4` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc5, 2), (const, ...` | Direct function call |
| 78 | `0x7302d4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7302d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7302d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7302dc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2d5, 4)` | Direct copy/assignment of a value |
| 82 | `0x7302e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x7302e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7302e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7302e4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7302e4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7302e4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7302e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7302e8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7302e8` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7302e8` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7302e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7302ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7302f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x7302f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7302f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000031e, 8), (unique, 0x10000326, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7302f4` | **COPY** | `(unique, 0x1000031e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x7302f4` | **COPY** | `(unique, 0x10000326, 8)` | `(unique, 0x10000347, 8)` | Direct copy/assignment of a value |
| 99 | `0x7302f4` | **CAST** | `(unique, 0x10000347, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x7302f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7302f8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7302f8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7302f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7302fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 105 | `0x7302fc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7302fc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7302fc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7302fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x730300` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x730300` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x730300` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x730300` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x730300` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x730300` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x730300` | **LOAD** | `(unique, 0x100002e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 116 | `0x730300` | **LOAD** | `(unique, 0x100002ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 117 | `0x730304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100002e6, 4)` | Store value to memory address |
| 118 | `0x730304` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x730304` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x730304` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x730304` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x730304` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x730304` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x730304` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x730304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x100002ea, 4)` | Store value to memory address |
| 126 | `0x730308` | **BRANCH** | `` | `(ram, 0x730408, 1)` | Unconditional jump to target address |
| 127 | `0x73030c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 128 | `0x730310` | **BRANCH** | `` | `(ram, 0x730408, 1)` | Unconditional jump to target address |
| 129 | `0x730330` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc0, 2), (const, ...` | Direct function call |
| 130 | `0x730330` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x730348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000146, 8), (unique, 0x10000106, 8)` | Direct function call |
| 132 | `0x730348` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x730348` | **COPY** | `(unique, 0x10000106, 8)` | `(const, 0x860940, 8)` | Direct copy/assignment of a value |
| 134 | `0x730348` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x730360` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000010e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 136 | `0x730360` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x730360` | **COPY** | `(unique, 0x1000010e, 8)` | `(const, 0x860940, 8)` | Direct copy/assignment of a value |
| 138 | `0x730364` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 139 | `0x730368` | **BRANCH** | `` | `(ram, 0x730408, 1)` | Unconditional jump to target address |
| 140 | `0x730378` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76942, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x730378` | **CBRANCH** | `` | `(ram, 0x730404, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x730380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 143 | `0x730380` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x730384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x730384` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x730388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x730388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x730390` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 149 | `0x730390` | **CBRANCH** | `` | `(ram, 0x730404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 150 | `0x730398` | **CALL** | `` | `(ram, 0x319340, 8), (const, 0x0, 1)` | Direct function call |
| 151 | `0x730398` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7303b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000014e, 8), (unique, 0x10000116, 8)` | Direct function call |
| 153 | `0x7303b4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7303b4` | **COPY** | `(unique, 0x10000116, 8)` | `(const, 0x860948, 8)` | Direct copy/assignment of a value |
| 155 | `0x7303b4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7303cc` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000011e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 157 | `0x7303cc` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7303cc` | **COPY** | `(unique, 0x1000011e, 8)` | `(const, 0x860948, 8)` | Direct copy/assignment of a value |
| 159 | `0x7303e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000156, 8), (unique, 0x10000126, 8)` | Direct function call |
| 160 | `0x7303e0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7303e0` | **COPY** | `(unique, 0x10000126, 8)` | `(const, 0x860950, 8)` | Direct copy/assignment of a value |
| 162 | `0x7303e0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7303f8` | **CALL** | `` | `(ram, 0x328460, 8), (unique, 0x1000012e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 164 | `0x7303f8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7303f8` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x860950, 8)` | Direct copy/assignment of a value |
| 166 | `0x7303fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 167 | `0x730400` | **BRANCH** | `` | `(ram, 0x730408, 1)` | Unconditional jump to target address |
| 168 | `0x730404` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 169 | `0x730404` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x730408` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x730408` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x730420` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x72febc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 173 | `0x730420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 174 | `0x730420` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x730420` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 570 | 1489 | 919 |
| pCVar1 | (unique, 0x1000031e, 8) | ? | — | 570 | 1501 | 931 |
| pCVar1 | (unique, 0x10000326, 8) | ? | — | 570 | 1502 | 932 |
| bVar3 | (register, 0x4000, 1) | ? | — | 35 | 1392 | 1357 |
| RVar2 | (unique, 0x100002ea, 4) | ? | — | 1493 | 1500 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 444 | 409 |
| this_00 | (register, 0x4000, 8) | ? | — | 284 | 286 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 57 | 379 | 322 |
| iVar4 | (register, 0x4008, 4) | ? | — | 174 | 1209 | 1035 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1202 | 1209 | 7 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1203 | 1209 | 6 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1204 | 1209 | 5 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1205 | 1209 | 4 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1206 | 1209 | 3 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1207 | 1209 | 2 |
| iVar4 | (register, 0x4008, 4) | ? | — | 1208 | 1209 | 1 |
| this | (register, 0x4000, 8) | ? | — | 174 | 1497 | 1323 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 458 | 465 | 7 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 322 | 329 | 7 |
| pGVar6 | (register, 0x4000, 8) | ? | — | 341 | 348 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 286 | 1466 | 1180 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 225 | 1456 | 1231 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 174 | 175 | 1 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 227 | 1458 | 1231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexProstituteSolicit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CPlayerPed * | (register, 0x4000, 8) |
| this | CTaskComplexProstituteSolicit * | (register, 0x4000, 8) |
| pGVar6 | GxtChar * | (register, 0x4000, 8) |
| pGVar6 | GxtChar * | (register, 0x4000, 8) |
| pGVar6 | GxtChar * | (register, 0x4000, 8) |
| pCVar5 | CPlayerInfo * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7302f4 | PTRSUB@0x7302f8, PTRSUB@0x730300, PTRSUB@0x730300 |
| iVar4 | (register, 0x4008, 4) | 0x730408 | CALL@0x730420 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 72

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x730174 | — |
| block_1 | BlockNode | B1 | 0x730290 | — |
| block_2 | BlockNode | B2 | 0x730198 | — |
| block_3 | BlockNode | B3 | 0x7301a8 | — |
| block_4 | BlockNode | B4 | 0x7301b4 | — |
| block_5 | BlockNode | B5 | 0x73022c | — |
| block_6 | BlockNode | B6 | 0x73030c | — |
| block_7 | BlockNode | B7 | 0x730234 | — |
| block_8 | BlockNode | B8 | 0x730314 | — |
| block_9 | BlockNode | B9 | 0x73023c | — |
| block_10 | BlockNode | B10 | 0x730290 | — |
| block_11 | BlockNode | B11 | 0x730244 | — |
| block_12 | BlockNode | B12 | 0x7301cc | — |
| block_13 | BlockNode | B13 | 0x7302a8 | — |
| block_14 | BlockNode | B14 | 0x73036c | — |
| block_15 | BlockNode | B15 | 0x73037c | — |
| block_16 | BlockNode | B16 | 0x730394 | — |
| block_17 | BlockNode | B17 | 0x730404 | — |
| block_18 | BlockNode | B18 | 0x7301d4 | — |
| block_19 | BlockNode | B19 | 0x7302b8 | — |
| block_20 | BlockNode | B20 | 0x7302f4 | — |
| block_21 | BlockNode | B21 | 0x7302f4 | — |
| block_22 | BlockNode | B22 | 0x7301dc | — |
| block_23 | BlockNode | B23 | 0x730290 | — |
| block_24 | BlockNode | B24 | 0x7301e4 | — |
| block_25 | BlockNode | B25 | 0x7302b0 | — |
| block_26 | BlockNode | B26 | 0x730408 | — |
| stmt_0 | StmtNode | load | 0x73018c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73018c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x730194 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x730194 | 3 |
| expr_7 | ExprNode | None (ram, 0x730290, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7301a0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7301a0 | 5 |
| expr_11 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7301a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7301b4, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7301a4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f2, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7301a8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7301a8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7301a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7301ac | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_24 | StmtNode | store | 0x7301b0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x59b00, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7301b0 | 13 |
| expr_27 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7301b0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7301b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000336, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7301b4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7301b4 | 17 |
| expr_35 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7301b4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7301b4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7301b8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7301b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7301bc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7301bc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7301c0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7301c0 | 25 |
| expr_51 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7301c8 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2d5, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7301c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x73022c, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7301cc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7301d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x7302a8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7301d4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7301d8 | 31 |
| expr_63 | ExprNode | None (ram, 0x7302b8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7301dc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7301e0 | 33 |
| expr_67 | ExprNode | None (ram, 0x730290, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7301e4 | 34 |
| expr_69 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7301e4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | call | 0x730224 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000136, 8), (unique, 0x100000f6, 8), (r... | — | — |
| stmt_74 | StmtNode | assignment | 0x730224 | 37 |
| expr_75 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x8f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x730224 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f6, 8) (const, 0x860935, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x730224 | 39 |
| expr_79 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x730224 | 40 |
| expr_81 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4018, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x730228 | 41 |
| expr_83 | ExprNode | None (ram, 0x7302b0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x73022c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d5, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x730230 | 43 |
| expr_87 | ExprNode | None (ram, 0x73030c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x730234 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x730238 | 45 |
| expr_91 | ExprNode | None (ram, 0x730314, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x73023c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x730240 | 47 |
| expr_95 | ExprNode | None (ram, 0x730290, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x730244 | 48 |
| expr_97 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x730244 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | call | 0x730284 | 50 |
| expr_101 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x1000013e, 8), (unique, 0x100000fe, 8), (r... | — | — |
| stmt_102 | StmtNode | assignment | 0x730284 | 51 |
| expr_103 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x1a7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x730284 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fe, 8) (const, 0x860935, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x730284 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x730284 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4018, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x730288 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (const, 0x398, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x73028c | 56 |
| expr_113 | ExprNode | None (ram, 0x730408, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x730290 | 57 |
| expr_115 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x73029c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73029c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73029c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x7302a4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7302a4 | 62 |
| expr_125 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7302a4 | 63 |
| expr_127 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1) | — | — |
| stmt_128 | StmtNode | return | 0x7302a4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7302a4 | 65 |
| expr_131 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1) | — | — |
| stmt_132 | StmtNode | return | 0x7302a4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7302a8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7302a8 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7302ac | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x7302ac | 70 |
| expr_141 | ExprNode | None (ram, 0x73036c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7302ac | 71 |
| expr_143 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x10000346, 1), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7302ac | 72 |
| expr_145 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x100000f0, 1), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7302ac | 73 |
| expr_147 | ExprNode | (unique, 0x10000346, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7302b0 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7302b0 | 75 |
| expr_151 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x7302b4 | 76 |
| expr_153 | ExprNode | None (ram, 0x730408, 1) | — | — |
| stmt_154 | StmtNode | call | 0x7302d4 | 77 |
| expr_155 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc5, 2), (const, 0x0... | — | — |
| stmt_156 | StmtNode | assignment | 0x7302d4 | 78 |
| expr_157 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0xdc, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7302d8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7302d8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7302dc | 81 |
| expr_163 | ExprNode | (register, 0x4008, 4) (const, 0x2d5, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7302e0 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7302e0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7302e4 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7302e4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7302e4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7302e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7302e4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7302e8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7302e8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7302e8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7302e8 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7302ec | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7302f0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x7302f4 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7302f4 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7302f4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7302f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000347, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7302f4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000347, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7302f8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7302f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7302f8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7302f8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7302fc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7302fc | 105 |
| expr_211 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x104, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7302fc | 106 |
| expr_213 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7302fc | 107 |
| expr_215 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7302fc | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x730300 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x730300 | 110 |
| expr_221 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x730300 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x730300 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x730300 | 113 |
| expr_227 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x730300 | 114 |
| expr_229 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x730300 | 115 |
| expr_231 | ExprNode | (unique, 0x100002e6, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_232 | StmtNode | load | 0x730300 | 116 |
| expr_233 | ExprNode | (unique, 0x100002ea, 4) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_234 | StmtNode | store | 0x730304 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100002e6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x730304 | 118 |
| expr_237 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x108, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x730304 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x730304 | 120 |
| expr_241 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x730304 | 121 |
| expr_243 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x730304 | 122 |
| expr_245 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x730304 | 123 |
| expr_247 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x730304 | 124 |
| expr_249 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x730304 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x100002ea, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x730308 | 126 |
| expr_253 | ExprNode | None (ram, 0x730408, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x73030c | 127 |
| expr_255 | ExprNode | (register, 0x4008, 4) (const, 0x2c0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x730310 | 128 |
| expr_257 | ExprNode | None (ram, 0x730408, 1) | — | — |
| stmt_258 | StmtNode | call | 0x730330 | 129 |
| expr_259 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc0, 2), (const, 0x0... | — | — |
| stmt_260 | StmtNode | assignment | 0x730330 | 130 |
| expr_261 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x1bc, 4) | — | — |
| stmt_262 | StmtNode | call | 0x730348 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000146, 8), (unique, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x730348 | 132 |
| expr_265 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x1ca, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x730348 | 133 |
| expr_267 | ExprNode | (unique, 0x10000106, 8) (const, 0x860940, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x730348 | 134 |
| expr_269 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_270 | StmtNode | call | 0x730360 | 135 |
| expr_271 | ExprNode | None (ram, 0x328460, 8), (unique, 0x1000010e, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_272 | StmtNode | assignment | 0x730360 | 136 |
| expr_273 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x1d1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x730360 | 137 |
| expr_275 | ExprNode | (unique, 0x1000010e, 8) (const, 0x860940, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x730364 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 4) (const, 0xcb, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x730368 | 139 |
| expr_279 | ExprNode | None (ram, 0x730408, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x730378 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76942, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x730378 | 141 |
| expr_283 | ExprNode | None (ram, 0x730404, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | call | 0x730380 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x730380 | 143 |
| expr_287 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x11c, 4) | — | — |
| stmt_288 | StmtNode | call | 0x730384 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x31e830, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x730384 | 145 |
| expr_291 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x11e, 4) | — | — |
| stmt_292 | StmtNode | load | 0x730388 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x730388 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x730390 | 148 |
| expr_297 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x730390 | 149 |
| expr_299 | ExprNode | None (ram, 0x730404, 1), (unique, 0x2800, 1) | — | — |
| stmt_300 | StmtNode | call | 0x730398 | 150 |
| expr_301 | ExprNode | None (ram, 0x319340, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x730398 | 151 |
| expr_303 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x133, 4) | — | — |
| stmt_304 | StmtNode | call | 0x7303b4 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000014e, 8), (unique, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x7303b4 | 153 |
| expr_307 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x142, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7303b4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000116, 8) (const, 0x860948, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7303b4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_312 | StmtNode | call | 0x7303cc | 156 |
| expr_313 | ExprNode | None (ram, 0x328460, 8), (unique, 0x1000011e, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_314 | StmtNode | assignment | 0x7303cc | 157 |
| expr_315 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x149, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7303cc | 158 |
| expr_317 | ExprNode | (unique, 0x1000011e, 8) (const, 0x860948, 8) | — | — |
| stmt_318 | StmtNode | call | 0x7303e0 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000156, 8), (unique, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x7303e0 | 160 |
| expr_321 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x155, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7303e0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000126, 8) (const, 0x860950, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7303e0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_326 | StmtNode | call | 0x7303f8 | 163 |
| expr_327 | ExprNode | None (ram, 0x328460, 8), (unique, 0x1000012e, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_328 | StmtNode | assignment | 0x7303f8 | 164 |
| expr_329 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x15c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7303f8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000012e, 8) (const, 0x860950, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7303fc | 166 |
| expr_333 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x730400 | 167 |
| expr_335 | ExprNode | None (ram, 0x730408, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x730404 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 4) (const, 0x2bc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x730404 | 169 |
| expr_339 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x730408 | 170 |
| expr_341 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x730408 | 171 |
| expr_343 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1)... | — | — |
| stmt_344 | StmtNode | call | 0x730420 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x72febc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_346 | StmtNode | return | 0x730420 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x730420 | 174 |
| expr_349 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0xae, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x730420 | 175 |
| expr_351 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73018c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73018c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x730194 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x730194 | if ((unique, 0x31600, 1)) goto (ram, 0x730290, 1) |  | (ram, 0x730290, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7301a0 | (register, 0x4000, 1) = (ram, 0x72fc0c, 8)((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x72fc0c, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x7301a0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x23, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x23, 4) | inferred |
| 6 | 0x7301a4 | if ((unique, 0x100000f2, 1)) goto (ram, 0x7301b4, 1) |  | (ram, 0x7301b4, 1), (unique, 0x100000f2, 1) | inferred |
| 7 | 0x7301a4 | (unique, 0x100000f2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f2, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x7301a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 9 | 0x7301a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x7301a8 | (unique, 0x1000032e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000032e, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x7301ac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 12 | 0x7301b0 | *((unique, 0x10000336, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x59b00, 2) | exact |
| 13 | 0x7301b0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x30, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x30, 4) | inferred |
| 14 | 0x7301b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 15 | 0x7301b0 | (unique, 0x10000336, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000336, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x7301b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7301b4 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 18 | 0x7301b4 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7301b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7301b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 21 | 0x7301b8 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7301bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7301bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7301c0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 25 | 0x7301c0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x39, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x39, 4) | inferred |
| 26 | 0x7301c8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2d5, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2d5, 4) | inferred |
| 27 | 0x7301c8 | if ((unique, 0x2800, 1)) goto (ram, 0x73022c, 1) |  | (ram, 0x73022c, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x7301cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 29 | 0x7301d0 | if ((register, 0x108, 1)) goto (ram, 0x7302a8, 1) |  | (ram, 0x7302a8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7301d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 31 | 0x7301d8 | if ((register, 0x108, 1)) goto (ram, 0x7302b8, 1) |  | (ram, 0x7302b8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7301dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 33 | 0x7301e0 | if ((register, 0x108, 1)) goto (ram, 0x730290, 1) |  | (ram, 0x730290, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7301e4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7301e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x730224 | (ram, 0x31ff90, 8)((unique, 0x10000136, 8), (unique, 0x100000f6, 8), (register, 0x4008, 8), (unique, 0x1000034f, 8), (const, 0x9c4, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000136, 8), (unique, 0x100000f6, 8... | inferred |
| 37 | 0x730224 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x8f, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x8f, 4) | inferred |
| 38 | 0x730224 | (unique, 0x100000f6, 8) = copy((const, 0x860935, 8)) | (unique, 0x100000f6, 8) | (const, 0x860935, 8) | inferred |
| 39 | 0x730224 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 40 | 0x730224 | (unique, 0x1000034f, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000034f, 8) | (register, 0x4018, 8) | inferred |
| 41 | 0x730228 | branch((ram, 0x7302b0, 1)) |  | (ram, 0x7302b0, 1) | inferred |
| 42 | 0x73022c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d5, 4) | inferred |
| 43 | 0x730230 | if ((register, 0x108, 1)) goto (ram, 0x73030c, 1) |  | (ram, 0x73030c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x730234 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 45 | 0x730238 | if ((register, 0x108, 1)) goto (ram, 0x730314, 1) |  | (ram, 0x730314, 1), (register, 0x108, 1) | inferred |
| 46 | 0x73023c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 47 | 0x730240 | if ((register, 0x108, 1)) goto (ram, 0x730290, 1) |  | (ram, 0x730290, 1), (register, 0x108, 1) | inferred |
| 48 | 0x730244 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x730244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x730284 | (ram, 0x31ff90, 8)((unique, 0x1000013e, 8), (unique, 0x100000fe, 8), (register, 0x4008, 8), (unique, 0x1000033e, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x1000013e, 8), (unique, 0x100000fe, 8... | inferred |
| 51 | 0x730284 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x1a7, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x1a7, 4) | inferred |
| 52 | 0x730284 | (unique, 0x100000fe, 8) = copy((const, 0x860935, 8)) | (unique, 0x100000fe, 8) | (const, 0x860935, 8) | inferred |
| 53 | 0x730284 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 54 | 0x730284 | (unique, 0x1000033e, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000033e, 8) | (register, 0x4018, 8) | inferred |
| 55 | 0x730288 | (register, 0x4008, 4) = copy((const, 0x398, 4)) | (register, 0x4008, 4) | (const, 0x398, 4) | inferred |
| 56 | 0x73028c | branch((ram, 0x730408, 1)) |  | (ram, 0x730408, 1) | inferred |
| 57 | 0x730290 | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 58 | 0x73029c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x73029c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x73029c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x7302a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x7302a4 | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 63 | 0x7302a4 | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 64 | 0x7302a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x7302a4 | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 66 | 0x7302a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x7302a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x7302a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 69 | 0x7302ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 1), (const, 0x0, 1) | inferred |
| 70 | 0x7302ac | if ((unique, 0x30c00, 1)) goto (ram, 0x73036c, 1) |  | (ram, 0x73036c, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x7302ac | (unique, 0x100000f0, 1) = int_right((unique, 0x10000346, 1), (const, 0x2, 4)) | (unique, 0x100000f0, 1) | (unique, 0x10000346, 1), (const, 0x2, 4) | inferred |
| 72 | 0x7302ac | (unique, 0x100000f1, 1) = int_and((unique, 0x100000f0, 1), (const, 0x1, 1)) | (unique, 0x100000f1, 1) | (unique, 0x100000f0, 1), (const, 0x1, 1) | inferred |
| 73 | 0x7302ac | (unique, 0x10000346, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000346, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x7302b0 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 75 | 0x7302b0 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 76 | 0x7302b4 | branch((ram, 0x730408, 1)) |  | (ram, 0x730408, 1) | inferred |
| 77 | 0x7302d4 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xc5, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc5, 2), (const... | inferred |
| 78 | 0x7302d4 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0xdc, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0xdc, 4) | inferred |
| 79 | 0x7302d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7302d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x7302dc | (register, 0x4008, 4) = copy((const, 0x2d5, 4)) | (register, 0x4008, 4) | (const, 0x2d5, 4) | inferred |
| 82 | 0x7302e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x7302e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 84 | 0x7302e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7302e4 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7302e4 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7302e4 | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7302e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7302e8 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7302e8 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7302e8 | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7302e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7302ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 94 | 0x7302f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7302f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x7302f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000031e, 8), (unique, 0x10000326, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000031e, 8), (unique, 0x10000326, 8) | inferred |
| 97 | 0x7302f4 | (unique, 0x1000031e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000031e, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x7302f4 | (unique, 0x10000326, 8) = copy((unique, 0x10000347, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000347, 8) | inferred |
| 99 | 0x7302f4 | (unique, 0x10000347, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000347, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x7302f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7302f8 | (unique, 0x100001de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7302f8 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7302f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 104 | 0x7302fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 105 | 0x7302fc | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x104, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x104, 4) | inferred |
| 106 | 0x7302fc | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x7302fc | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7302fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 109 | 0x730300 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 110 | 0x730300 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 111 | 0x730300 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 112 | 0x730300 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x730300 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 114 | 0x730300 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x4, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x4, 8) | inferred |
| 115 | 0x730300 | (unique, 0x100002e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e6, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 116 | 0x730300 | (unique, 0x100002ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ea, 4) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 117 | 0x730304 | *((unique, 0x100002fe, 8)) = (unique, 0x100002e6, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100002e6, 4) | exact |
| 118 | 0x730304 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x108, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x108, 4) | inferred |
| 119 | 0x730304 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 120 | 0x730304 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 121 | 0x730304 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 122 | 0x730304 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x730304 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 124 | 0x730304 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x4, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | inferred |
| 125 | 0x730304 | *((unique, 0x10000316, 8)) = (unique, 0x100002ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x100002ea, 4) | exact |
| 126 | 0x730308 | branch((ram, 0x730408, 1)) |  | (ram, 0x730408, 1) | inferred |
| 127 | 0x73030c | (register, 0x4008, 4) = copy((const, 0x2c0, 4)) | (register, 0x4008, 4) | (const, 0x2c0, 4) | inferred |
| 128 | 0x730310 | branch((ram, 0x730408, 1)) |  | (ram, 0x730408, 1) | inferred |
| 129 | 0x730330 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xc0, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc0, 2), (const... | inferred |
| 130 | 0x730330 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x1bc, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x1bc, 4) | inferred |
| 131 | 0x730348 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000146, 8), (unique, 0x10000106, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000146, 8), (unique, 0x10000106, 8) | inferred |
| 132 | 0x730348 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x1ca, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x1ca, 4) | inferred |
| 133 | 0x730348 | (unique, 0x10000106, 8) = copy((const, 0x860940, 8)) | (unique, 0x10000106, 8) | (const, 0x860940, 8) | inferred |
| 134 | 0x730348 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 135 | 0x730360 | (ram, 0x328460, 8)((unique, 0x1000010e, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x1000010e, 8), (register, 0x4000, 8),... | inferred |
| 136 | 0x730360 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x1d1, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x1d1, 4) | inferred |
| 137 | 0x730360 | (unique, 0x1000010e, 8) = copy((const, 0x860940, 8)) | (unique, 0x1000010e, 8) | (const, 0x860940, 8) | inferred |
| 138 | 0x730364 | (register, 0x4008, 4) = copy((const, 0xcb, 4)) | (register, 0x4008, 4) | (const, 0xcb, 4) | inferred |
| 139 | 0x730368 | branch((ram, 0x730408, 1)) |  | (ram, 0x730408, 1) | inferred |
| 140 | 0x730378 | (unique, 0x31300, 1) = int_equal((ram, 0xa76942, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76942, 1), (const, 0x0, 1) | inferred |
| 141 | 0x730378 | if ((unique, 0x31300, 1)) goto (ram, 0x730404, 1) |  | (ram, 0x730404, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x730380 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 143 | 0x730380 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x11c, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x11c, 4) | inferred |
| 144 | 0x730384 | (register, 0x4000, 8) = (ram, 0x31e830, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31e830, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x730384 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x11e, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x11e, 4) | inferred |
| 146 | 0x730388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x730388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 148 | 0x730390 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 149 | 0x730390 | if ((unique, 0x2800, 1)) goto (ram, 0x730404, 1) |  | (ram, 0x730404, 1), (unique, 0x2800, 1) | inferred |
| 150 | 0x730398 | (ram, 0x319340, 8)((const, 0x0, 1)) |  | (ram, 0x319340, 8), (const, 0x0, 1) | inferred |
| 151 | 0x730398 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x133, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x133, 4) | inferred |
| 152 | 0x7303b4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000014e, 8), (unique, 0x10000116, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000014e, 8), (unique, 0x10000116, 8) | inferred |
| 153 | 0x7303b4 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x142, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x142, 4) | inferred |
| 154 | 0x7303b4 | (unique, 0x10000116, 8) = copy((const, 0x860948, 8)) | (unique, 0x10000116, 8) | (const, 0x860948, 8) | inferred |
| 155 | 0x7303b4 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 156 | 0x7303cc | (ram, 0x328460, 8)((unique, 0x1000011e, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x1000011e, 8), (register, 0x4000, 8),... | inferred |
| 157 | 0x7303cc | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x149, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x149, 4) | inferred |
| 158 | 0x7303cc | (unique, 0x1000011e, 8) = copy((const, 0x860948, 8)) | (unique, 0x1000011e, 8) | (const, 0x860948, 8) | inferred |
| 159 | 0x7303e0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000156, 8), (unique, 0x10000126, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000156, 8), (unique, 0x10000126, 8) | inferred |
| 160 | 0x7303e0 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x155, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x155, 4) | inferred |
| 161 | 0x7303e0 | (unique, 0x10000126, 8) = copy((const, 0x860950, 8)) | (unique, 0x10000126, 8) | (const, 0x860950, 8) | inferred |
| 162 | 0x7303e0 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 163 | 0x7303f8 | (ram, 0x328460, 8)((unique, 0x1000012e, 8), (register, 0x4000, 8), (const, 0xbb8, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x328460, 8), (unique, 0x1000012e, 8), (register, 0x4000, 8),... | inferred |
| 164 | 0x7303f8 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x15c, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x15c, 4) | inferred |
| 165 | 0x7303f8 | (unique, 0x1000012e, 8) = copy((const, 0x860950, 8)) | (unique, 0x1000012e, 8) | (const, 0x860950, 8) | inferred |
| 166 | 0x7303fc | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 167 | 0x730400 | branch((ram, 0x730408, 1)) |  | (ram, 0x730408, 1) | inferred |
| 168 | 0x730404 | (register, 0x4008, 4) = copy((const, 0x2bc, 4)) | (register, 0x4008, 4) | (const, 0x2bc, 4) | inferred |
| 169 | 0x730404 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 170 | 0x730408 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 171 | 0x730408 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0xa76942, 1), (ram, 0... | inferred |
| 172 | 0x730420 | (register, 0x4000, 8) = (ram, 0x72febc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x72febc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 173 | 0x730420 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x730420 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0xae, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0xae, 4) | inferred |
| 175 | 0x730420 | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x730174\n0x730194"]
    BB1["Block 1\n0x730290\n0x7302a4"]
    BB2["Block 2\n0x730198\n0x7301a4"]
    BB3["Block 3\n0x7301a8\n0x7301b0"]
    BB4["Block 4\n0x7301b4\n0x7301c8"]
    BB5["Block 5\n0x73022c\n0x730230"]
    BB6["Block 6\n0x73030c\n0x730310"]
    BB7["Block 7\n0x730234\n0x730238"]
    BB8["Block 8\n0x730314\n0x730368"]
    BB9["Block 9\n0x73023c\n0x730240"]
    BB10["Block 10\n0x730290\n0x7302a4"]
    BB11["Block 11\n0x730244\n0x73028c"]
    BB12["Block 12\n0x7301cc\n0x7301d0"]
    BB13["Block 13\n0x7302a8\n0x7302ac"]
    BB14["Block 14\n0x73036c\n0x730378"]
    BB15["Block 15\n0x73037c\n0x730390"]
    BB16["Block 16\n0x730394\n0x730400"]
    BB17["Block 17\n0x730404\n0x730404"]
    BB18["Block 18\n0x7301d4\n0x7301d8"]
    BB19["Block 19\n0x7302b8\n0x7302f4"]
    BB20["Block 20\n0x7302f4\n0x7302f4"]
    BB21["Block 21\n0x7302f4\n0x730308"]
    BB22["Block 22\n0x7301dc\n0x7301e0"]
    BB23["Block 23\n0x730290\n0x7302a4"]
    BB24["Block 24\n0x7301e4\n0x730228"]
    BB25["Block 25\n0x7302b0\n0x7302b4"]
    BB26["Block 26\n0x730408\n0x730420"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB26
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730174 | 0x730194 | 0 | 2 |
| 1 | 0x730290 | 0x7302a4 | 1 | 0 |
| 2 | 0x730198 | 0x7301a4 | 1 | 2 |
| 3 | 0x7301a8 | 0x7301b0 | 1 | 1 |
| 4 | 0x7301b4 | 0x7301c8 | 2 | 2 |
| 5 | 0x73022c | 0x730230 | 1 | 2 |
| 6 | 0x73030c | 0x730310 | 1 | 1 |
| 7 | 0x730234 | 0x730238 | 1 | 2 |
| 8 | 0x730314 | 0x730368 | 1 | 1 |
| 9 | 0x73023c | 0x730240 | 1 | 2 |
| 10 | 0x730290 | 0x7302a4 | 1 | 0 |
| 11 | 0x730244 | 0x73028c | 1 | 1 |
| 12 | 0x7301cc | 0x7301d0 | 1 | 2 |
| 13 | 0x7302a8 | 0x7302ac | 1 | 2 |
| 14 | 0x73036c | 0x730378 | 1 | 2 |
| 15 | 0x73037c | 0x730390 | 1 | 2 |
| 16 | 0x730394 | 0x730400 | 1 | 1 |
| 17 | 0x730404 | 0x730404 | 2 | 1 |
| 18 | 0x7301d4 | 0x7301d8 | 1 | 2 |
| 19 | 0x7302b8 | 0x7302f4 | 1 | 2 |
| 20 | 0x7302f4 | 0x7302f4 | 1 | 1 |
| 21 | 0x7302f4 | 0x730308 | 2 | 1 |
| 22 | 0x7301dc | 0x7301e0 | 1 | 2 |
| 23 | 0x730290 | 0x7302a4 | 1 | 0 |
| 24 | 0x7301e4 | 0x730228 | 1 | 1 |
| 25 | 0x7302b0 | 0x7302b4 | 2 | 1 |
| 26 | 0x730408 | 0x730420 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x730174\n0x730197"]
    BB1["Block 1\n0x730198\n0x7301a7"]
    BB2["Block 2\n0x7301a8\n0x7301b3"]
    BB3["Block 3\n0x7301b4\n0x7301cb"]
    BB4["Block 4\n0x7301cc\n0x7301d3"]
    BB5["Block 5\n0x7301d4\n0x7301db"]
    BB6["Block 6\n0x7301dc\n0x7301e3"]
    BB7["Block 7\n0x7301e4\n0x73022b"]
    BB8["Block 8\n0x73022c\n0x730233"]
    BB9["Block 9\n0x730234\n0x73023b"]
    BB10["Block 10\n0x73023c\n0x730243"]
    BB11["Block 11\n0x730244\n0x73028f"]
    BB12["Block 12\n0x730290\n0x7302a7"]
    BB13["Block 13\n0x7302a8\n0x7302af"]
    BB14["Block 14\n0x7302b0\n0x7302b7"]
    BB15["Block 15\n0x7302b8\n0x73030b"]
    BB16["Block 16\n0x73030c\n0x730313"]
    BB17["Block 17\n0x730314\n0x73036b"]
    BB18["Block 18\n0x73036c\n0x73037b"]
    BB19["Block 19\n0x73037c\n0x730393"]
    BB20["Block 20\n0x730394\n0x730403"]
    BB21["Block 21\n0x730404\n0x730407"]
    BB22["Block 22\n0x730408\n0x730423"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x730174 | 0x730197 | 9 |
| 1 | 0x730198 | 0x7301a7 | 4 |
| 2 | 0x7301a8 | 0x7301b3 | 3 |
| 3 | 0x7301b4 | 0x7301cb | 6 |
| 4 | 0x7301cc | 0x7301d3 | 2 |
| 5 | 0x7301d4 | 0x7301db | 2 |
| 6 | 0x7301dc | 0x7301e3 | 2 |
| 7 | 0x7301e4 | 0x73022b | 18 |
| 8 | 0x73022c | 0x730233 | 2 |
| 9 | 0x730234 | 0x73023b | 2 |
| 10 | 0x73023c | 0x730243 | 2 |
| 11 | 0x730244 | 0x73028f | 19 |
| 12 | 0x730290 | 0x7302a7 | 6 |
| 13 | 0x7302a8 | 0x7302af | 2 |
| 14 | 0x7302b0 | 0x7302b7 | 2 |
| 15 | 0x7302b8 | 0x73030b | 21 |
| 16 | 0x73030c | 0x730313 | 2 |
| 17 | 0x730314 | 0x73036b | 22 |
| 18 | 0x73036c | 0x73037b | 4 |
| 19 | 0x73037c | 0x730393 | 6 |
| 20 | 0x730394 | 0x730403 | 28 |
| 21 | 0x730404 | 0x730407 | 1 |
| 22 | 0x730408 | 0x730423 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 22 |
| 0 | 23 |
| 22 | 24 |
| 12 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexProstituteSolicit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fc0c, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31e830, 8) |
| call_arg | callee: (ram, 0x319340, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x328460, 8) |
| call_arg | callee: (ram, 0x72febc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    IsTaskValid_callee["IsTaskValid"]
    CreateNextSubTask -->|"call"| IsTaskValid_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    LookAt_callee["LookAt"]
    CreateNextSubTask -->|"call"| LookAt_callee
    LookAt_callee["LookAt"]
    CreateNextSubTask -->|"call"| LookAt_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    Get_callee["Get"]
    CreateNextSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    CreateNextSubTask -->|"call"| AddMessage_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateNextSubTask -->|"call"| FindPlayerPed_callee
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    CreateNextSubTask -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    ClearMessages_callee["ClearMessages"]
    CreateNextSubTask -->|"call"| ClearMessages_callee
    Get_callee["Get"]
    CreateNextSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    CreateNextSubTask -->|"call"| AddMessage_callee
    Get_callee["Get"]
    CreateNextSubTask -->|"call"| Get_callee
    AddMessage_callee["AddMessage"]
    CreateNextSubTask -->|"call"| AddMessage_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` | `0x7301a0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7301c0` | Yes | No |  |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x730224` | No | Yes | LookAt |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x730284` | No | Yes | LookAt |
| `Say` | `CPed` | `0x325d10` | `0x7302d4` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x730330` | No | Yes | Say |
| `Get` | `CText` | `0x319730` | `0x730348` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x730360` | No | Yes | AddMessage |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x730380` | No | Yes | FindPlayerPed |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x730384` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `ClearMessages` | `CMessages` | `0x319340` | `0x730398` | No | Yes | ClearMessages |
| `Get` | `CText` | `0x319730` | `0x7303b4` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x7303cc` | No | Yes | AddMessage |
| `Get` | `CText` | `0x319730` | `0x7303e0` | No | Yes | Get |
| `AddMessage` | `CMessages` | `0x328460` | `0x7303f8` | No | Yes | AddMessage |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` | `0x730420` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8826b8` | — | — | INDIRECTION | No | Yes |
| `0x8f9808` | — | — | DATA | No | Yes |
| `0x938dc0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexProstituteSolicit`

```mermaid
classDiagram
    class CTaskComplexProstituteSolicit {
        CTaskComplex super_CTaskComplex
        CPed * m_pPunterPed
        CVector m_InitialVehiclePos
        uint32 m_iLastTimeCarMoving
        uint32 m_iNextTimeToScanForPeds
        CTaskComplexProstituteSolicit()
        GetRidOfPlayerProstitute()
        IsTaskValid()
        CTaskComplexProstituteSolicit()
        virtual ~CTaskComplexProstituteSolicit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938d60`
