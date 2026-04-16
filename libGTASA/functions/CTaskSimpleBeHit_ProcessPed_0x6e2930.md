# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleBeHit::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2930` |
| **Signature** | `bool ProcessPed(CTaskSimpleBeHit * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x6e2930` .. `0x6e2a5f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4858
DWARF DIE: eacee2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleBeHit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2930
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: bool ProcessPed(CTaskSimpleBeHit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: DisablePedSpeech @ 0x327e40 | CPed
 * CALLEE: EnablePedSpeech @ 0x31cd80 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: StartAnim @ 0x6e27e0 | CTaskSimpleBeHit
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4858
   DWARF DIE: eacee2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleBeHit * this, CPed * pPed) */

bool __thiscall CTaskSimpleBeHit::ProcessPed(CTaskSimpleBeHit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  Int16 IVar4;
  CAnimBlendAssociation *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  
  if (this->m_bIsFinished != false) {
    return true;
  }
  if (((this->m_nDirn != 0) || (this->m_pAttacker == (CPed *)0x0)) ||
     (bVar3 = CPed::IsPlayer(pPed), bVar3)) {
    pCVar5 = this->m_pAnim;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecDir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->m_pAttacker->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pAttacker->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar8 = atan2f(-((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x),
                   (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
    pPed->m_fDesiredHeading = fVar8;
    pCVar5 = this->m_pAnim;
  }
  if (pCVar5 != (CAnimBlendAssociation *)0x0) {
    return false;
  }
  if (((this->m_pAttacker != (CPed *)0x0) && (bVar3 = CPed::IsPlayer(this->m_pAttacker), bVar3)) &&
     (pPed->m_nPedType == 8)) {
    CPed::DisablePedSpeech(pPed,1);
    CPed::EnablePedSpeech(pPed);
    IVar4 = CPed::Say(pPed,0x10,1000,1.0,'\0','\0','\0');
    if (-1 < IVar4) goto LAB_006e29dc;
  }
  CPed::Say(pPed,0x159,0,1.0,'\0','\0','\0');
LAB_006e29dc:
  StartAnim(this,pPed);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e2940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e2948` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6e2948` | **CBRANCH** | `` | `(ram, 0x6e2954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e2954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6e2954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e2958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6e2958` | **CBRANCH** | `` | `(ram, 0x6e29f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e295c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6e295c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e2960` | **INT_NOTEQUAL** | `(unique, 0x1000012f, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6e2960` | **CBRANCH** | `` | `(ram, 0x6e29e8, 1), (unique, 0x1000012f, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e2960` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6e2964` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6e2964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e2968` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6e2968` | **CBRANCH** | `` | `(ram, 0x6e29bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6e296c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x6e2970` | **CBRANCH** | `` | `(ram, 0x6e29bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6e2974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6e2974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 22 | `0x6e297c` | **CBRANCH** | `` | `(ram, 0x6e29bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6e2988` | **CALL** | `` | `(ram, 0x327e40, 8), (register, 0x4008, 8), (const, 0x1, 2)` | Direct function call |
| 24 | `0x6e2990` | **CALL** | `` | `(ram, 0x31cd80, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x6e29b0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x10, 2), (const, ...` | Direct function call |
| 26 | `0x6e29b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 27 | `0x6e29b8` | **CBRANCH** | `` | `(ram, 0x6e29dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6e29d8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x159, 2), (const,...` | Direct function call |
| 29 | `0x6e29e4` | **CALL** | `` | `(ram, 0x6e27e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x6e29f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x6e29f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x6e29f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x6e29f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x6e29f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x6e29f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6e29f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6e29f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e29fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x6e29fc` | **CBRANCH** | `` | `(ram, 0x6e295c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6e2a04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x6e2a08` | **CBRANCH** | `` | `(ram, 0x6e295c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6e2a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6e2a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e2a10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6e2a10` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e2a10` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e2a10` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e2a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e2a14` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e2a14` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e2a14` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e2a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e2a18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6e2a18` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e2a18` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e2a18` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e2a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e2a1c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e2a1c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e2a1c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e2a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e2a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6e2a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e2a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6e2a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000235, 8), (unique, 0x1000023d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6e2a28` | **COPY** | `(unique, 0x10000235, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x6e2a28` | **COPY** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000245, 8)` | Direct copy/assignment of a value |
| 68 | `0x6e2a28` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x6e2a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e2a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6e2a34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6e2a34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6e2a34` | **COPY** | `(unique, 0x10000225, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x6e2a34` | **COPY** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000024d, 8)` | Direct copy/assignment of a value |
| 75 | `0x6e2a34` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6e2a38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 77 | `0x6e2a38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x6e2a38` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e2a38` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e2a38` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e2a38` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e2a38` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e2a38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e2a3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 85 | `0x6e2a3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x6e2a3c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e2a3c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6e2a3c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e2a3c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e2a3c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e2a3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e2a40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 93 | `0x6e2a44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 94 | `0x6e2a48` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 95 | `0x6e2a4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 96 | `0x6e2a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x6e2a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e2a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6e2a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 81 | 1063 | 982 |
| this | (register, 0x4000, 8) | ? | — | 129 | 1064 | 935 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 340 | 1061 | 721 |
| pCVar2 | (unique, 0x10000225, 8) | ? | — | 340 | 1107 | 767 |
| pCVar2 | (unique, 0x1000022d, 8) | ? | — | 340 | 1108 | 768 |
| bVar3 | (register, 0x4000, 1) | ? | — | 138 | 143 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 57 | 62 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 343 | 1058 | 715 |
| pCVar1 | (unique, 0x10000235, 8) | ? | — | 343 | 1109 | 766 |
| pCVar1 | (unique, 0x1000023d, 8) | ? | — | 343 | 1110 | 767 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 156 | 1055 | 899 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 147 | 1056 | 909 |
| IVar4 | (register, 0x4000, 2) | ? | — | 100 | 106 | 6 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 50 | 1066 | 1016 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 49 | 1066 | 1017 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 250 | 1066 | 816 |
| fVar8 | (register, 0x5000, 4) | ? | — | 246 | 248 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleBeHit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e2a34 | PTRSUB@0x6e2a3c, PTRSUB@0x6e2a3c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e2a28 | PTRSUB@0x6e2a38, PTRSUB@0x6e2a38 |
| pCVar5 | (register, 0x4040, 8) | 0x6e2960 | INT_NOTEQUAL@0x6e2960 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 52

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2930 | — |
| block_1 | BlockNode | B1 | 0x6e294c | — |
| block_2 | BlockNode | B2 | 0x6e2954 | — |
| block_3 | BlockNode | B3 | 0x6e29f8 | — |
| block_4 | BlockNode | B4 | 0x6e2a00 | — |
| block_5 | BlockNode | B5 | 0x6e295c | — |
| block_6 | BlockNode | B6 | 0x6e2a0c | — |
| block_7 | BlockNode | B7 | 0x6e2a28 | — |
| block_8 | BlockNode | B8 | 0x6e2a28 | — |
| block_9 | BlockNode | B9 | 0x6e2a34 | — |
| block_10 | BlockNode | B10 | 0x6e2a34 | — |
| block_11 | BlockNode | B11 | 0x6e2960 | — |
| block_12 | BlockNode | B12 | 0x6e29e8 | — |
| block_13 | BlockNode | B13 | 0x6e2964 | — |
| block_14 | BlockNode | B14 | 0x6e296c | — |
| block_15 | BlockNode | B15 | 0x6e2974 | — |
| block_16 | BlockNode | B16 | 0x6e2980 | — |
| block_17 | BlockNode | B17 | 0x6e29bc | — |
| block_18 | BlockNode | B18 | 0x6e29dc | — |
| stmt_0 | StmtNode | load | 0x6e2940 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e2940 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e2948 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6e2948 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e2954, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e2954 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e2954 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2958 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6e2958 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e29f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e295c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e295c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e2960 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012f, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6e2960 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e29e8, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2960 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6e2964 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e2964 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2968 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6e2968 | 16 |
| expr_33 | ExprNode | None (ram, 0x6e29bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6e296c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6e2970 | 18 |
| expr_37 | ExprNode | None (ram, 0x6e29bc, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6e2974 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2974 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2978 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6e297c | 22 |
| expr_45 | ExprNode | None (ram, 0x6e29bc, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6e2988 | 23 |
| expr_47 | ExprNode | None (ram, 0x327e40, 8), (register, 0x4008, 8), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | call | 0x6e2990 | 24 |
| expr_49 | ExprNode | None (ram, 0x31cd80, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6e29b0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x10... | — | — |
| stmt_52 | StmtNode | assignment | 0x6e29b8 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x6e29b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6e29dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6e29d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x159, 2), (const, 0x... | — | — |
| stmt_58 | StmtNode | call | 0x6e29e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x6e27e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | return | 0x6e29f4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e29f4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e29f4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | return | 0x6e29f4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e29f4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | return | 0x6e29f4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6e29f8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e29f8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e29fc | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6e29fc | 39 |
| expr_79 | ExprNode | None (ram, 0x6e295c, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6e2a04 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6e2a08 | 41 |
| expr_83 | ExprNode | None (ram, 0x6e295c, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6e2a0c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e2a0c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6e2a10 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e2a10 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e2a10 | 46 |
| expr_93 | ExprNode | (unique, 0x10000130, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e2a10 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e2a10 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a0, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e2a14 | 49 |
| expr_99 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e2a14 | 50 |
| expr_101 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e2a14 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e2a14 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b0, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6e2a18 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e2a18 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e2a18 | 55 |
| expr_111 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e2a18 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e2a18 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e2a1c | 58 |
| expr_117 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e2a1c | 59 |
| expr_119 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e2a1c | 60 |
| expr_121 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e2a1c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e2a20 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e2a24 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6e2a28 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e2a28 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000235, 8), (unique, 0x1000023d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e2a28 | 66 |
| expr_133 | ExprNode | (unique, 0x10000235, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e2a28 | 67 |
| expr_135 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000245, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e2a28 | 68 |
| expr_137 | ExprNode | (unique, 0x10000245, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e2a2c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e2a30 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6e2a34 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e2a34 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e2a34 | 73 |
| expr_147 | ExprNode | (unique, 0x10000225, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e2a34 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e2a34 | 75 |
| expr_151 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6e2a38 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6e2a38 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e2a38 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e2a38 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e2a38 | 80 |
| expr_161 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e2a38 | 81 |
| expr_163 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e2a38 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e2a38 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6e2a3c | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6e2a3c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e2a3c | 86 |
| expr_173 | ExprNode | (unique, 0x10000107, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e2a3c | 87 |
| expr_175 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e2a3c | 88 |
| expr_177 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e2a3c | 89 |
| expr_179 | ExprNode | (unique, 0x10000190, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e2a3c | 90 |
| expr_181 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e2a3c | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e2a40 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e2a44 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e2a48 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | call | 0x6e2a4c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_192 | StmtNode | store | 0x6e2a50 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e2a50 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6e2a54 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e2a54 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e2940 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e2948 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6e2948 | if ((unique, 0x31500, 1)) goto (ram, 0x6e2954, 1) |  | (ram, 0x6e2954, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6e2954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6e2954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x6e2958 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6e2958 | if ((unique, 0x31500, 1)) goto (ram, 0x6e29f8, 1) |  | (ram, 0x6e29f8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6e295c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6e295c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6e2960 | (unique, 0x1000012f, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e2960 | if ((unique, 0x1000012f, 1)) goto (ram, 0x6e29e8, 1) |  | (ram, 0x6e29e8, 1), (unique, 0x1000012f, 1) | inferred |
| 12 | 0x6e2960 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x6e2964 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6e2964 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6e2968 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6e2968 | if ((unique, 0x31600, 1)) goto (ram, 0x6e29bc, 1) |  | (ram, 0x6e29bc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6e296c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6e2970 | if ((register, 0x4000, 1)) goto (ram, 0x6e29bc, 1) |  | (ram, 0x6e29bc, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x6e2974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6e2974 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 21 | 0x6e2978 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 22 | 0x6e297c | if ((register, 0x108, 1)) goto (ram, 0x6e29bc, 1) |  | (ram, 0x6e29bc, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6e2988 | (ram, 0x327e40, 8)((register, 0x4008, 8), (const, 0x1, 2)) |  | (ram, 0x327e40, 8), (register, 0x4008, 8), (const, 0x1, 2) | inferred |
| 24 | 0x6e2990 | (ram, 0x31cd80, 8)((register, 0x4008, 8)) |  | (ram, 0x31cd80, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6e29b0 | (register, 0x4000, 2) = (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x10, 2), (const, 0x3e8, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x10, 2), (const... | inferred |
| 26 | 0x6e29b8 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4000, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4000, 2) | inferred |
| 27 | 0x6e29b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e29dc, 1) |  | (ram, 0x6e29dc, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x6e29d8 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x159, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x159, 2), (cons... | inferred |
| 29 | 0x6e29e4 | (ram, 0x6e27e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6e27e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6e29f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x6e29f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x6e29f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x6e29f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x6e29f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x6e29f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6e29f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6e29f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6e29fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6e29fc | if ((unique, 0x31600, 1)) goto (ram, 0x6e295c, 1) |  | (ram, 0x6e295c, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6e2a04 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x6e2a08 | if ((register, 0x4000, 1)) goto (ram, 0x6e295c, 1) |  | (ram, 0x6e295c, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x6e2a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6e2a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6e2a10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6e2a10 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e2a10 | (unique, 0x10000130, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e2a10 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e2a10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a0, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6e2a14 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e2a14 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e2a14 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e2a14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b0, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6e2a18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6e2a18 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6e2a18 | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e2a18 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e2a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6e2a1c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e2a1c | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e2a1c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e2a1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6e2a20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e2a24 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 64 | 0x6e2a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6e2a28 | (unique, 0x3b500, 8) = phi((unique, 0x10000235, 8), (unique, 0x1000023d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000235, 8), (unique, 0x1000023d, 8) | inferred |
| 66 | 0x6e2a28 | (unique, 0x10000235, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000235, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x6e2a28 | (unique, 0x1000023d, 8) = copy((unique, 0x10000245, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000245, 8) | inferred |
| 68 | 0x6e2a28 | (unique, 0x10000245, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000245, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6e2a2c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 70 | 0x6e2a30 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6e2a34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x6e2a34 | (unique, 0x3b500, 8) = phi((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 73 | 0x6e2a34 | (unique, 0x10000225, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000225, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x6e2a34 | (unique, 0x1000022d, 8) = copy((unique, 0x1000024d, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000024d, 8) | inferred |
| 75 | 0x6e2a34 | (unique, 0x1000024d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000024d, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6e2a38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 77 | 0x6e2a38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x6e2a38 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e2a38 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6e2a38 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e2a38 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e2a38 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6e2a38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 84 | 0x6e2a3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 85 | 0x6e2a3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x6e2a3c | (unique, 0x10000107, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6e2a3c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6e2a3c | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6e2a3c | (unique, 0x10000190, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6e2a3c | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e2a3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 92 | 0x6e2a40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x6e2a44 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x6e2a48 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x6e2a4c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x6e2a50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 97 | 0x6e2a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 98 | 0x6e2a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6e2a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2930\n0x6e2948"]
    BB1["Block 1\n0x6e294c\n0x6e29f4"]
    BB2["Block 2\n0x6e2954\n0x6e2958"]
    BB3["Block 3\n0x6e29f8\n0x6e29fc"]
    BB4["Block 4\n0x6e2a00\n0x6e2a08"]
    BB5["Block 5\n0x6e295c\n0x6e2960"]
    BB6["Block 6\n0x6e2a0c\n0x6e2a28"]
    BB7["Block 7\n0x6e2a28\n0x6e2a28"]
    BB8["Block 8\n0x6e2a28\n0x6e2a34"]
    BB9["Block 9\n0x6e2a34\n0x6e2a34"]
    BB10["Block 10\n0x6e2a34\n0x6e2a58"]
    BB11["Block 11\n0x6e2960\n0x6e2960"]
    BB12["Block 12\n0x6e29e8\n0x6e29f4"]
    BB13["Block 13\n0x6e2964\n0x6e2968"]
    BB14["Block 14\n0x6e296c\n0x6e2970"]
    BB15["Block 15\n0x6e2974\n0x6e297c"]
    BB16["Block 16\n0x6e2980\n0x6e29b8"]
    BB17["Block 17\n0x6e29bc\n0x6e29d8"]
    BB18["Block 18\n0x6e29dc\n0x6e29f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2930 | 0x6e2948 | 0 | 2 |
| 1 | 0x6e294c | 0x6e29f4 | 1 | 0 |
| 2 | 0x6e2954 | 0x6e2958 | 1 | 2 |
| 3 | 0x6e29f8 | 0x6e29fc | 1 | 2 |
| 4 | 0x6e2a00 | 0x6e2a08 | 1 | 2 |
| 5 | 0x6e295c | 0x6e2960 | 3 | 1 |
| 6 | 0x6e2a0c | 0x6e2a28 | 1 | 2 |
| 7 | 0x6e2a28 | 0x6e2a28 | 1 | 1 |
| 8 | 0x6e2a28 | 0x6e2a34 | 2 | 2 |
| 9 | 0x6e2a34 | 0x6e2a34 | 1 | 1 |
| 10 | 0x6e2a34 | 0x6e2a58 | 2 | 1 |
| 11 | 0x6e2960 | 0x6e2960 | 2 | 2 |
| 12 | 0x6e29e8 | 0x6e29f4 | 1 | 0 |
| 13 | 0x6e2964 | 0x6e2968 | 1 | 2 |
| 14 | 0x6e296c | 0x6e2970 | 1 | 2 |
| 15 | 0x6e2974 | 0x6e297c | 1 | 2 |
| 16 | 0x6e2980 | 0x6e29b8 | 1 | 2 |
| 17 | 0x6e29bc | 0x6e29d8 | 4 | 1 |
| 18 | 0x6e29dc | 0x6e29f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2930\n0x6e294b"]
    BB1["Block 1\n0x6e294c\n0x6e2953"]
    BB2["Block 2\n0x6e2954\n0x6e295b"]
    BB3["Block 3\n0x6e295c\n0x6e2963"]
    BB4["Block 4\n0x6e2964\n0x6e296b"]
    BB5["Block 5\n0x6e296c\n0x6e2973"]
    BB6["Block 6\n0x6e2974\n0x6e297f"]
    BB7["Block 7\n0x6e2980\n0x6e29bb"]
    BB8["Block 8\n0x6e29bc\n0x6e29db"]
    BB9["Block 9\n0x6e29dc\n0x6e29e7"]
    BB10["Block 10\n0x6e29e8\n0x6e29eb"]
    BB11["Block 11\n0x6e29ec\n0x6e29f7"]
    BB12["Block 12\n0x6e29f8\n0x6e29ff"]
    BB13["Block 13\n0x6e2a00\n0x6e2a0b"]
    BB14["Block 14\n0x6e2a0c\n0x6e2a5b"]
    BB15["Block 15\n0x6e2a5c\n0x6e2a5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2930 | 0x6e294b | 7 |
| 1 | 0x6e294c | 0x6e2953 | 2 |
| 2 | 0x6e2954 | 0x6e295b | 2 |
| 3 | 0x6e295c | 0x6e2963 | 2 |
| 4 | 0x6e2964 | 0x6e296b | 2 |
| 5 | 0x6e296c | 0x6e2973 | 2 |
| 6 | 0x6e2974 | 0x6e297f | 3 |
| 7 | 0x6e2980 | 0x6e29bb | 15 |
| 8 | 0x6e29bc | 0x6e29db | 8 |
| 9 | 0x6e29dc | 0x6e29e7 | 3 |
| 10 | 0x6e29e8 | 0x6e29eb | 1 |
| 11 | 0x6e29ec | 0x6e29f7 | 3 |
| 12 | 0x6e29f8 | 0x6e29ff | 2 |
| 13 | 0x6e2a00 | 0x6e2a0b | 3 |
| 14 | 0x6e2a0c | 0x6e2a5b | 20 |
| 15 | 0x6e2a5c | 0x6e2a5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 13 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleBeHit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327e40, 8) |
| call_arg | callee: (ram, 0x31cd80, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x6e27e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    DisablePedSpeech_callee["DisablePedSpeech"]
    ProcessPed -->|"call"| DisablePedSpeech_callee
    EnablePedSpeech_callee["EnablePedSpeech"]
    ProcessPed -->|"call"| EnablePedSpeech_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    Say_callee["Say"]
    ProcessPed -->|"call"| Say_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e296c` | No | Yes | IsPlayer |
| `DisablePedSpeech` | `CPed` | `0x327e40` | `0x6e2988` | No | Yes | DisablePedSpeech |
| `EnablePedSpeech` | `CPed` | `0x31cd80` | `0x6e2990` | No | Yes | EnablePedSpeech |
| `Say` | `CPed` | `0x325d10` | `0x6e29b0` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x6e29d8` | No | Yes | Say |
| `StartAnim` | `CTaskSimpleBeHit` | `0x6e27e0` | `0x6e29e4` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e2a04` | No | Yes | IsPlayer |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e2a4c` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef18` | — | — | INDIRECTION | No | Yes |
| `0x8eb6b8` | — | — | DATA | No | Yes |
| `0x933bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
