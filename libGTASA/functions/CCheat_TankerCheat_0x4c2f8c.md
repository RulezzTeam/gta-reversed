# Function: `TankerCheat`

> **Qualified Name:** `CCheat::TankerCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2f8c` |
| **Signature** | `void TankerCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x4c2f8c` .. `0x4c30df` |

## Function Metadata

**Comment:**

cheat.cpp:2457
DWARF DIE: 51a510
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2f8c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void TankerCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VehicleCheat @ 0x4c3a60 | CCheat
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: operator_new @ 0x329490 | CVehicle
 * CALLEE: CTrailer @ 0x322230 | CTrailer
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTrailer * | CTrailer
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2457
   DWARF DIE: 51a510
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::TankerCheat(void)

{
  CSimpleTransform *pCVar1;
  CVehicle *pCVar2;
  CTrailer *this;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: CVehicle * pTanker@[???] */
  pCVar2 = VehicleCheat(0x202);
  if (pCVar2 == (CVehicle *)0x0) {
    return;
  }
  CStreaming::RequestModel(0x248,0);
  CStreaming::LoadAllRequestedModels(false);
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (CStreaming::ms_aInfoForModel[0x248].m_status != '\x01') {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVehicle * pNewVehicle@[???] */
  this = CVehicle::operator_new(0xc38);
  CTrailer::CTrailer(this,0x248,'\x01');
  if (this == (CTrailer *)0x0) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
           m_pMat;
  pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar5 = (pCVar1->m_translate).super_RwV3d.x;
  fVar6 = (pCVar1->m_translate).super_RwV3d.y;
  fVar7 = (pCVar1->m_translate).super_RwV3d.z;
  if (pCVar4 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.x = fVar5;
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.y = fVar6;
    (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    m_transform.m_translate.super_RwV3d.z = fVar7;
  }
  else {
    pCVar4->tx = fVar5;
    ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
    ->ty = fVar6;
    ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)
    ->tz = fVar7;
    pCVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    if (pCVar3 != (CMatrix *)0x0) {
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: CVector vec@[???] */
      fVar5 = pCVar3->tx;
      fVar6 = pCVar3->ty;
      fVar7 = pCVar3->tz;
      CMatrix::SetRotate(pCVar3,0.0,0.0,3.4906585);
      pCVar3 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar3->tx = fVar5 + pCVar3->tx;
      pCVar3->ty = fVar6 + pCVar3->ty;
      pCVar3->tz = fVar7 + pCVar3->tz;
      goto LAB_004c30a0;
    }
  }
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  m_transform.m_heading = 3.4906585;
LAB_004c30a0:
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info =
       (CEntityInfo)
       ((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info & 7 |
       0x20);
  CWorld::Add((CEntity *)this);
                    /* WARNING: Could not recover jumptable at 0x004c30dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    _vptr_CPlaceable[0x3e])(this,pCVar2,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4c3a60, 8), (const, 0x202, 4)` | Direct function call |
| 1 | `0x4c2fa4` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c2fac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4c2fac` | **CBRANCH** | `` | `(ram, 0x4c3078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c2fb8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x248, 4), (const, 0x0, 4)` | Direct function call |
| 5 | `0x4c2fb8` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c2fc0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 7 | `0x4c2fc0` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c2fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4f34, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4c2fd8` | **CBRANCH** | `` | `(ram, 0x4c3078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c2fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329490, 8), (const, 0xc38, 8)` | Direct function call |
| 11 | `0x4c2fe0` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c2ff0` | **CALL** | `` | `(ram, 0x322230, 8), (register, 0x4000, 8), (const, 0x248, 4), (const,...` | Direct function call |
| 13 | `0x4c2ff0` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c2ff4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x4c2ff4` | **CBRANCH** | `` | `(ram, 0x4c3078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c2ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4c2ff8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c2ff8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c2ff8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c2ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c2ffc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c2ffc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c2ffc` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c2ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c3000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x4c3000` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c3000` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c3000` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c3000` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c3000` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c3000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c3004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c3008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4c300c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4c300c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000609, 8), (unique, 0x10000611, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4c300c` | **COPY** | `(unique, 0x10000609, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c300c` | **COPY** | `(unique, 0x10000611, 8)` | `(unique, 0x10000619, 8)` | Direct copy/assignment of a value |
| 38 | `0x4c300c` | **CAST** | `(unique, 0x10000619, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x4c3010` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8)` | Load value from memory address |
| 40 | `0x4c3010` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x4c3010` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c3010` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c3010` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4c3010` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c3010` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c3010` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c3014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4c3014` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c3014` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4c3014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c3018` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x4c3018` | **CBRANCH** | `` | `(ram, 0x4c308c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4c301c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 54 | `0x4c301c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c301c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c3020` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4c3020` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c3020` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c3020` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c3020` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c3020` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c3020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c3024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 64 | `0x4c3024` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c3024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4c3028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4c3028` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4c3028` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4c3028` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4c3028` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c3028` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c3028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x4c302c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c302c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4c3030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x4c3030` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4c3030` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4c3030` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4c3030` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4c3030` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c3030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c3034` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x4c3034` | **CBRANCH** | `` | `(ram, 0x4c3094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4c3040` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x4c3040` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x4c3040` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c3040` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c3044` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x4c3044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c3050` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 92 | `0x4c3050` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c3054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4c3054` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c3054` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c3054` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c3054` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4c3054` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4c3054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000301, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c3058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x4c3058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x4c3058` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c3058` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4c305c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x4c305c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4c3060` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 107 | `0x4c3064` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 108 | `0x4c3068` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 109 | `0x4c306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x4c306c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 111 | `0x4c306c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c306c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c306c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4c306c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4c3070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 116 | `0x4c3070` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c3070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4c3074` | **BRANCH** | `` | `(ram, 0x4c30a0, 1)` | Unconditional jump to target address |
| 119 | `0x4c3078` | **COPY** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1)` | Direct copy/assignment of a value |
| 120 | `0x4c3088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x4c3088` | **COPY** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1)` | Direct copy/assignment of a value |
| 122 | `0x4c3088` | **COPY** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1)` | Direct copy/assignment of a value |
| 123 | `0x4c3088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x4c3088` | **COPY** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1)` | Direct copy/assignment of a value |
| 125 | `0x4c3088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x4c308c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 127 | `0x4c308c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 128 | `0x4c308c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c308c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4c308c` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4c308c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4c308c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4c308c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4c308c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4c308c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4c308c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4c308c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4c308c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c308c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4c308c` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4c3090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 149 | `0x4c3090` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000471, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4c3090` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4c3090` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4c3090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4c3094` | **MULTIEQUAL** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4c309c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x405f66f3, 4)` | Store value to memory address |
| 161 | `0x4c309c` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c309c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4c309c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4c309c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4c309c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4c309c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4c309c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100004f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4c309c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000509, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4c30a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x4c30a0` | **MULTIEQUAL** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4c30a0` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4c30a0` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4c30a0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4c30a0` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4c30a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000551, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4c30ac` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x10000621, 1), (const, 0x7, 1)` | Bitwise AND |
| 177 | `0x4c30ac` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000059, 1), (const, 0x20, 1)` | Bitwise OR |
| 178 | `0x4c30ac` | **CAST** | `(unique, 0x10000621, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 179 | `0x4c30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000622, 1)` | Store value to memory address |
| 180 | `0x4c30b0` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c30b0` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4c30b0` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4c30b0` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4c30b0` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c30b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000599, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4c30b0` | **CAST** | `(unique, 0x10000622, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 187 | `0x4c30b4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000623, 8)` | Direct function call |
| 188 | `0x4c30b4` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c30b4` | **CAST** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x4c30b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 191 | `0x4c30b8` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c30b8` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4c30b8` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4c30b8` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4c30b8` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4c30b8` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4c30c8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x4c30c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x4c30dc` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 200 | `0x4c30dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 201 | `0x4c30dc` | **INDIRECT** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c30dc` | **COPY** | `(ram, 0x9f4f34, 1)` | `(ram, 0x9f4f34, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x47c00, 4) | ? | — | 105 | 276 | 171 |
| fVar5 | (register, 0x5100, 4) | ? | — | 139 | 190 | 51 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 82 | 978 | 896 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 128 | 1016 | 888 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 73 | 966 | 893 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 171 | 1033 | 862 |
| this | (register, 0x4000, 8) | ? | — | 64 | 1127 | 1063 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 113 | 280 | 167 |
| fVar7 | (register, 0x5140, 4) | ? | — | 151 | 200 | 49 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 108 | 278 | 170 |
| fVar6 | (register, 0x5120, 4) | ? | — | 145 | 195 | 50 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 948 | 921 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 347 | 973 | 626 |
| pCVar1 | (unique, 0x10000609, 8) | ? | — | 347 | 1122 | 775 |
| pCVar1 | (unique, 0x10000611, 8) | ? | — | 347 | 1123 | 776 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c300c | PTRSUB@0x4c3010, PTRSUB@0x4c3010, PTRSUB@0x4c3014 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 64

## Decompiler AST

Nodes: 421 | Edges: 420

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2f8c | — |
| block_1 | BlockNode | B1 | 0x4c3078 | — |
| block_2 | BlockNode | B2 | 0x4c2fb0 | — |
| block_3 | BlockNode | B3 | 0x4c3078 | — |
| block_4 | BlockNode | B4 | 0x4c2fdc | — |
| block_5 | BlockNode | B5 | 0x4c3078 | — |
| block_6 | BlockNode | B6 | 0x4c2ff8 | — |
| block_7 | BlockNode | B7 | 0x4c300c | — |
| block_8 | BlockNode | B8 | 0x4c300c | — |
| block_9 | BlockNode | B9 | 0x4c308c | — |
| block_10 | BlockNode | B10 | 0x4c301c | — |
| block_11 | BlockNode | B11 | 0x4c3038 | — |
| block_12 | BlockNode | B12 | 0x4c3094 | — |
| block_13 | BlockNode | B13 | 0x4c30a0 | — |
| stmt_0 | StmtNode | call | 0x4c2fa4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4c3a60, 8), (const, 0x202, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2fa4 | 1 |
| expr_3 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2fac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4c2fac | 3 |
| expr_7 | ExprNode | None (ram, 0x4c3078, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c2fb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x322000, 8), (const, 0x248, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2fb8 | 5 |
| expr_11 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c2fc0 | 6 |
| expr_13 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2fc0 | 7 |
| expr_15 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2fd4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0x9f4f34, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4c2fd8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c3078, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4c2fe0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x329490, 8), (const, 0xc38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2fe0 | 11 |
| expr_23 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c2ff0 | 12 |
| expr_25 | ExprNode | None (ram, 0x322230, 8), (register, 0x4000, 8), (const, 0x248, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2ff0 | 13 |
| expr_27 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2ff4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c2ff4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c3078, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4c2ff8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2ff8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2ff8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2ff8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2ff8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c2ffc | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2ffc | 22 |
| expr_45 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2ffc | 23 |
| expr_47 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2ffc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4c3000 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c3000 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c3000 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c3000 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c3000 | 29 |
| expr_59 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c3000 | 30 |
| expr_61 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c3000 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c3004 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c3008 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4c300c | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c300c | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000609, 8), (unique, 0x10000611, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c300c | 36 |
| expr_73 | ExprNode | (unique, 0x10000609, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c300c | 37 |
| expr_75 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000619, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c300c | 38 |
| expr_77 | ExprNode | (unique, 0x10000619, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4c3010 | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100005d1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4c3010 | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c3010 | 41 |
| expr_83 | ExprNode | (unique, 0x10000131, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c3010 | 42 |
| expr_85 | ExprNode | (unique, 0x10000139, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c3010 | 43 |
| expr_87 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c3010 | 44 |
| expr_89 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000149, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c3010 | 45 |
| expr_91 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c3010 | 46 |
| expr_93 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x100005b9, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4c3014 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c3014 | 48 |
| expr_97 | ExprNode | (unique, 0x10000161, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c3014 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c3014 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c3018 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4c3018 | 52 |
| expr_105 | ExprNode | None (ram, 0x4c308c, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4c301c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c301c | 54 |
| expr_109 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c301c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4c3020 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c3020 | 57 |
| expr_115 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c3020 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c3020 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c3020 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c3020 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c3020 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d1, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4c3024 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c3024 | 64 |
| expr_129 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c3024 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4c3028 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c3028 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c3028 | 68 |
| expr_137 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c3028 | 69 |
| expr_139 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c3028 | 70 |
| expr_141 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c3028 | 71 |
| expr_143 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c3028 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4c302c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c302c | 74 |
| expr_149 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x7e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c302c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4c3030 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c3030 | 77 |
| expr_155 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c3030 | 78 |
| expr_157 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c3030 | 79 |
| expr_159 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c3030 | 80 |
| expr_161 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c3030 | 81 |
| expr_163 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c3030 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c3034 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4c3034 | 84 |
| expr_169 | ExprNode | None (ram, 0x4c3094, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4c3040 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4c3040 | 86 |
| expr_173 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c3040 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c3040 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4c3044 | 89 |
| expr_179 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c3044 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4c3050 | 91 |
| expr_183 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_184 | StmtNode | assignment | 0x4c3050 | 92 |
| expr_185 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4c3054 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c3054 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c3054 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c3054 | 96 |
| expr_193 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c3054 | 97 |
| expr_195 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c3054 | 98 |
| expr_197 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c3054 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000301, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4c3058 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4c3058 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c3058 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c3058 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4c305c | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c305c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c3060 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c3064 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c3068 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | store | 0x4c306c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | store | 0x4c306c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c306c | 111 |
| expr_223 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0xce, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c306c | 112 |
| expr_225 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0xd0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c306c | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c306c | 114 |
| expr_229 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4c3070 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c3070 | 116 |
| expr_233 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0xd2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c3070 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x4c3074 | 118 |
| expr_237 | ExprNode | None (ram, 0x4c30a0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c3078 | 119 |
| expr_239 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1) | — | — |
| stmt_240 | StmtNode | return | 0x4c3088 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c3088 | 121 |
| expr_243 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c3088 | 122 |
| expr_245 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1) | — | — |
| stmt_246 | StmtNode | return | 0x4c3088 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c3088 | 124 |
| expr_249 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1) | — | — |
| stmt_250 | StmtNode | return | 0x4c3088 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x4c308c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d9, 8), (unique, 0x47c00, 4) | — | — |
| stmt_254 | StmtNode | store | 0x4c308c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c308c | 128 |
| expr_257 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x114, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c308c | 129 |
| expr_259 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x116, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c308c | 130 |
| expr_261 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c308c | 131 |
| expr_263 | ExprNode | (unique, 0x10000359, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c308c | 132 |
| expr_265 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c308c | 133 |
| expr_267 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c308c | 134 |
| expr_269 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c308c | 135 |
| expr_271 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c308c | 136 |
| expr_273 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c308c | 137 |
| expr_275 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c308c | 138 |
| expr_277 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c308c | 139 |
| expr_279 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c308c | 140 |
| expr_281 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c308c | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003d1, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c308c | 142 |
| expr_285 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003e1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c308c | 143 |
| expr_287 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c308c | 144 |
| expr_289 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c308c | 145 |
| expr_291 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000419, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c308c | 146 |
| expr_293 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c308c | 147 |
| expr_295 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x100005c1, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x4c3090 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c3090 | 149 |
| expr_299 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x118, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c3090 | 150 |
| expr_301 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c3090 | 151 |
| expr_303 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c3090 | 152 |
| expr_305 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000441, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c3090 | 153 |
| expr_307 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c3090 | 154 |
| expr_309 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c3090 | 155 |
| expr_311 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000471, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c3090 | 156 |
| expr_313 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c3090 | 157 |
| expr_315 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000491, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c3090 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a1, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c3094 | 159 |
| expr_319 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1) | — | — |
| stmt_320 | StmtNode | store | 0x4c309c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x405f66f3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c309c | 161 |
| expr_323 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x110, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c309c | 162 |
| expr_325 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c309c | 163 |
| expr_327 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c309c | 164 |
| expr_329 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c309c | 165 |
| expr_331 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c309c | 166 |
| expr_333 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c309c | 167 |
| expr_335 | ExprNode | (unique, 0x10000509, 8) (unique, 0x100004f9, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c309c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000509, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4c30a0 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c30a0 | 170 |
| expr_341 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c30a0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000521, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c30a0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000521, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c30a0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000531, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c30a0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000541, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c30a0 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000551, 8), (const, 0x5a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c30ac | 176 |
| expr_353 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000621, 1), (const, 0x7, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c30ac | 177 |
| expr_355 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000059, 1), (const, 0x20, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c30ac | 178 |
| expr_357 | ExprNode | (unique, 0x10000621, 1) (unique, 0x4a100, 1) | — | — |
| stmt_358 | StmtNode | store | 0x4c30b0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000622, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c30b0 | 180 |
| expr_361 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0xe3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c30b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000569, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c30b0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000569, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c30b0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c30b0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000599, 8) (unique, 0x10000589, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c30b0 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000599, 8), (const, 0x5a, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c30b0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000622, 1) (unique, 0x74700, 1) | — | — |
| stmt_374 | StmtNode | call | 0x4c30b4 | 187 |
| expr_375 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000623, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c30b4 | 188 |
| expr_377 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0xe5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c30b4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000623, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4c30b8 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005f9, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c30b8 | 191 |
| expr_383 | ExprNode | (unique, 0x100005b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c30b8 | 192 |
| expr_385 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x100005b1, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c30b8 | 193 |
| expr_387 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100005c9, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c30b8 | 194 |
| expr_389 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x100005e1, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c30b8 | 195 |
| expr_391 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100005e9, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c30b8 | 196 |
| expr_393 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x100005f1, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4c30c8 | 197 |
| expr_395 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c30c8 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x4c30dc | 199 |
| expr_399 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_400 | StmtNode | return | 0x4c30dc | 200 |
| expr_401 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c30dc | 201 |
| expr_403 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1), (const, 0x10a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c30dc | 202 |
| expr_405 | ExprNode | (ram, 0x9f4f34, 1) (ram, 0x9f4f34, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2fa4 | (register, 0x4000, 8) = (ram, 0x4c3a60, 8)((const, 0x202, 4)) | (register, 0x4000, 8) | (ram, 0x4c3a60, 8), (const, 0x202, 4) | inferred |
| 1 | 0x4c2fa4 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x1b, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x1b, 4) | inferred |
| 2 | 0x4c2fac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4c2fac | if ((unique, 0x31600, 1)) goto (ram, 0x4c3078, 1) |  | (ram, 0x4c3078, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4c2fb8 | (ram, 0x322000, 8)((const, 0x248, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (const, 0x248, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4c2fb8 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x23, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x23, 4) | inferred |
| 6 | 0x4c2fc0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 7 | 0x4c2fc0 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x27, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x27, 4) | inferred |
| 8 | 0x4c2fd4 | (register, 0x108, 1) = int_notequal((ram, 0x9f4f34, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4f34, 1), (const, 0x1, 1) | inferred |
| 9 | 0x4c2fd8 | if ((register, 0x108, 1)) goto (ram, 0x4c3078, 1) |  | (ram, 0x4c3078, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c2fe0 | (register, 0x4000, 8) = (ram, 0x329490, 8)((const, 0xc38, 8)) | (register, 0x4000, 8) | (ram, 0x329490, 8), (const, 0xc38, 8) | inferred |
| 11 | 0x4c2fe0 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x40, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x40, 4) | inferred |
| 12 | 0x4c2ff0 | (ram, 0x322230, 8)((register, 0x4000, 8), (const, 0x248, 4), (const, 0x1, 1)) |  | (ram, 0x322230, 8), (register, 0x4000, 8), (const, 0x248, 4), (cons... | inferred |
| 13 | 0x4c2ff0 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x45, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x45, 4) | inferred |
| 14 | 0x4c2ff4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4c2ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x4c3078, 1) |  | (ram, 0x4c3078, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4c2ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4c2ff8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c2ff8 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4c2ff8 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4c2ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4c2ffc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4c2ffc | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4c2ffc | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4c2ffc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4c3000 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x4c3000 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4c3000 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4c3000 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c3000 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4c3000 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c3000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x18, 8) | inferred |
| 32 | 0x4c3004 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 33 | 0x4c3008 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c300c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4c300c | (unique, 0x3b500, 8) = phi((unique, 0x10000609, 8), (unique, 0x10000611, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000609, 8), (unique, 0x10000611, 8) | inferred |
| 36 | 0x4c300c | (unique, 0x10000609, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000609, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4c300c | (unique, 0x10000611, 8) = copy((unique, 0x10000619, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000619, 8) | inferred |
| 38 | 0x4c300c | (unique, 0x10000619, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000619, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4c3010 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005d1, 8) | exact |
| 40 | 0x4c3010 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x4c3010 | (unique, 0x10000131, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4c3010 | (unique, 0x10000139, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4c3010 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4c3010 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000149, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4c3010 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4c3010 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4c3014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4c3014 | (unique, 0x10000161, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4c3014 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4c3014 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 51 | 0x4c3018 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4c3018 | if ((unique, 0x31600, 1)) goto (ram, 0x4c308c, 1) |  | (ram, 0x4c308c, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x4c301c | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 54 | 0x4c301c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x76, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x76, 4) | inferred |
| 55 | 0x4c301c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 56 | 0x4c3020 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4c3020 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4c3020 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c3020 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4c3020 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4c3020 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4c3020 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d1, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4c3024 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 64 | 0x4c3024 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x7a, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x7a, 4) | inferred |
| 65 | 0x4c3024 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 66 | 0x4c3028 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4c3028 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4c3028 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4c3028 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4c3028 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4c3028 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4c3028 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x18, 8) | inferred |
| 73 | 0x4c302c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x4c302c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x7e, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x7e, 4) | inferred |
| 75 | 0x4c302c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 76 | 0x4c3030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x4c3030 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4c3030 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4c3030 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4c3030 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4c3030 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4c3030 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x18, 8) | inferred |
| 83 | 0x4c3034 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4c3034 | if ((unique, 0x31600, 1)) goto (ram, 0x4c3094, 1) |  | (ram, 0x4c3094, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x4c3040 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x4c3040 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x4c3040 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 88 | 0x4c3040 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 89 | 0x4c3044 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x4c3044 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 91 | 0x4c3050 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x405f66f3, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 92 | 0x4c3050 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0xa9, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0xa9, 4) | inferred |
| 93 | 0x4c3054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x4c3054 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4c3054 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4c3054 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4c3054 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4c3054 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4c3054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000301, 8), (const, 0x18, 8) | inferred |
| 100 | 0x4c3058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x4c3058 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x4c3058 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 103 | 0x4c3058 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 104 | 0x4c305c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x4c305c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 106 | 0x4c3060 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4c3064 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x4c3068 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x4c306c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 110 | 0x4c306c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 111 | 0x4c306c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0xce, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0xce, 4) | inferred |
| 112 | 0x4c306c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0xd0, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0xd0, 4) | inferred |
| 113 | 0x4c306c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 114 | 0x4c306c | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 115 | 0x4c3070 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 116 | 0x4c3070 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0xd2, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0xd2, 4) | inferred |
| 117 | 0x4c3070 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 118 | 0x4c3074 | branch((ram, 0x4c30a0, 1)) |  | (ram, 0x4c30a0, 1) | inferred |
| 119 | 0x4c3078 | (ram, 0x9f4f34, 1) = copy((ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1) | inferred |
| 120 | 0x4c3088 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x4c3088 | (ram, 0x9f4f34, 1) = copy((ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1) | inferred |
| 122 | 0x4c3088 | (ram, 0x9f4f34, 1) = copy((ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1) | inferred |
| 123 | 0x4c3088 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x4c3088 | (ram, 0x9f4f34, 1) = copy((ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1) | inferred |
| 125 | 0x4c3088 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x4c308c | *((unique, 0x100005d9, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d9, 8), (unique, 0x47c00, 4) | exact |
| 127 | 0x4c308c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 128 | 0x4c308c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x114, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x114, 4) | inferred |
| 129 | 0x4c308c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x116, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x116, 4) | inferred |
| 130 | 0x4c308c | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4c308c | (unique, 0x10000359, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4c308c | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4c308c | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4c308c | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4c308c | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4c308c | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4c308c | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4c308c | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4c308c | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4c308c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4c308c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003d1, 8), (const, 0x8, 8) | inferred |
| 142 | 0x4c308c | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x4c308c | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4c308c | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4c308c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | inferred |
| 146 | 0x4c308c | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4c308c | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4c3090 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 149 | 0x4c3090 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x118, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x118, 4) | inferred |
| 150 | 0x4c3090 | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4c3090 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4c3090 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4c3090 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4c3090 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4c3090 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x8, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000471, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4c3090 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4c3090 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4c3090 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a1, 8), (const, 0x8, 8) | inferred |
| 159 | 0x4c3094 | (ram, 0x9f4f34, 1) = phi((ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1) | inferred |
| 160 | 0x4c309c | *((unique, 0xc000, 8)) = (const, 0x405f66f3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x405f66f3, 4) | exact |
| 161 | 0x4c309c | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x110, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x110, 4) | inferred |
| 162 | 0x4c309c | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4c309c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4c309c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4c309c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4c309c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4c309c | (unique, 0x10000509, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x8, 8)) | (unique, 0x10000509, 8) | (unique, 0x100004f9, 8), (const, 0x8, 8) | inferred |
| 168 | 0x4c309c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000509, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000509, 8), (const, 0xc, 8) | inferred |
| 169 | 0x4c30a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x4c30a0 | (ram, 0x9f4f34, 1) = phi((ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (ram, 0x9f4f34, 1) | inferred |
| 171 | 0x4c30a0 | (unique, 0x10000521, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4c30a0 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4c30a0 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4c30a0 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000541, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4c30a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000551, 8), (const, 0x5a, 8) | inferred |
| 176 | 0x4c30ac | (unique, 0x10000059, 1) = int_and((unique, 0x10000621, 1), (const, 0x7, 1)) | (unique, 0x10000059, 1) | (unique, 0x10000621, 1), (const, 0x7, 1) | inferred |
| 177 | 0x4c30ac | (unique, 0x74700, 1) = int_or((unique, 0x10000059, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000059, 1), (const, 0x20, 1) | inferred |
| 178 | 0x4c30ac | (unique, 0x10000621, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000621, 1) | (unique, 0x4a100, 1) | inferred |
| 179 | 0x4c30b0 | *((unique, 0xbc00, 8)) = (unique, 0x10000622, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000622, 1) | exact |
| 180 | 0x4c30b0 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0xe3, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0xe3, 4) | inferred |
| 181 | 0x4c30b0 | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4c30b0 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000569, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4c30b0 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4c30b0 | (unique, 0x10000599, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4c30b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000599, 8), (const, 0x5a, 8) | inferred |
| 186 | 0x4c30b0 | (unique, 0x10000622, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000622, 1) | (unique, 0x74700, 1) | inferred |
| 187 | 0x4c30b4 | (ram, 0x32b1e0, 8)((unique, 0x10000623, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000623, 8) | inferred |
| 188 | 0x4c30b4 | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0xe5, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0xe5, 4) | inferred |
| 189 | 0x4c30b4 | (unique, 0x10000623, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000623, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x4c30b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 191 | 0x4c30b8 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4c30b8 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005b1, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4c30b8 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100005c9, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4c30b8 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4c30b8 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4c30b8 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005f1, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4c30c8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x4c30c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 199 | 0x4c30dc | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 200 | 0x4c30dc | return  |  | (const, 0x1, 4) | inferred |
| 201 | 0x4c30dc | (ram, 0x9f4f34, 1) = indirect((ram, 0x9f4f34, 1), (const, 0x10a, 4)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1), (const, 0x10a, 4) | inferred |
| 202 | 0x4c30dc | (ram, 0x9f4f34, 1) = copy((ram, 0x9f4f34, 1)) | (ram, 0x9f4f34, 1) | (ram, 0x9f4f34, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2f8c\n0x4c2fac"]
    BB1["Block 1\n0x4c3078\n0x4c3088"]
    BB2["Block 2\n0x4c2fb0\n0x4c2fd8"]
    BB3["Block 3\n0x4c3078\n0x4c3088"]
    BB4["Block 4\n0x4c2fdc\n0x4c2ff4"]
    BB5["Block 5\n0x4c3078\n0x4c3088"]
    BB6["Block 6\n0x4c2ff8\n0x4c300c"]
    BB7["Block 7\n0x4c300c\n0x4c300c"]
    BB8["Block 8\n0x4c300c\n0x4c3018"]
    BB9["Block 9\n0x4c308c\n0x4c3090"]
    BB10["Block 10\n0x4c301c\n0x4c3034"]
    BB11["Block 11\n0x4c3038\n0x4c3074"]
    BB12["Block 12\n0x4c3094\n0x4c309c"]
    BB13["Block 13\n0x4c30a0\n0x4c30dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2f8c | 0x4c2fac | 0 | 2 |
| 1 | 0x4c3078 | 0x4c3088 | 1 | 0 |
| 2 | 0x4c2fb0 | 0x4c2fd8 | 1 | 2 |
| 3 | 0x4c3078 | 0x4c3088 | 1 | 0 |
| 4 | 0x4c2fdc | 0x4c2ff4 | 1 | 2 |
| 5 | 0x4c3078 | 0x4c3088 | 1 | 0 |
| 6 | 0x4c2ff8 | 0x4c300c | 1 | 2 |
| 7 | 0x4c300c | 0x4c300c | 1 | 1 |
| 8 | 0x4c300c | 0x4c3018 | 2 | 2 |
| 9 | 0x4c308c | 0x4c3090 | 1 | 1 |
| 10 | 0x4c301c | 0x4c3034 | 1 | 2 |
| 11 | 0x4c3038 | 0x4c3074 | 1 | 1 |
| 12 | 0x4c3094 | 0x4c309c | 2 | 1 |
| 13 | 0x4c30a0 | 0x4c30dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2f8c\n0x4c2faf"]
    BB1["Block 1\n0x4c2fb0\n0x4c2fdb"]
    BB2["Block 2\n0x4c2fdc\n0x4c2ff7"]
    BB3["Block 3\n0x4c2ff8\n0x4c301b"]
    BB4["Block 4\n0x4c301c\n0x4c3037"]
    BB5["Block 5\n0x4c3038\n0x4c3077"]
    BB6["Block 6\n0x4c3078\n0x4c308b"]
    BB7["Block 7\n0x4c308c\n0x4c3093"]
    BB8["Block 8\n0x4c3094\n0x4c309f"]
    BB9["Block 9\n0x4c30a0\n0x4c30df"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2f8c | 0x4c2faf | 9 |
| 1 | 0x4c2fb0 | 0x4c2fdb | 11 |
| 2 | 0x4c2fdc | 0x4c2ff7 | 7 |
| 3 | 0x4c2ff8 | 0x4c301b | 9 |
| 4 | 0x4c301c | 0x4c3037 | 7 |
| 5 | 0x4c3038 | 0x4c3077 | 16 |
| 6 | 0x4c3078 | 0x4c308b | 5 |
| 7 | 0x4c308c | 0x4c3093 | 2 |
| 8 | 0x4c3094 | 0x4c309f | 3 |
| 9 | 0x4c30a0 | 0x4c30df | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 8 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c3a60, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x329490, 8) |
| call_arg | callee: (ram, 0x322230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100005d9, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    TankerCheat["TankerCheat"]
    VehicleCheat_callee["VehicleCheat"]
    TankerCheat -->|"call"| VehicleCheat_callee
    RequestModel_callee["RequestModel"]
    TankerCheat -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    TankerCheat -->|"call"| LoadAllRequestedModels_callee
    operator_new_callee["operator_new"]
    TankerCheat -->|"call"| operator_new_callee
    CTrailer_callee["CTrailer"]
    TankerCheat -->|"call"| CTrailer_callee
    SetRotate_callee["SetRotate"]
    TankerCheat -->|"call"| SetRotate_callee
    Add_callee["Add"]
    TankerCheat -->|"call"| Add_callee
    None_callee[""]
    TankerCheat --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VehicleCheat` | `CCheat` | `0x4c3a60` | `0x4c2fa4` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c2fb8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c2fc0` | No | Yes | LoadAllRequestedModels |
| `operator_new` | `CVehicle` | `0x329490` | `0x4c2fe0` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x4c2ff0` | No | Yes | CTrailer |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x4c3050` | No | Yes | SetRotate |
| `Add` | `CWorld` | `0x32b1e0` | `0x4c30b4` | No | Yes | Add |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x4c30dc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f268` | — | — | DATA | No | Yes |
| `0x8718c8` | — | — | INDIRECTION | No | Yes |
| `0x8b4108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCheat::TankerCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

