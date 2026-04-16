# Function: `StreamParachuteWeapon`

> **Qualified Name:** `CPlayerInfo::StreamParachuteWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed738` |
| **Signature** | `void StreamParachuteWeapon(CPlayerInfo * this, bool bAllowParachute)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x5ed738` .. `0x5ed85f` |

## Function Metadata

**Comment:**

player.cpp:2150
DWARF DIE: a45efd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StreamParachuteWeapon(CPlayerInfo * this, bool bAllowParachute)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ed738
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void StreamParachuteWeapon(CPlayerInfo * this, bool bAllowParachute)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: CalculateGroundHeight @ 0x31bc40 | CCamera
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2150
   DWARF DIE: a45efd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StreamParachuteWeapon(CPlayerInfo * this, bool bAllowParachute) */

void __thiscall CPlayerInfo::StreamParachuteWeapon(CPlayerInfo *this,bool bAllowParachute)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  uint32 uVar3;
  CPlayerPed *pCVar4;
  CVehicle *pCVar5;
  CMatrix *pCVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  bVar2 = CGameLogic::IsCoopGameGoingOn();
  if ((bVar2) && (bAllowParachute)) {
    return;
  }
  if (!bAllowParachute) goto LAB_005ed838;
  pCVar4 = this->pPed;
  if ((((pCVar4 == (CPlayerPed *)0x0) || (((pCVar4->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)) ||
      (pCVar5 = (pCVar4->super_CPed).m_pMyVehicle, pCVar5 == (CVehicle *)0x0)) ||
     ((pCVar5->m_vehicleType != 4 && (((pCVar4->super_CPed).m_pMyVehicle)->m_vehicleType != 3)))) {
LAB_005ed818:
    uVar3 = this->m_nRequireParachuteTimer;
  }
  else {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    uVar7 = (uint)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    uVar3 = this->m_nRequireParachuteTimer - uVar7;
    if (this->m_nRequireParachuteTimer < uVar7 || uVar3 == 0) {
      pCVar5 = (pCVar4->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar9 = (pCVar1->m_translate).super_RwV3d.z;
      fVar8 = CCamera::CalculateGroundHeight(&TheCamera,0);
      uVar3 = 5000;
      if (fVar9 - fVar8 <= 50.0) {
        uVar3 = 0;
      }
      this->m_nRequireParachuteTimer = uVar3;
      goto LAB_005ed818;
    }
    this->m_nRequireParachuteTimer = uVar3;
    uVar3 = this->m_nRequireParachuteTimer;
  }
  if (uVar3 != 0) {
    CStreaming::RequestModel(0x173,4);
    this->m_bParachuteReferenced = true;
    return;
  }
LAB_005ed838:
  if (this->m_bParachuteReferenced != false) {
    CStreaming::SetModelIsDeletable(0x173);
    this->m_bParachuteReferenced = false;
    this->m_nRequireParachuteTimer = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed750` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 1 | `0x5ed750` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5ed754` | **CBRANCH** | `` | `(ram, 0x5ed75c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5ed758` | **CBRANCH** | `` | `(ram, 0x5ed850, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ed75c` | **CBRANCH** | `` | `(ram, 0x5ed838, 1), (unique, 0x100001e5, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ed75c` | **BOOL_NEGATE** | `(unique, 0x100001e5, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 6 | `0x5ed760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 7 | `0x5ed760` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ed764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x5ed764` | **CBRANCH** | `` | `(ram, 0x5ed818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5ed768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5ed768` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ed768` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000c3, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ed768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ed76c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5ed76c` | **CBRANCH** | `` | `(ram, 0x5ed818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5ed76c` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x5ed770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5ed770` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ed770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ed774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5ed774` | **CBRANCH** | `` | `(ram, 0x5ed818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5ed778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5ed778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ed77c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 25 | `0x5ed780` | **CBRANCH** | `` | `(ram, 0x5ed794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5ed784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5ed784` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ed784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ed788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5ed788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ed78c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 32 | `0x5ed790` | **CBRANCH** | `` | `(ram, 0x5ed818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5ed7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5ed7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ed7b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 36 | `0x5ed7b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 37 | `0x5ed7bc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 38 | `0x5ed7c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 39 | `0x5ed7c0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 40 | `0x5ed7c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x5ed7c4` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 42 | `0x5ed7c4` | **CBRANCH** | `` | `(ram, 0x5ed7d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5ed7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7b600, 4)` | Store value to memory address |
| 44 | `0x5ed7c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5ed7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ed7cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5ed7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ed7d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5ed7d8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ed7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5ed7e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5ed7e4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ed7e4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5ed7e4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ed7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5ed7e8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5ed7e8` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5ed7e8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ed7e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5ed7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ed7f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x5ed7f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5ed7f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5ed7f4` | **COPY** | `(unique, 0x100001e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x5ed7f4` | **COPY** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001f6, 8)` | Direct copy/assignment of a value |
| 66 | `0x5ed7f4` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x5ed7f8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x5ed7f8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5ed7f8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5ed7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ed800` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x10000066, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x5ed800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5ed800` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5ed804` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 75 | `0x5ed810` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 76 | `0x5ed810` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5ed810` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x5ed810` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5ed810` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 80 | `0x5ed814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 81 | `0x5ed814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5ed814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5ed818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x5ed818` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5ed818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5ed81c` | **INT_NOTEQUAL** | `(unique, 0x100000be, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x5ed81c` | **CBRANCH** | `` | `(ram, 0x5ed838, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5ed81c` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5ed81c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5ed828` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x173, 4), (const, 0x4, 4)` | Direct function call |
| 91 | `0x5ed828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100000bf, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5ed830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x5ed830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5ed830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5ed838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x5ed838` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5ed838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5ed83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x5ed83c` | **CBRANCH** | `` | `(ram, 0x5ed850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5ed844` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x173, 4)` | Direct function call |
| 101 | `0x5ed844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5ed848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x5ed848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ed848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5ed84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x5ed84c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ed84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5ed850` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5ed85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x5ed85c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 111 | `0x5ed85c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 112 | `0x5ed85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x5ed85c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 114 | `0x5ed85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 43 | 879 | 836 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 199 | 883 | 684 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 55 | 875 | 820 |
| bVar2 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 270 | 399 | 129 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 267 | 399 | 132 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 274 | 870 | 596 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 272 | 870 | 598 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 144 | 870 | 726 |
| uVar3 | (unique, 0x7b600, 4) | ? | — | 130 | 142 | 12 |
| uVar3 | (register, 0x4040, 4) | ? | — | 399 | 547 | 148 |
| fVar8 | (register, 0x5000, 4) | ? | — | 242 | 243 | 1 |
| fVar9 | (register, 0x5120, 4) | ? | — | 234 | 243 | 9 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 204 | 885 | 681 |
| uVar7 | (register, 0x4050, 4) | ? | — | 125 | 130 | 5 |
| bAllowParachute | (register, 0x4008, 1) | ? | — | 36 | 915 | 879 |
| this | (register, 0x4000, 8) | ? | — | 858 | 867 | 9 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 404 | 886 | 482 |
| pCVar1 | (unique, 0x100001e6, 8) | ? | — | 404 | 916 | 512 |
| pCVar1 | (unique, 0x100001ee, 8) | ? | — | 404 | 917 | 513 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bAllowParachute | bool | 1 |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b200, 4) | 0x5ed810 | STORE@0x5ed814 |
| uVar3 | (unique, 0x48f00, 4) | 0x5ed81c | INT_NOTEQUAL@0x5ed81c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ed7f4 | PTRSUB@0x5ed7f8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 57

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ed738 | — |
| block_1 | BlockNode | B1 | 0x5ed758 | — |
| block_2 | BlockNode | B2 | 0x5ed850 | — |
| block_3 | BlockNode | B3 | 0x5ed75c | — |
| block_4 | BlockNode | B4 | 0x5ed760 | — |
| block_5 | BlockNode | B5 | 0x5ed768 | — |
| block_6 | BlockNode | B6 | 0x5ed770 | — |
| block_7 | BlockNode | B7 | 0x5ed778 | — |
| block_8 | BlockNode | B8 | 0x5ed784 | — |
| block_9 | BlockNode | B9 | 0x5ed794 | — |
| block_10 | BlockNode | B10 | 0x5ed7d8 | — |
| block_11 | BlockNode | B11 | 0x5ed7f4 | — |
| block_12 | BlockNode | B12 | 0x5ed7f4 | — |
| block_13 | BlockNode | B13 | 0x5ed810 | — |
| block_14 | BlockNode | B14 | 0x5ed810 | — |
| block_15 | BlockNode | B15 | 0x5ed818 | — |
| block_16 | BlockNode | B16 | 0x5ed7c8 | — |
| block_17 | BlockNode | B17 | 0x5ed81c | — |
| block_18 | BlockNode | B18 | 0x5ed820 | — |
| block_19 | BlockNode | B19 | 0x5ed838 | — |
| block_20 | BlockNode | B20 | 0x5ed840 | — |
| block_21 | BlockNode | B21 | 0x5ed850 | — |
| stmt_0 | StmtNode | call | 0x5ed750 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ed750 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5ed754 | 2 |
| expr_5 | ExprNode | None (ram, 0x5ed75c, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5ed758 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ed850, 1), (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5ed75c | 4 |
| expr_9 | ExprNode | None (ram, 0x5ed838, 1), (unique, 0x100001e5, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ed75c | 5 |
| expr_11 | ExprNode | (unique, 0x100001e5, 1) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5ed760 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ed760 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ed764 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5ed764 | 9 |
| expr_19 | ExprNode | None (ram, 0x5ed818, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5ed768 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ed768 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ed768 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000c3, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ed768 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ed76c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5ed76c | 15 |
| expr_31 | ExprNode | None (ram, 0x5ed818, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ed76c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5ed770 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ed770 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ed770 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ed774 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5ed774 | 21 |
| expr_43 | ExprNode | None (ram, 0x5ed818, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5ed778 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ed778 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x738, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ed77c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5ed780 | 25 |
| expr_51 | ExprNode | None (ram, 0x5ed794, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5ed784 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ed784 | 27 |
| expr_55 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ed784 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x708, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5ed788 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ed788 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x738, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ed78c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5ed790 | 32 |
| expr_65 | ExprNode | None (ram, 0x5ed818, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5ed7b0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ed7b0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ed7b4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ed7b8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ed7bc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ed7c0 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ed7c0 | 39 |
| expr_79 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ed7c0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ed7c4 | 41 |
| expr_83 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5ed7c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x5ed7d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5ed7c8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7b600, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ed7c8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ed7c8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5ed7cc | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ed7cc | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5ed7d8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ed7d8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ed7d8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x708, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5ed7e4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ed7e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ed7e4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ed7e4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ed7e4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ed7e8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ed7e8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ed7e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ed7e8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ed7ec | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ed7f0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x5ed7f4 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ed7f4 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ed7f4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ed7f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ed7f4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5ed7f8 | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ed7f8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ed7f8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ed7f8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5ed800 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31bc40, 8), (unique, 0x10000066, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x5ed800 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ed800 | 73 |
| expr_147 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ed804 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ed810 | 75 |
| expr_151 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5ed810 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5ed810 | 77 |
| expr_155 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ed810 | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5ed810 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (const, 0x1388, 4) | — | — |
| stmt_160 | StmtNode | store | 0x5ed814 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ed814 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ed814 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5ed818 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ed818 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x5ed818 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ed81c | 86 |
| expr_173 | ExprNode | (unique, 0x100000be, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x5ed81c | 87 |
| expr_175 | ExprNode | None (ram, 0x5ed838, 1), (unique, 0x100000be, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ed81c | 88 |
| expr_177 | ExprNode | (unique, 0x100000bf, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ed81c | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | call | 0x5ed828 | 90 |
| expr_181 | ExprNode | None (ram, 0x322000, 8), (const, 0x173, 4), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5ed828 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100000bf, 4), (const, 0xc0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x5ed830 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ed830 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5ed830 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5ed838 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ed838 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5ed838 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ed83c | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x5ed83c | 99 |
| expr_199 | ExprNode | None (ram, 0x5ed850, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5ed844 | 100 |
| expr_201 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x173, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ed844 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_204 | StmtNode | store | 0x5ed848 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ed848 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ed848 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5ed84c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ed84c | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ed84c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1d4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ed850 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_218 | StmtNode | return | 0x5ed85c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ed85c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ed85c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_224 | StmtNode | return | 0x5ed85c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ed85c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_228 | StmtNode | return | 0x5ed85c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ed750 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 1 | 0x5ed750 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x5ed754 | if ((register, 0x4000, 1)) goto (ram, 0x5ed75c, 1) |  | (ram, 0x5ed75c, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x5ed758 | if ((register, 0x4008, 1)) goto (ram, 0x5ed850, 1) |  | (ram, 0x5ed850, 1), (register, 0x4008, 1) | inferred |
| 4 | 0x5ed75c | if ((unique, 0x100001e5, 1)) goto (ram, 0x5ed838, 1) |  | (ram, 0x5ed838, 1), (unique, 0x100001e5, 1) | inferred |
| 5 | 0x5ed75c | (unique, 0x100001e5, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x100001e5, 1) | (register, 0x4008, 1) | inferred |
| 6 | 0x5ed760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 7 | 0x5ed760 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ed764 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5ed764 | if ((unique, 0x31600, 1)) goto (ram, 0x5ed818, 1) |  | (ram, 0x5ed818, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5ed768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5ed768 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ed768 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x584, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000c3, 8), (const, 0x584, 8) | inferred |
| 13 | 0x5ed768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x1, 8) | inferred |
| 14 | 0x5ed76c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5ed76c | if ((unique, 0x30c00, 1)) goto (ram, 0x5ed818, 1) |  | (ram, 0x5ed818, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5ed76c | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x5ed770 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5ed770 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ed770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x708, 8) | inferred |
| 20 | 0x5ed774 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5ed774 | if ((unique, 0x31600, 1)) goto (ram, 0x5ed818, 1) |  | (ram, 0x5ed818, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5ed778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5ed778 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x738, 8) | inferred |
| 24 | 0x5ed77c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 25 | 0x5ed780 | if ((register, 0x108, 1)) goto (ram, 0x5ed794, 1) |  | (ram, 0x5ed794, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5ed784 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5ed784 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5ed784 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x708, 8) | inferred |
| 29 | 0x5ed788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5ed788 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x738, 8) | inferred |
| 31 | 0x5ed78c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 32 | 0x5ed790 | if ((register, 0x108, 1)) goto (ram, 0x5ed818, 1) |  | (ram, 0x5ed818, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5ed7b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5ed7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 35 | 0x5ed7b4 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 36 | 0x5ed7b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 37 | 0x5ed7bc | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x5ed7c0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 39 | 0x5ed7c0 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4050, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | exact |
| 40 | 0x5ed7c0 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5ed7c4 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5ed7c4 | if ((unique, 0x2000, 1)) goto (ram, 0x5ed7d8, 1) |  | (ram, 0x5ed7d8, 1), (unique, 0x2000, 1) | inferred |
| 43 | 0x5ed7c8 | *((unique, 0xc000, 8)) = (unique, 0x7b600, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7b600, 4) | exact |
| 44 | 0x5ed7c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 45 | 0x5ed7c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 46 | 0x5ed7cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5ed7cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 48 | 0x5ed7d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5ed7d8 | (unique, 0x10000103, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5ed7d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x708, 8) | inferred |
| 51 | 0x5ed7e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5ed7e4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5ed7e4 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5ed7e4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5ed7e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x18, 8) | inferred |
| 56 | 0x5ed7e8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5ed7e8 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5ed7e8 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5ed7e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5ed7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 61 | 0x5ed7f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5ed7f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5ed7f4 | (unique, 0x3b500, 8) = phi((unique, 0x100001e6, 8), (unique, 0x100001ee, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | inferred |
| 64 | 0x5ed7f4 | (unique, 0x100001e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e6, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x5ed7f4 | (unique, 0x100001ee, 8) = copy((unique, 0x100001f6, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001f6, 8) | inferred |
| 66 | 0x5ed7f4 | (unique, 0x100001f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f6, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x5ed7f8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x5ed7f8 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5ed7f8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5ed7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5ed800 | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x10000066, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x10000066, 8), (const, 0x0, 4) | inferred |
| 72 | 0x5ed800 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 73 | 0x5ed800 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 74 | 0x5ed804 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x5ed810 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42480000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 76 | 0x5ed810 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 77 | 0x5ed810 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x5ed810 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 79 | 0x5ed810 | (register, 0x4040, 4) = copy((const, 0x1388, 4)) | (register, 0x4040, 4) | (const, 0x1388, 4) | inferred |
| 80 | 0x5ed814 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 81 | 0x5ed814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10e, 4) | inferred |
| 82 | 0x5ed814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 83 | 0x5ed818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x5ed818 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 85 | 0x5ed818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 86 | 0x5ed81c | (unique, 0x100000be, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100000be, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x5ed81c | if ((unique, 0x100000be, 1)) goto (ram, 0x5ed838, 1) |  | (ram, 0x5ed838, 1), (unique, 0x100000be, 1) | inferred |
| 88 | 0x5ed81c | (unique, 0x100000bf, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100000bf, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 89 | 0x5ed81c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 90 | 0x5ed828 | (ram, 0x322000, 8)((const, 0x173, 4), (const, 0x4, 4)) |  | (ram, 0x322000, 8), (const, 0x173, 4), (const, 0x4, 4) | inferred |
| 91 | 0x5ed828 | (ram, 0xcdc580, 4) = indirect((unique, 0x100000bf, 4), (const, 0xc0, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100000bf, 4), (const, 0xc0, 4) | inferred |
| 92 | 0x5ed830 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 93 | 0x5ed830 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 94 | 0x5ed830 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 95 | 0x5ed838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x5ed838 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x100000bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x100000bf, 4) | inferred |
| 97 | 0x5ed838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 98 | 0x5ed83c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 99 | 0x5ed83c | if ((unique, 0x31500, 1)) goto (ram, 0x5ed850, 1) |  | (ram, 0x5ed850, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x5ed844 | (ram, 0x32bac0, 8)((const, 0x173, 4)) |  | (ram, 0x32bac0, 8), (const, 0x173, 4) | inferred |
| 101 | 0x5ed844 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 102 | 0x5ed848 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 103 | 0x5ed848 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa0, 4) | inferred |
| 104 | 0x5ed848 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 105 | 0x5ed84c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 106 | 0x5ed84c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa3, 4) | inferred |
| 107 | 0x5ed84c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1d4, 8) | inferred |
| 108 | 0x5ed850 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 109 | 0x5ed85c | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x5ed85c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 111 | 0x5ed85c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 112 | 0x5ed85c | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x5ed85c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 114 | 0x5ed85c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed738\n0x5ed754"]
    BB1["Block 1\n0x5ed758\n0x5ed758"]
    BB2["Block 2\n0x5ed850\n0x5ed85c"]
    BB3["Block 3\n0x5ed75c\n0x5ed75c"]
    BB4["Block 4\n0x5ed760\n0x5ed764"]
    BB5["Block 5\n0x5ed768\n0x5ed76c"]
    BB6["Block 6\n0x5ed770\n0x5ed774"]
    BB7["Block 7\n0x5ed778\n0x5ed780"]
    BB8["Block 8\n0x5ed784\n0x5ed790"]
    BB9["Block 9\n0x5ed794\n0x5ed7c4"]
    BB10["Block 10\n0x5ed7d8\n0x5ed7f4"]
    BB11["Block 11\n0x5ed7f4\n0x5ed7f4"]
    BB12["Block 12\n0x5ed7f4\n0x5ed810"]
    BB13["Block 13\n0x5ed810\n0x5ed810"]
    BB14["Block 14\n0x5ed810\n0x5ed814"]
    BB15["Block 15\n0x5ed818\n0x5ed81c"]
    BB16["Block 16\n0x5ed7c8\n0x5ed7d0"]
    BB17["Block 17\n0x5ed81c\n0x5ed81c"]
    BB18["Block 18\n0x5ed820\n0x5ed85c"]
    BB19["Block 19\n0x5ed838\n0x5ed83c"]
    BB20["Block 20\n0x5ed840\n0x5ed84c"]
    BB21["Block 21\n0x5ed850\n0x5ed85c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed738 | 0x5ed754 | 0 | 2 |
| 1 | 0x5ed758 | 0x5ed758 | 1 | 2 |
| 2 | 0x5ed850 | 0x5ed85c | 1 | 0 |
| 3 | 0x5ed75c | 0x5ed75c | 2 | 2 |
| 4 | 0x5ed760 | 0x5ed764 | 1 | 2 |
| 5 | 0x5ed768 | 0x5ed76c | 1 | 2 |
| 6 | 0x5ed770 | 0x5ed774 | 1 | 2 |
| 7 | 0x5ed778 | 0x5ed780 | 1 | 2 |
| 8 | 0x5ed784 | 0x5ed790 | 1 | 2 |
| 9 | 0x5ed794 | 0x5ed7c4 | 2 | 2 |
| 10 | 0x5ed7d8 | 0x5ed7f4 | 1 | 2 |
| 11 | 0x5ed7f4 | 0x5ed7f4 | 1 | 1 |
| 12 | 0x5ed7f4 | 0x5ed810 | 2 | 2 |
| 13 | 0x5ed810 | 0x5ed810 | 1 | 1 |
| 14 | 0x5ed810 | 0x5ed814 | 2 | 1 |
| 15 | 0x5ed818 | 0x5ed81c | 5 | 1 |
| 16 | 0x5ed7c8 | 0x5ed7d0 | 1 | 1 |
| 17 | 0x5ed81c | 0x5ed81c | 2 | 2 |
| 18 | 0x5ed820 | 0x5ed85c | 1 | 0 |
| 19 | 0x5ed838 | 0x5ed83c | 2 | 2 |
| 20 | 0x5ed840 | 0x5ed84c | 1 | 1 |
| 21 | 0x5ed850 | 0x5ed85c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed738\n0x5ed757"]
    BB1["Block 1\n0x5ed758\n0x5ed75b"]
    BB2["Block 2\n0x5ed75c\n0x5ed75f"]
    BB3["Block 3\n0x5ed760\n0x5ed767"]
    BB4["Block 4\n0x5ed768\n0x5ed76f"]
    BB5["Block 5\n0x5ed770\n0x5ed777"]
    BB6["Block 6\n0x5ed778\n0x5ed783"]
    BB7["Block 7\n0x5ed784\n0x5ed793"]
    BB8["Block 8\n0x5ed794\n0x5ed7c7"]
    BB9["Block 9\n0x5ed7c8\n0x5ed7d3"]
    BB10["Block 10\n0x5ed7d4\n0x5ed7d7"]
    BB11["Block 11\n0x5ed7d8\n0x5ed817"]
    BB12["Block 12\n0x5ed818\n0x5ed81f"]
    BB13["Block 13\n0x5ed820\n0x5ed837"]
    BB14["Block 14\n0x5ed838\n0x5ed83f"]
    BB15["Block 15\n0x5ed840\n0x5ed84f"]
    BB16["Block 16\n0x5ed850\n0x5ed85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ed738 | 0x5ed757 | 8 |
| 1 | 0x5ed758 | 0x5ed75b | 1 |
| 2 | 0x5ed75c | 0x5ed75f | 1 |
| 3 | 0x5ed760 | 0x5ed767 | 2 |
| 4 | 0x5ed768 | 0x5ed76f | 2 |
| 5 | 0x5ed770 | 0x5ed777 | 2 |
| 6 | 0x5ed778 | 0x5ed783 | 3 |
| 7 | 0x5ed784 | 0x5ed793 | 4 |
| 8 | 0x5ed794 | 0x5ed7c7 | 13 |
| 9 | 0x5ed7c8 | 0x5ed7d3 | 3 |
| 10 | 0x5ed7d4 | 0x5ed7d7 | 1 |
| 11 | 0x5ed7d8 | 0x5ed817 | 16 |
| 12 | 0x5ed818 | 0x5ed81f | 2 |
| 13 | 0x5ed820 | 0x5ed837 | 6 |
| 14 | 0x5ed838 | 0x5ed83f | 2 |
| 15 | 0x5ed840 | 0x5ed84f | 4 |
| 16 | 0x5ed850 | 0x5ed85f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 16 |
| 17 | 18 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bAllowParachute | bool |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bc40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamParachuteWeapon["StreamParachuteWeapon"]
    Process_caller["Process"]
    Process_caller --> StreamParachuteWeapon
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    StreamParachuteWeapon -->|"call"| IsCoopGameGoingOn_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    StreamParachuteWeapon -->|"call"| CalculateGroundHeight_callee
    RequestModel_callee["RequestModel"]
    StreamParachuteWeapon -->|"call"| RequestModel_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    StreamParachuteWeapon -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x5ed750` | No | Yes | IsCoopGameGoingOn |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x5ed800` | No | Yes | CalculateGroundHeight |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5ed828` | No | Yes | RequestModel |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x5ed844` | No | Yes | SetModelIsDeletable |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879070` | — | — | INDIRECTION | No | Yes |
| `0x8d24c8` | — | — | DATA | No | Yes |
| `0x5edb64` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

