# Function: `ProcessFirst`

> **Qualified Name:** `CPedIntelligence::ProcessFirst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd5d0` |
| **Signature** | `void ProcessFirst(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6bd5d0` .. `0x6bd6e7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4611
DWARF DIE: de8aa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFirst(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd5d0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ProcessFirst(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartTimer @ 0x325b30 | CLoadMonitor
 * CALLEE: ProcessStaticCounter @ 0x6bd6e8 | CPedIntelligence
 * CALLEE: TestPedStuck @ 0x6b53ec | CPedStuckChecker
 * CALLEE: ScanForCollisionEvents @ 0x6bb1f4 | CCollisionEventScanner
 * CALLEE: EndTimer @ 0x31ce20 | CLoadMonitor
 * TYPE: undefined1 * | undefined1
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* PedIntelligence.cpp:4611
   DWARF DIE: de8aa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFirst(CPedIntelligence * this) */

void __thiscall CPedIntelligence::ProcessFirst(CPedIntelligence *this)

{
  undefined1 *puVar1;
  bool bVar2;
  CPed *pCVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  CVehicle *pCVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  CLoadMonitor::StartTimer(&g_LoadMonitor,ePedAI);
  ProcessStaticCounter(this);
  bVar2 = CPedStuckChecker::TestPedStuck(&this->m_stuckChecker,this->m_pPed,&this->m_eventGroup);
  if (!bVar2) {
    CCollisionEventScanner::ScanForCollisionEvents
              (&this->m_collisionEventScanner,this->m_pPed,&this->m_eventGroup);
  }
  pCVar3 = this->m_pPed;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((((0.0 < (pCVar3->super_CPhysical).m_fDamageImpulseMagnitude) &&
       (pCVar4 = (pCVar3->super_CPhysical).m_pDamageEntity, pCVar4 != (CEntity *)0x0)) &&
      (((byte)pCVar4->m_info & 7) != 3)) &&
     (pCVar5 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
     uVar7 = (pCVar3->super_CPhysical).m_vecDamageNormal.super_RwV3d.y,
     uVar8 = (pCVar3->super_CPhysical).m_vecDamageNormal.super_RwV3d.z, uVar9 = pCVar5->yy,
     uVar10 = pCVar5->zy,
     (float)uVar7 * (float)uVar9 +
     pCVar5->xy * (pCVar3->super_CPhysical).m_vecDamageNormal.super_RwV3d.x +
     (float)uVar8 * (float)uVar10 < -0.5)) {
    puVar1 = &(pCVar3->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x400000000000;
    pCVar3 = this->m_pPed;
  }
  if (((((pCVar3->m_nPedFlags).field_0x1 & 1) != 0) &&
      (pCVar6 = pCVar3->m_pMyVehicle, pCVar6 != (CVehicle *)0x0)) &&
     (pCVar6->m_baseVehicleType == 9)) {
    *(undefined1 *)&pCVar6[1].m_VehicleAudioEntity.m_VehicleAudioSetting.EngineVolumeOffset = 0;
    *(undefined1 *)
     ((long)&this->m_pPed->m_pMyVehicle[1].m_VehicleAudioEntity.m_VehicleAudioSetting.
             EngineVolumeOffset + 1) = 0;
    pCVar3 = this->m_pPed;
  }
  puVar1 = &(pCVar3->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xfffeffffffffffff;
  CLoadMonitor::EndTimer(&g_LoadMonitor,ePedAI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd5ec` | **CALL** | `` | `(ram, 0x325b30, 8), (unique, 0x10000051, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x6bd5ec` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bd5f4` | **CALL** | `` | `(ram, 0x6bd6e8, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bd5fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 4 | `0x6bd5fc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bd5fc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bd600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bd608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b53ec, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 8 | `0x6bd60c` | **CBRANCH** | `` | `(ram, 0x6bd620, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6bd60c` | **BOOL_NEGATE** | `(unique, 0x10000047, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x6bd610` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 11 | `0x6bd610` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bd614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bd61c` | **CALL** | `` | `(ram, 0x6bb1f4, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 14 | `0x6bd620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 15 | `0x6bd620` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bd624` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6bd624` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bd624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bd62c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 20 | `0x6bd62c` | **CBRANCH** | `` | `(ram, 0x6bd690, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6bd630` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6bd630` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bd630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bd634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6bd634` | **CBRANCH** | `` | `(ram, 0x6bd690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6bd638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x6bd638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bd63c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002a1, 1), (const, 0x7, 1)` | Bitwise AND |
| 29 | `0x6bd63c` | **CAST** | `(unique, 0x100002a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x6bd640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 31 | `0x6bd644` | **CBRANCH** | `` | `(ram, 0x6bd690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6bd648` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6bd648` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bd648` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bd648` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bd648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000209, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bd650` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bd650` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 46 | `0x6bd650` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 47 | `0x6bd654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 48 | `0x6bd654` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bd654` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bd654` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bd654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bd658` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bd658` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bd658` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 55 | `0x6bd658` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 56 | `0x6bd65c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6bd65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bd660` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a6, 4)` | Floating-point multiplication |
| 59 | `0x6bd660` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002ae, 4)` | Floating-point multiplication |
| 60 | `0x6bd660` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 61 | `0x6bd660` | **CAST** | `(unique, 0x100002a6, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 62 | `0x6bd660` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 63 | `0x6bd660` | **CAST** | `(unique, 0x100002ae, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 64 | `0x6bd664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x6bd664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x6bd66c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 67 | `0x6bd674` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 68 | `0x6bd678` | **CBRANCH** | `` | `(ram, 0x6bd690, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6bd67c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bd67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bd680` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 72 | `0x6bd680` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x6bd684` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 74 | `0x6bd688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (register, 0x4048, 8)` | Store value to memory address |
| 75 | `0x6bd688` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6bd68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 77 | `0x6bd68c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bd690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6bd690` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6bd690` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bd690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6bd694` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x6bd694` | **CBRANCH** | `` | `(ram, 0x6bd6c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6bd694` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x6bd698` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6bd698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bd69c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x6bd69c` | **CBRANCH** | `` | `(ram, 0x6bd6c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6bd6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x6bd6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6bd6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 92 | `0x6bd6a8` | **CBRANCH** | `` | `(ram, 0x6bd6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6bd6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x6bd6ac` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6bd6ac` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6bd6ac` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000151, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6bd6ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6bd6ac` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 99 | `0x6bd6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 100 | `0x6bd6b0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6bd6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6bd6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6bd6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x6bd6b8` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6bd6b8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6bd6b8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000171, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6bd6b8` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100001f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6bd6b8` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x6bd6b8` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 110 | `0x6bd6b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 111 | `0x6bd6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 112 | `0x6bd6bc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6bd6c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6bd6c0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6bd6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6bd6c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002da, 8)` | Load value from memory address |
| 117 | `0x6bd6c4` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x6bd6d4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 119 | `0x6bd6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8)` | Store value to memory address |
| 120 | `0x6bd6d8` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 121 | `0x6bd6e4` | **CALL** | `` | `(ram, 0x31ce20, 8), (unique, 0x10000059, 8), (const, 0x0, 4)` | Direct function call |
| 122 | `0x6bd6e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x6bd6e4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 688 | 726 | 38 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 694 | 731 | 37 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 405 | 678 | 273 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 404 | 669 | 265 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 62 | 708 | 646 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 185 | 404 | 219 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 226 | 405 | 179 |
| bVar2 | (register, 0x4000, 1) | ? | — | 43 | 628 | 585 |
| this | (register, 0x4000, 8) | ? | — | 29 | 650 | 621 |
| uVar9 | (register, 0x5040, 4) | ? | — | 718 | 722 | 4 |
| uVar8 | (register, 0x5024, 4) | ? | — | 714 | 723 | 9 |
| uVar10 | (register, 0x5044, 4) | ? | — | 719 | 724 | 5 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 106 | 716 | 610 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 86 | 655 | 569 |
| uVar7 | (register, 0x5020, 4) | ? | — | 713 | 721 | 8 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 195 | 671 | 476 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x6bd6c0 | PTRSUB@0x6bd6c0 |
| pCVar3 | (register, 0x4040, 8) | 0x6bd690 | PTRSUB@0x6bd690, PTRSUB@0x6bd698, MULTIEQUAL@0x6bd6c0, MULTIEQUAL@0x6bd6c0, MULTIEQUAL@... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 61

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd5d0 | — |
| block_1 | BlockNode | B1 | 0x6bd610 | — |
| block_2 | BlockNode | B2 | 0x6bd620 | — |
| block_3 | BlockNode | B3 | 0x6bd630 | — |
| block_4 | BlockNode | B4 | 0x6bd638 | — |
| block_5 | BlockNode | B5 | 0x6bd648 | — |
| block_6 | BlockNode | B6 | 0x6bd67c | — |
| block_7 | BlockNode | B7 | 0x6bd690 | — |
| block_8 | BlockNode | B8 | 0x6bd698 | — |
| block_9 | BlockNode | B9 | 0x6bd6a0 | — |
| block_10 | BlockNode | B10 | 0x6bd6ac | — |
| block_11 | BlockNode | B11 | 0x6bd6c0 | — |
| stmt_0 | StmtNode | call | 0x6bd5ec | 0 |
| expr_1 | ExprNode | None (ram, 0x325b30, 8), (unique, 0x10000051, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bd5ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6bd5f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x6bd6e8, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6bd5fc | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bd5fc | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bd5fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bd600 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x404, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6bd608 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x6b53ec, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | branch | 0x6bd60c | 8 |
| expr_17 | ExprNode | None (ram, 0x6bd620, 1), (unique, 0x10000047, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bd60c | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6bd610 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bd610 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bd614 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6bd61c | 13 |
| expr_27 | ExprNode | None (ram, 0x6bb1f4, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_28 | StmtNode | load | 0x6bd620 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bd620 | 15 |
| expr_31 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6bd624 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bd624 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bd624 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x124, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bd62c | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6bd62c | 20 |
| expr_41 | ExprNode | None (ram, 0x6bd690, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6bd630 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bd630 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bd630 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x128, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bd634 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6bd634 | 25 |
| expr_51 | ExprNode | None (ram, 0x6bd690, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6bd638 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bd638 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bd63c | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002a1, 1), (const, 0x7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bd63c | 29 |
| expr_59 | ExprNode | (unique, 0x100002a1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bd640 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6bd644 | 31 |
| expr_63 | ExprNode | None (ram, 0x6bd690, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6bd648 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bd648 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bd648 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bd648 | 35 |
| expr_71 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bd648 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000209, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bd650 | 37 |
| expr_75 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bd650 | 38 |
| expr_77 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x130, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bd650 | 39 |
| expr_79 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bd650 | 40 |
| expr_81 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bd650 | 41 |
| expr_83 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bd650 | 42 |
| expr_85 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x130, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bd650 | 43 |
| expr_87 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bd650 | 44 |
| expr_89 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6bd650 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6bd650 | 46 |
| expr_93 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6bd654 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bd654 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bd654 | 49 |
| expr_99 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bd654 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bd654 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x130, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bd658 | 52 |
| expr_105 | ExprNode | (unique, 0x10000291, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bd658 | 53 |
| expr_107 | ExprNode | (unique, 0x10000299, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6bd658 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6bd658 | 55 |
| expr_111 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6bd65c | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bd65c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bd660 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x100002a2, 4), (unique, 0x100002a6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bd660 | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (unique, 0x100002aa, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bd660 | 60 |
| expr_121 | ExprNode | (unique, 0x100002a2, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bd660 | 61 |
| expr_123 | ExprNode | (unique, 0x100002a6, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bd660 | 62 |
| expr_125 | ExprNode | (unique, 0x100002aa, 4) (register, 0x5024, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bd660 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ae, 4) (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bd664 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bd664 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bd66c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bd674 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6bd678 | 68 |
| expr_137 | ExprNode | None (ram, 0x6bd690, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bd67c | 69 |
| expr_139 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bd67c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6bd680 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bd680 | 72 |
| expr_145 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bd684 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x400000000000, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6bd688 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bd688 | 75 |
| expr_151 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6bd68c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bd68c | 77 |
| expr_155 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6bd690 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bd690 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x6bd690 | 80 |
| expr_161 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bd690 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bd694 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x6bd694 | 83 |
| expr_167 | ExprNode | None (ram, 0x6bd6c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bd694 | 84 |
| expr_169 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6bd698 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bd698 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bd69c | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6bd69c | 88 |
| expr_177 | ExprNode | None (ram, 0x6bd6c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6bd6a0 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bd6a0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x734, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bd6a4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6bd6a8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6bd6c0, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | store | 0x6bd6ac | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bd6ac | 94 |
| expr_189 | ExprNode | (unique, 0x10000149, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_190 | StmtNode | assignment | 0x6bd6ac | 95 |
| expr_191 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x198, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bd6ac | 96 |
| expr_193 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000151, 8), (const, 0x94, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bd6ac | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bd6ac | 98 |
| expr_197 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6bd6b0 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bd6b0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6bd6b4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bd6b4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6bd6b8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bd6b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_210 | StmtNode | assignment | 0x6bd6b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x198, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bd6b8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000171, 8), (const, 0x94, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bd6b8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100001f1, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bd6b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bd6b8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000231, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bd6b8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6bd6bc | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bd6bc | 112 |
| expr_225 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bd6c0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x6bd6c0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bd6c0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6bd6c4 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002da, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bd6c4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002da, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bd6d4 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_238 | StmtNode | store | 0x6bd6d8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bd6d8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | call | 0x6bd6e4 | 121 |
| expr_243 | ExprNode | None (ram, 0x31ce20, 8), (unique, 0x10000059, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | return | 0x6bd6e4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bd6e4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd5ec | (ram, 0x325b30, 8)((unique, 0x10000051, 8), (const, 0x0, 4)) |  | (ram, 0x325b30, 8), (unique, 0x10000051, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6bd5ec | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 2 | 0x6bd5f4 | (ram, 0x6bd6e8, 8)((register, 0x4000, 8)) |  | (ram, 0x6bd6e8, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bd5fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 4 | 0x6bd5fc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 5 | 0x6bd5fc | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bd600 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x404, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x404, 8) | inferred |
| 7 | 0x6bd608 | (register, 0x4000, 1) = (ram, 0x6b53ec, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x6b53ec, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 8 | 0x6bd60c | if ((unique, 0x10000047, 1)) goto (ram, 0x6bd620, 1) |  | (ram, 0x6bd620, 1), (unique, 0x10000047, 1) | inferred |
| 9 | 0x6bd60c | (unique, 0x10000047, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000047, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x6bd610 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 11 | 0x6bd610 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6bd614 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 13 | 0x6bd61c | (ram, 0x6bb1f4, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x6bb1f4, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 14 | 0x6bd620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 15 | 0x6bd620 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bd624 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6bd624 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6bd624 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x124, 8) | inferred |
| 19 | 0x6bd62c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6bd62c | if ((unique, 0x2b00, 1)) goto (ram, 0x6bd690, 1) |  | (ram, 0x6bd690, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x6bd630 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6bd630 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6bd630 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x128, 8) | inferred |
| 24 | 0x6bd634 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6bd634 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd690, 1) |  | (ram, 0x6bd690, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6bd638 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x6bd638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x6bd63c | (unique, 0x24300, 1) = int_and((unique, 0x100002a1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002a1, 1), (const, 0x7, 1) | inferred |
| 29 | 0x6bd63c | (unique, 0x100002a1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a1, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x6bd640 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 31 | 0x6bd644 | if ((register, 0x108, 1)) goto (ram, 0x6bd690, 1) |  | (ram, 0x6bd690, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6bd648 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6bd648 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6bd648 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6bd648 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6bd648 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000209, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6bd650 | (unique, 0x10000251, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bd650 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x130, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x130, 8) | inferred |
| 39 | 0x6bd650 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6bd650 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x4, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6bd650 | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6bd650 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x130, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x130, 8) | inferred |
| 43 | 0x6bd650 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6bd650 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6bd650 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 46 | 0x6bd650 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 47 | 0x6bd654 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 48 | 0x6bd654 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bd654 | (unique, 0x10000101, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bd654 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bd654 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x130, 8) | inferred |
| 52 | 0x6bd658 | (unique, 0x10000291, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000291, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 53 | 0x6bd658 | (unique, 0x10000299, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000299, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6bd658 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 55 | 0x6bd658 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 56 | 0x6bd65c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6bd65c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6bd660 | (register, 0x5020, 4) = float_mult((unique, 0x100002a2, 4), (unique, 0x100002a6, 4)) | (register, 0x5020, 4) | (unique, 0x100002a2, 4), (unique, 0x100002a6, 4) | inferred |
| 59 | 0x6bd660 | (register, 0x5024, 4) = float_mult((unique, 0x100002aa, 4), (unique, 0x100002ae, 4)) | (register, 0x5024, 4) | (unique, 0x100002aa, 4), (unique, 0x100002ae, 4) | inferred |
| 60 | 0x6bd660 | (unique, 0x100002a2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002a2, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x6bd660 | (unique, 0x100002a6, 4) = cast((register, 0x5040, 4)) | (unique, 0x100002a6, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x6bd660 | (unique, 0x100002aa, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002aa, 4) | (register, 0x5024, 4) | inferred |
| 63 | 0x6bd660 | (unique, 0x100002ae, 4) = cast((register, 0x5044, 4)) | (unique, 0x100002ae, 4) | (register, 0x5044, 4) | inferred |
| 64 | 0x6bd664 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x6bd664 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x6bd66c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 67 | 0x6bd674 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 68 | 0x6bd678 | if ((register, 0x100, 1)) goto (ram, 0x6bd690, 1) |  | (ram, 0x6bd690, 1), (register, 0x100, 1) | inferred |
| 69 | 0x6bd67c | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 70 | 0x6bd67c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6bd680 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 72 | 0x6bd680 | (unique, 0x100002b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b2, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x6bd684 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400000000000, 8) | inferred |
| 74 | 0x6bd688 | *((unique, 0x100002ba, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (register, 0x4048, 8) | exact |
| 75 | 0x6bd688 | (unique, 0x100002ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ba, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6bd68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 77 | 0x6bd68c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bd690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6bd690 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 80 | 0x6bd690 | (unique, 0x10000129, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 81 | 0x6bd690 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 82 | 0x6bd694 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 83 | 0x6bd694 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bd6c0, 1) |  | (ram, 0x6bd6c0, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x6bd694 | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 85 | 0x6bd698 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6bd698 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 87 | 0x6bd69c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6bd69c | if ((unique, 0x31600, 1)) goto (ram, 0x6bd6c0, 1) |  | (ram, 0x6bd6c0, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x6bd6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x6bd6a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x734, 8) | inferred |
| 91 | 0x6bd6a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 92 | 0x6bd6a8 | if ((register, 0x108, 1)) goto (ram, 0x6bd6c0, 1) |  | (ram, 0x6bd6c0, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6bd6ac | *((unique, 0x100002c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1) | exact |
| 94 | 0x6bd6ac | (unique, 0x10000149, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000149, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 95 | 0x6bd6ac | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x198, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x198, 8) | inferred |
| 96 | 0x6bd6ac | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x94, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000151, 8), (const, 0x94, 8) | inferred |
| 97 | 0x6bd6ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (const, 0x20, 8) | inferred |
| 98 | 0x6bd6ac | (unique, 0x100002c2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002c2, 8) | (unique, 0xbc00, 8) | inferred |
| 99 | 0x6bd6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 100 | 0x6bd6b0 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6bd6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6bd6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 103 | 0x6bd6b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 104 | 0x6bd6b8 | (unique, 0x10000169, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 105 | 0x6bd6b8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x198, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x198, 8) | inferred |
| 106 | 0x6bd6b8 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x94, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000171, 8), (const, 0x94, 8) | inferred |
| 107 | 0x6bd6b8 | (unique, 0x10000231, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x20, 8)) | (unique, 0x10000231, 8) | (unique, 0x100001f1, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6bd6b8 | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (const, 0x1, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x1, 8) | exact |
| 109 | 0x6bd6b8 | (unique, 0x100002ca, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000231, 8) | inferred |
| 110 | 0x6bd6b8 | (unique, 0xbc00, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d2, 8) | inferred |
| 111 | 0x6bd6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 112 | 0x6bd6bc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6bd6c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 114 | 0x6bd6c0 | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 115 | 0x6bd6c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6bd6c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002da, 8) | exact |
| 117 | 0x6bd6c4 | (unique, 0x100002da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002da, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x6bd6d4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 119 | 0x6bd6d8 | *((unique, 0x100002e2, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (register, 0x4048, 8) | exact |
| 120 | 0x6bd6d8 | (unique, 0x100002e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e2, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x6bd6e4 | (ram, 0x31ce20, 8)((unique, 0x10000059, 8), (const, 0x0, 4)) |  | (ram, 0x31ce20, 8), (unique, 0x10000059, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6bd6e4 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x6bd6e4 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd5d0\n0x6bd60c"]
    BB1["Block 1\n0x6bd610\n0x6bd61c"]
    BB2["Block 2\n0x6bd620\n0x6bd62c"]
    BB3["Block 3\n0x6bd630\n0x6bd634"]
    BB4["Block 4\n0x6bd638\n0x6bd644"]
    BB5["Block 5\n0x6bd648\n0x6bd678"]
    BB6["Block 6\n0x6bd67c\n0x6bd68c"]
    BB7["Block 7\n0x6bd690\n0x6bd694"]
    BB8["Block 8\n0x6bd698\n0x6bd69c"]
    BB9["Block 9\n0x6bd6a0\n0x6bd6a8"]
    BB10["Block 10\n0x6bd6ac\n0x6bd6bc"]
    BB11["Block 11\n0x6bd6c0\n0x6bd6e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd5d0 | 0x6bd60c | 0 | 2 |
| 1 | 0x6bd610 | 0x6bd61c | 1 | 1 |
| 2 | 0x6bd620 | 0x6bd62c | 2 | 2 |
| 3 | 0x6bd630 | 0x6bd634 | 1 | 2 |
| 4 | 0x6bd638 | 0x6bd644 | 1 | 2 |
| 5 | 0x6bd648 | 0x6bd678 | 1 | 2 |
| 6 | 0x6bd67c | 0x6bd68c | 1 | 1 |
| 7 | 0x6bd690 | 0x6bd694 | 5 | 2 |
| 8 | 0x6bd698 | 0x6bd69c | 1 | 2 |
| 9 | 0x6bd6a0 | 0x6bd6a8 | 1 | 2 |
| 10 | 0x6bd6ac | 0x6bd6bc | 1 | 1 |
| 11 | 0x6bd6c0 | 0x6bd6e4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd5d0\n0x6bd60f"]
    BB1["Block 1\n0x6bd610\n0x6bd61f"]
    BB2["Block 2\n0x6bd620\n0x6bd62f"]
    BB3["Block 3\n0x6bd630\n0x6bd637"]
    BB4["Block 4\n0x6bd638\n0x6bd647"]
    BB5["Block 5\n0x6bd648\n0x6bd67b"]
    BB6["Block 6\n0x6bd67c\n0x6bd68f"]
    BB7["Block 7\n0x6bd690\n0x6bd697"]
    BB8["Block 8\n0x6bd698\n0x6bd69f"]
    BB9["Block 9\n0x6bd6a0\n0x6bd6ab"]
    BB10["Block 10\n0x6bd6ac\n0x6bd6bf"]
    BB11["Block 11\n0x6bd6c0\n0x6bd6e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd5d0 | 0x6bd60f | 16 |
| 1 | 0x6bd610 | 0x6bd61f | 4 |
| 2 | 0x6bd620 | 0x6bd62f | 4 |
| 3 | 0x6bd630 | 0x6bd637 | 2 |
| 4 | 0x6bd638 | 0x6bd647 | 4 |
| 5 | 0x6bd648 | 0x6bd67b | 13 |
| 6 | 0x6bd67c | 0x6bd68f | 5 |
| 7 | 0x6bd690 | 0x6bd697 | 2 |
| 8 | 0x6bd698 | 0x6bd69f | 2 |
| 9 | 0x6bd6a0 | 0x6bd6ab | 3 |
| 10 | 0x6bd6ac | 0x6bd6bf | 5 |
| 11 | 0x6bd6c0 | 0x6bd6e7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325b30, 8) |
| call_arg | callee: (ram, 0x6bd6e8, 8) |
| call_arg | callee: (ram, 0x6b53ec, 8) |
| call_arg | callee: (ram, 0x6bb1f4, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| call_arg | callee: (ram, 0x31ce20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFirst["ProcessFirst"]
    ProcessFirst_caller["ProcessFirst"]
    ProcessFirst_caller --> ProcessFirst
    StartTimer_callee["StartTimer"]
    ProcessFirst -->|"call"| StartTimer_callee
    ProcessStaticCounter_callee["ProcessStaticCounter"]
    ProcessFirst -->|"call"| ProcessStaticCounter_callee
    TestPedStuck_callee["TestPedStuck"]
    ProcessFirst -->|"call"| TestPedStuck_callee
    ScanForCollisionEvents_callee["ScanForCollisionEvents"]
    ProcessFirst -->|"call"| ScanForCollisionEvents_callee
    EndTimer_callee["EndTimer"]
    ProcessFirst -->|"call"| EndTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFirst` | `CPedIntelligence` | `0x32e2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartTimer` | `CLoadMonitor` | `0x325b30` | `0x6bd5ec` | No | Yes | StartTimer |
| `ProcessStaticCounter` | `CPedIntelligence` | `0x6bd6e8` | `0x6bd5f4` | No | No |  |
| `TestPedStuck` | `CPedStuckChecker` | `0x6b53ec` | `0x6bd608` | No | No |  |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` | `0x6bd61c` | No | No |  |
| `EndTimer` | `CLoadMonitor` | `0x31ce20` | `0x6bd6e4` | No | Yes | EndTimer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948228` | — | — | DATA | No | Yes |
| `0x32e2fc` | CPedIntelligence::ProcessFirst | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbd0` | — | — | INDIRECTION | No | Yes |
| `0x8e6760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::ProcessFirst | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

