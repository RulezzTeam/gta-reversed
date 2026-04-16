# Function: `SetUpIK`

> **Qualified Name:** `CTaskSimpleAchieveHeading::SetUpIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7321a4` |
| **Signature** | `void SetUpIK(CTaskSimpleAchieveHeading * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7321a4` .. `0x73231b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:541
DWARF DIE: fb9472
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetUpIK(CTaskSimpleAchieveHeading * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7321a4
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: void SetUpIK(CTaskSimpleAchieveHeading * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetLookAtEntity @ 0x32fd10 | IKChainManager_c
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:541
   DWARF DIE: fb9472
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetUpIK(CTaskSimpleAchieveHeading * this, CPed * pPed) */

void __thiscall CTaskSimpleAchieveHeading::SetUpIK(CTaskSimpleAchieveHeading *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int iVar3;
  CPad *pCVar4;
  CPlayerPed *pCVar5;
  CEntity *pCVar6;
  CTask *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  RwV3d local_60;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: RwV3d offsetPos@[???]
                       Unresolved local var: CVector lookAtPos@[???] */
  pCVar4 = CPad::GetPad(0);
  pCVar5 = FindPlayerPed(-1);
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  if ((((((pCVar5 != (CPlayerPed *)pPed) || (pCVar4->DisablePlayerControls != 0)) &&
        (bVar2 = CEntity::GetIsOnScreen((CEntity *)pPed), bVar2)) &&
       (((this->field_0x1c & 1) == 0 &&
        (pCVar6 = IKChainManager_c::GetLookAtEntity(&g_ikChainMan,pPed), pCVar6 == (CEntity *)0x0)))
       ) && (pCVar7 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5),
            pCVar7 == (CTask *)0x0)) &&
     ((pCVar7 = (this->super_CTaskSimple).super_CTask.m_pParent, pCVar7 == (CTask *)0x0 ||
      ((iVar3 = (*pCVar7->_vptr_CTask[5])(), iVar3 != 0x395 &&
       (iVar3 = (*((this->super_CTaskSimple).super_CTask.m_pParent)->_vptr_CTask[5])(),
       iVar3 != 0x3ab)))))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar10 = this->m_fDesiredHeading;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    fVar11 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Sin(float f) */
    fVar9 = sinf(fVar10);
    fVar12 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Cos(float f) */
    fVar10 = cosf(fVar10);
    local_60.y = fVar12 + fVar10 * 2.0;
    local_60.z = (pCVar1->m_translate).super_RwV3d.z + 0.61;
    local_60.x = fVar11 + fVar9 * 2.0;
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskAchvHeading",pPed,(CEntity *)0x0,5000,-1,&local_60,'\0',0.25,500,3
               ,'\0');
    this->field_0x1c = this->field_0x1c | 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7321cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x7321d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x7321dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000025f, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7321dc` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7321e0` | **CBRANCH** | `` | `(ram, 0x7321ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7321e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x7321e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7321e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x7321e8` | **CBRANCH** | `` | `(ram, 0x732300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7321f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x10000267, 8)` | Direct function call |
| 10 | `0x7321f0` | **CAST** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x7321f4` | **CBRANCH** | `` | `(ram, 0x732300, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7321f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7321f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7321fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x7321fc` | **CBRANCH** | `` | `(ram, 0x732300, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7321fc` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x73220c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fd10, 8), (unique, 0x100000ab, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x73220c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x732210` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x732210` | **CBRANCH** | `` | `(ram, 0x732300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x732214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x732214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73221c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x732220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x732224` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x732224` | **CBRANCH** | `` | `(ram, 0x732300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x732228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x732228` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x732228` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x732228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73222c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x73222c` | **CBRANCH** | `` | `(ram, 0x73225c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x732230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 34 | `0x732230` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x732234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x732234` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x732238` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x73223c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x395, 4)` | Integer inequality comparison (!=) |
| 39 | `0x732240` | **CBRANCH** | `` | `(ram, 0x732300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x732244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x732244` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x732244` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x732244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x732248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 45 | `0x732248` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73224c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x73224c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x732250` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x732254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3ab, 4)` | Integer inequality comparison (!=) |
| 50 | `0x732258` | **CBRANCH** | `` | `(ram, 0x732300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x73225c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x73225c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73225c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73225c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73225c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x732260` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x732260` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x732260` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x732260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x732264` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x732264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x732268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73226c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x732270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x732270` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024b, 8), (unique, 0x10000253, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x732270` | **COPY** | `(unique, 0x1000024b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x732270` | **COPY** | `(unique, 0x10000253, 8)` | `(unique, 0x1000026f, 8)` | Direct copy/assignment of a value |
| 68 | `0x732270` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x732274` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 70 | `0x732274` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x732274` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x732274` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73227c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 74 | `0x732280` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x732280` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x732280` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x732280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x732288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 79 | `0x732288` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x732290` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 81 | `0x732298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x732298` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x732298` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x732298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7322a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 86 | `0x7322a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x7322ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f1c28f6, 4)` | Floating-point addition |
| 88 | `0x7322d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7322f0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000b3, 8), (unique, 0x100000a3, 8),...` | Direct function call |
| 90 | `0x7322f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000025b, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7322f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7322f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5020, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7322f0` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x860ad9, 8)` | Direct copy/assignment of a value |
| 94 | `0x7322f0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7322f0` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 96 | `0x7322f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x7322f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7322f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 99 | `0x7322fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 100 | `0x7322fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x732318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1242 | 1264 | 22 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 380 | 1260 | 880 |
| pCVar1 | (unique, 0x1000024b, 8) | ? | — | 380 | 1291 | 911 |
| pCVar1 | (unique, 0x10000253, 8) | ? | — | 380 | 1292 | 912 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 39 | 44 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 35 | 1241 | 1206 |
| iVar3 | (register, 0x4000, 4) | ? | — | 104 | 110 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 124 | 130 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 182 | 194 | 12 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 137 | 1256 | 1119 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 91 | 92 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 95 | 1247 | 1152 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| fVar12 | (register, 0x5140, 4) | ? | — | 184 | 215 | 31 |
| fVar11 | (register, 0x5120, 4) | ? | — | 173 | 195 | 22 |
| fVar10 | (register, 0x5000, 4) | ? | — | 200 | 214 | 14 |
| fVar10 | (register, 0x5100, 4) | ? | — | 146 | 200 | 54 |
| pPed | (register, 0x4008, 8) | ? | — | 77 | 1295 | 1218 |
| local_60 | (unique, 0x1000025b, 4) | ? | — | 1095 | 1293 | 198 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1095 | 1095 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAchieveHeading * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x732270 | PTRSUB@0x732274, PTRSUB@0x732280, PTRSUB@0x732298 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 55

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7321a4 | — |
| block_1 | BlockNode | B1 | 0x7321e4 | — |
| block_2 | BlockNode | B2 | 0x7321ec | — |
| block_3 | BlockNode | B3 | 0x7321f8 | — |
| block_4 | BlockNode | B4 | 0x732200 | — |
| block_5 | BlockNode | B5 | 0x732214 | — |
| block_6 | BlockNode | B6 | 0x732228 | — |
| block_7 | BlockNode | B7 | 0x732230 | — |
| block_8 | BlockNode | B8 | 0x732244 | — |
| block_9 | BlockNode | B9 | 0x73225c | — |
| block_10 | BlockNode | B10 | 0x732270 | — |
| block_11 | BlockNode | B11 | 0x732270 | — |
| block_12 | BlockNode | B12 | 0x732300 | — |
| stmt_0 | StmtNode | call | 0x7321cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7321d8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7321dc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000025f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7321dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7321e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7321ec, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7321e4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7321e4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7321e8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7321e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x732300, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7321f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x10000267, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7321f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7321f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x732300, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7321f8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7321f8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7321fc | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7321fc | 15 |
| expr_31 | ExprNode | None (ram, 0x732300, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7321fc | 16 |
| expr_33 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x73220c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32fd10, 8), (unique, 0x100000ab, 8), (register,... | — | — |
| stmt_36 | StmtNode | assignment | 0x73220c | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x732210 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x732210 | 20 |
| expr_41 | ExprNode | None (ram, 0x732300, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x732214 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732214 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73221c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x732220 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x732224 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x732224 | 26 |
| expr_53 | ExprNode | None (ram, 0x732300, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x732228 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x732228 | 28 |
| expr_57 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x732228 | 29 |
| expr_59 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732228 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73222c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x73222c | 32 |
| expr_65 | ExprNode | None (ram, 0x73225c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x732230 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x732230 | 34 |
| expr_69 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x732234 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732234 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x732238 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73223c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x395, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x732240 | 39 |
| expr_79 | ExprNode | None (ram, 0x732300, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x732244 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x732244 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x732244 | 42 |
| expr_85 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x732244 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x732248 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x732248 | 45 |
| expr_91 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x73224c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73224c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x732250 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x732254 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3ab, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x732258 | 50 |
| expr_101 | ExprNode | None (ram, 0x732300, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x73225c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73225c | 52 |
| expr_105 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73225c | 53 |
| expr_107 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73225c | 54 |
| expr_109 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73225c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x732260 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x732260 | 57 |
| expr_115 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x732260 | 58 |
| expr_117 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x732260 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x732264 | 60 |
| expr_121 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x732264 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x732268 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73226c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x732270 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x732270 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x732270 | 66 |
| expr_133 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x732270 | 67 |
| expr_135 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x732270 | 68 |
| expr_137 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x732274 | 69 |
| expr_139 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x732274 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x732274 | 71 |
| expr_143 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x732274 | 72 |
| expr_145 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x73227c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | load | 0x732280 | 74 |
| expr_149 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x732280 | 75 |
| expr_151 | ExprNode | (unique, 0x10000143, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x732280 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x732280 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x732288 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x732288 | 79 |
| expr_159 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | call | 0x732290 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_162 | StmtNode | load | 0x732298 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x732298 | 82 |
| expr_165 | ExprNode | (unique, 0x10000153, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x732298 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x732298 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7322a0 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7322a0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7322ac | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f1c28f6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7322d8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7322f0 | 89 |
| expr_179 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000b3, 8), (unique, 0x100000a3, 8), (r... | — | — |
| stmt_180 | StmtNode | assignment | 0x7322f0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000025b, 4), (const, 0x10d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7322f0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x10d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7322f0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5020, 4), (const, 0x10d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7322f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a3, 8) (const, 0x860ad9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7322f0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7322f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025b, 4) (register, 0x5120, 4) | — | — |
| stmt_192 | StmtNode | load | 0x7322f4 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7322f4 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7322f8 | 98 |
| expr_197 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | store | 0x7322fc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7322fc | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_202 | StmtNode | return | 0x732318 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7321cc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7321d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x7321dc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x1000025f, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000025f, 8) | inferred |
| 3 | 0x7321dc | (unique, 0x1000025f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7321e0 | if ((register, 0x108, 1)) goto (ram, 0x7321ec, 1) |  | (ram, 0x7321ec, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7321e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x7321e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 7 | 0x7321e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x7321e8 | if ((unique, 0x31500, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7321f0 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x10000267, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x10000267, 8) | inferred |
| 10 | 0x7321f0 | (unique, 0x10000267, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x7321f4 | if ((register, 0x4000, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x7321f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7321f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x7321fc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7321fc | if ((unique, 0x30c00, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x7321fc | (unique, 0x1000009a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x73220c | (register, 0x4000, 8) = (ram, 0x32fd10, 8)((unique, 0x100000ab, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x32fd10, 8), (unique, 0x100000ab, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x73220c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 19 | 0x732210 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x732210 | if ((unique, 0x31400, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x732214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x732214 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 23 | 0x73221c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x732220 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 25 | 0x732224 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x732224 | if ((unique, 0x31400, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x732228 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x732228 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x732228 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 30 | 0x732228 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 31 | 0x73222c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73222c | if ((unique, 0x31600, 1)) goto (ram, 0x73225c, 1) |  | (ram, 0x73225c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x732230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 34 | 0x732230 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x732234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x732234 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x732238 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 38 | 0x73223c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x395, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x395, 4) | inferred |
| 39 | 0x732240 | if ((register, 0x108, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (register, 0x108, 1) | inferred |
| 40 | 0x732244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x732244 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x732244 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x732244 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 44 | 0x732248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 45 | 0x732248 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73224c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x73224c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 48 | 0x732250 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 49 | 0x732254 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3ab, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3ab, 4) | inferred |
| 50 | 0x732258 | if ((register, 0x108, 1)) goto (ram, 0x732300, 1) |  | (ram, 0x732300, 1), (register, 0x108, 1) | inferred |
| 51 | 0x73225c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x73225c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73225c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73225c | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73225c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x18, 8) | inferred |
| 56 | 0x732260 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x732260 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x732260 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 59 | 0x732260 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 60 | 0x732264 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x732264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 62 | 0x732268 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x73226c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x732270 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x732270 | (unique, 0x3b500, 8) = phi((unique, 0x1000024b, 8), (unique, 0x10000253, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | inferred |
| 66 | 0x732270 | (unique, 0x1000024b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024b, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x732270 | (unique, 0x10000253, 8) = copy((unique, 0x1000026f, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000026f, 8) | inferred |
| 68 | 0x732270 | (unique, 0x1000026f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026f, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x732274 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 70 | 0x732274 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x732274 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x732274 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73227c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 74 | 0x732280 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x732280 | (unique, 0x10000143, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x732280 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 77 | 0x732280 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 78 | 0x732288 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 79 | 0x732288 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x732290 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 81 | 0x732298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x732298 | (unique, 0x10000153, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x732298 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 84 | 0x732298 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 85 | 0x7322a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 86 | 0x7322a0 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x7322ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f1c28f6, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f1c28f6, 4) | inferred |
| 88 | 0x7322d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 89 | 0x7322f0 | (ram, 0x31ff90, 8)((unique, 0x100000b3, 8), (unique, 0x100000a3, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000b3, 8), (unique, 0x100000a3, 8... | inferred |
| 90 | 0x7322f0 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000025b, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000025b, 4), (const, 0x10d, 4) | inferred |
| 91 | 0x7322f0 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x10d, 4) | inferred |
| 92 | 0x7322f0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5020, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5020, 4), (const, 0x10d, 4) | inferred |
| 93 | 0x7322f0 | (unique, 0x100000a3, 8) = copy((const, 0x860ad9, 8)) | (unique, 0x100000a3, 8) | (const, 0x860ad9, 8) | inferred |
| 94 | 0x7322f0 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 95 | 0x7322f0 | (unique, 0x1000025b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000025b, 4) | (register, 0x5120, 4) | inferred |
| 96 | 0x7322f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x7322f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x7322f8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 99 | 0x7322fc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 100 | 0x7322fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 101 | 0x732318 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7321a4\n0x7321e0"]
    BB1["Block 1\n0x7321e4\n0x7321e8"]
    BB2["Block 2\n0x7321ec\n0x7321f4"]
    BB3["Block 3\n0x7321f8\n0x7321fc"]
    BB4["Block 4\n0x732200\n0x732210"]
    BB5["Block 5\n0x732214\n0x732224"]
    BB6["Block 6\n0x732228\n0x73222c"]
    BB7["Block 7\n0x732230\n0x732240"]
    BB8["Block 8\n0x732244\n0x732258"]
    BB9["Block 9\n0x73225c\n0x732270"]
    BB10["Block 10\n0x732270\n0x732270"]
    BB11["Block 11\n0x732270\n0x7322fc"]
    BB12["Block 12\n0x732300\n0x732318"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7321a4 | 0x7321e0 | 0 | 2 |
| 1 | 0x7321e4 | 0x7321e8 | 1 | 2 |
| 2 | 0x7321ec | 0x7321f4 | 2 | 2 |
| 3 | 0x7321f8 | 0x7321fc | 1 | 2 |
| 4 | 0x732200 | 0x732210 | 1 | 2 |
| 5 | 0x732214 | 0x732224 | 1 | 2 |
| 6 | 0x732228 | 0x73222c | 1 | 2 |
| 7 | 0x732230 | 0x732240 | 1 | 2 |
| 8 | 0x732244 | 0x732258 | 1 | 2 |
| 9 | 0x73225c | 0x732270 | 2 | 2 |
| 10 | 0x732270 | 0x732270 | 1 | 1 |
| 11 | 0x732270 | 0x7322fc | 2 | 1 |
| 12 | 0x732300 | 0x732318 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7321a4\n0x7321e3"]
    BB1["Block 1\n0x7321e4\n0x7321eb"]
    BB2["Block 2\n0x7321ec\n0x7321f7"]
    BB3["Block 3\n0x7321f8\n0x7321ff"]
    BB4["Block 4\n0x732200\n0x732213"]
    BB5["Block 5\n0x732214\n0x732227"]
    BB6["Block 6\n0x732228\n0x73222f"]
    BB7["Block 7\n0x732230\n0x732243"]
    BB8["Block 8\n0x732244\n0x73225b"]
    BB9["Block 9\n0x73225c\n0x7322ff"]
    BB10["Block 10\n0x732300\n0x73231b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7321a4 | 0x7321e3 | 16 |
| 1 | 0x7321e4 | 0x7321eb | 2 |
| 2 | 0x7321ec | 0x7321f7 | 3 |
| 3 | 0x7321f8 | 0x7321ff | 2 |
| 4 | 0x732200 | 0x732213 | 5 |
| 5 | 0x732214 | 0x732227 | 5 |
| 6 | 0x732228 | 0x73222f | 2 |
| 7 | 0x732230 | 0x732243 | 5 |
| 8 | 0x732244 | 0x73225b | 6 |
| 9 | 0x73225c | 0x7322ff | 41 |
| 10 | 0x732300 | 0x73231b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAchieveHeading * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x32fd10, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpIK["SetUpIK"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetUpIK
    GetPad_callee["GetPad"]
    SetUpIK -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetUpIK -->|"call"| FindPlayerPed_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    SetUpIK -->|"call"| GetIsOnScreen_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    SetUpIK -->|"call"| GetLookAtEntity_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetUpIK -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetUpIK --->|"indirect"| None_callee
    None_callee[""]
    SetUpIK --->|"indirect"| None_callee
    sinf_callee["sinf"]
    SetUpIK -->|"call"| sinf_callee
    cosf_callee["cosf"]
    SetUpIK -->|"call"| cosf_callee
    LookAt_callee["LookAt"]
    SetUpIK -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleAchieveHeading` | `0x73231c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x7321cc` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7321d8` | No | Yes | FindPlayerPed |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x7321f0` | No | Yes | GetIsOnScreen |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x73220c` | No | Yes | GetLookAtEntity |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x732220` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732238` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732250` | Yes | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x73227c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x732290` | No | Yes | cosf |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7322f0` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882870` | — | — | INDIRECTION | No | Yes |
| `0x8f9e38` | — | — | DATA | No | Yes |
| `0x7323ec` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
