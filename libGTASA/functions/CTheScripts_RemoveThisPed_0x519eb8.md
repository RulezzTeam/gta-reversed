# Function: `RemoveThisPed`

> **Qualified Name:** `CTheScripts::RemoveThisPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519eb8` |
| **Signature** | `void RemoveThisPed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x519eb8` .. `0x519fcb` |

## Function Metadata

**Comment:**

script5.cpp:6868
DWARF DIE: 6d2888
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x519eb8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveThisPed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: RemoveDriver @ 0x326220 | CVehicle
 * CALLEE: IsLawEnforcementVehicle @ 0x326170 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: RemoveReferencesToDeletedObject @ 0x32e610 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:6868
   DWARF DIE: 6d2888
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::RemoveThisPed(CPed *pPed)

{
  UInt8 UVar1;
  Bool8 BVar2;
  CVehicle *this;
  long lVar3;
  long lVar4;
  
  if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bIsMissionPed@[???] */
    UVar1 = pPed->CharCreatedBy;
    if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
       (this = pPed->m_pMyVehicle, this != (CVehicle *)0x0)) {
      if (this->pDriver == pPed) {
        CVehicle::RemoveDriver(this,false);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        (pPed->m_pMyVehicle->super_CPhysical).super_CEntity.m_info =
             (CEntityInfo)
             ((byte)(pPed->m_pMyVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x20);
        if (pPed->m_pMyVehicle->m_eDoorLockState == CARLOCK_LOCKED_INITIALLY) {
          pPed->m_pMyVehicle->m_eDoorLockState = CARLOCK_UNLOCKED;
        }
        if ((pPed->m_nPedType == 6) &&
           (BVar2 = CVehicle::IsLawEnforcementVehicle(pPed->m_pMyVehicle), BVar2 != '\0')) {
          CVehicle::ChangeLawEnforcerState(pPed->m_pMyVehicle,'\0');
        }
      }
      else {
        CVehicle::RemovePassenger(this,pPed);
      }
    }
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int i@[???] */
      if (((&ScriptEffectSystemArray[0].bUsed)[lVar3] != '\0') &&
         (lVar4 = *(long *)((long)&ScriptEffectSystemArray[0].pFXSystem + lVar3),
         *(CPed **)(lVar4 + 0x20) == pPed)) {
        *(undefined8 *)(lVar4 + 0x18) = 0;
      }
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != 0x200);
    CWorld::RemoveReferencesToDeletedObject((CEntity *)pPed);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])(pPed);
    if (UVar1 == '\x02') {
      CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519ec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x519ec8` | **CBRANCH** | `` | `(ram, 0x519fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x519ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x519ecc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x519ecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000093, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x519ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x519ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x519ed4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x519ed4` | **CBRANCH** | `` | `(ram, 0x519f54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x519ed4` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x519ed8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x519ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x519edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x519edc` | **CBRANCH** | `` | `(ram, 0x519f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x519ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x519ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x519ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 17 | `0x519ee8` | **CBRANCH** | `` | `(ram, 0x519ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x519ef0` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x519ef0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x519ef4` | **BRANCH** | `` | `(ram, 0x519f54, 1)` | Unconditional jump to target address |
| 21 | `0x519efc` | **CALL** | `` | `(ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 22 | `0x519efc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x519f00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x519f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x519f08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x519f08` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x519f08` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x519f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000153, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x519f0c` | **INT_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x100001a3, 1), (const, 0x7, 1)` | Bitwise AND |
| 30 | `0x519f0c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000006c, 1), (const, 0x20, 1)` | Bitwise OR |
| 31 | `0x519f0c` | **CAST** | `(unique, 0x100001a3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 32 | `0x519f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100001a4, 1)` | Store value to memory address |
| 33 | `0x519f10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x519f10` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x519f10` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x519f10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000163, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x519f10` | **CAST** | `(unique, 0x100001a4, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 38 | `0x519f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x519f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x519f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x519f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x519f1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 43 | `0x519f20` | **CBRANCH** | `` | `(ram, 0x519f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x519f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x519f28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x519f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x519f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x519f2c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x519f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x519f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 51 | `0x519f34` | **CBRANCH** | `` | `(ram, 0x519f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x519f38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x519f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x519f3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326170, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x519f3c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x519f44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x519f44` | **CBRANCH** | `` | `(ram, 0x519f54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x519f48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x519f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x519f50` | **CALL** | `` | `(ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 61 | `0x519f50` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x519f54` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x519f5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x519f60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x519f60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x519f60` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x519f60` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x519f60` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x519f60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x519f64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x519f64` | **CBRANCH** | `` | `(ram, 0x519f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x519f6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x519f6c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x519f6c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x519f6c` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (register, 0x4040, 8)` | Integer addition |
| 76 | `0x519f6c` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 77 | `0x519f6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 78 | `0x519f70` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 79 | `0x519f70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x519f70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 81 | `0x519f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 82 | `0x519f78` | **CBRANCH** | `` | `(ram, 0x519f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x519f7c` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer addition |
| 84 | `0x519f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x519f7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x519f7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 87 | `0x519f80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 88 | `0x519f80` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x519f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x200, 8)` | Integer inequality comparison (!=) |
| 90 | `0x519f88` | **CBRANCH** | `` | `(ram, 0x519f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x519f90` | **CALL** | `` | `(ram, 0x32e610, 8), (unique, 0x100001c5, 8)` | Direct function call |
| 92 | `0x519f90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x519f90` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x519f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 95 | `0x519f94` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x519f94` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x519f94` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x519f94` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x519f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x519f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x519fa0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x519fa0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x519fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 104 | `0x519fa8` | **CBRANCH** | `` | `(ram, 0x519fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x519fb8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd90aac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x519fc0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x519fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x519fc8` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 20 | 619 | 599 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 93 | 450 | 357 |
| lVar3 | (register, 0x4040, 8) | ? | — | 93 | 601 | 508 |
| lVar3 | (register, 0x4040, 8) | ? | — | 56 | 450 | 394 |
| lVar4 | (register, 0x4050, 8) | ? | — | 73 | 87 | 14 |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 26 | 125 | 99 |
| BVar2 | (register, 0x4000, 1) | ? | — | 216 | 219 | 3 |
| this | (register, 0x4000, 8) | ? | — | 34 | 583 | 549 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x519f60 | PTRADD@0x519f60, INT_ADD@0x519f6c, INT_ADD@0x519f80 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 36

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x519eb8 | — |
| block_1 | BlockNode | B1 | 0x519ecc | — |
| block_2 | BlockNode | B2 | 0x519ed8 | — |
| block_3 | BlockNode | B3 | 0x519ee0 | — |
| block_4 | BlockNode | B4 | 0x519ef8 | — |
| block_5 | BlockNode | B5 | 0x519f24 | — |
| block_6 | BlockNode | B6 | 0x519f2c | — |
| block_7 | BlockNode | B7 | 0x519f38 | — |
| block_8 | BlockNode | B8 | 0x519f48 | — |
| block_9 | BlockNode | B9 | 0x519eec | — |
| block_10 | BlockNode | B10 | 0x519f54 | — |
| block_11 | BlockNode | B11 | 0x519f60 | — |
| block_12 | BlockNode | B12 | 0x519f68 | — |
| block_13 | BlockNode | B13 | 0x519f7c | — |
| block_14 | BlockNode | B14 | 0x519f80 | — |
| block_15 | BlockNode | B15 | 0x519f8c | — |
| block_16 | BlockNode | B16 | 0x519fac | — |
| block_17 | BlockNode | B17 | 0x519fc0 | — |
| stmt_0 | StmtNode | assignment | 0x519ec8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x519ec8 | 1 |
| expr_3 | ExprNode | None (ram, 0x519fc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x519ecc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x519ecc | 3 |
| expr_7 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x519ecc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000093, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | load | 0x519ed0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x519ed0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x519ed4 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x519ed4 | 8 |
| expr_17 | ExprNode | None (ram, 0x519f54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x519ed4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x519ed8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x519ed8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x519edc | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x519edc | 13 |
| expr_27 | ExprNode | None (ram, 0x519f54, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x519ee0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x519ee0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x519ee4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x519ee8 | 17 |
| expr_35 | ExprNode | None (ram, 0x519ef8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x519ef0 | 18 |
| expr_37 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x519ef0 | 19 |
| expr_39 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x519ef4 | 20 |
| expr_41 | ExprNode | None (ram, 0x519f54, 1) | — | — |
| stmt_42 | StmtNode | call | 0x519efc | 21 |
| expr_43 | ExprNode | None (ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x519efc | 22 |
| expr_45 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x519f00 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x519f00 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | load | 0x519f08 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x519f08 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x519f08 | 27 |
| expr_55 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x519f08 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000153, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x519f0c | 29 |
| expr_59 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x100001a3, 1), (const, 0x7, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x519f0c | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000006c, 1), (const, 0x20, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x519f0c | 31 |
| expr_63 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | store | 0x519f10 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100001a4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x519f10 | 33 |
| expr_67 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xb1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x519f10 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x519f10 | 35 |
| expr_71 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x519f10 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000163, 8), (const, 0x5a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x519f10 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | load | 0x519f14 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x519f14 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_80 | StmtNode | load | 0x519f18 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x519f18 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x519f1c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x519f20 | 43 |
| expr_87 | ExprNode | None (ram, 0x519f2c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | store | 0x519f28 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x519f28 | 45 |
| expr_91 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xc5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x519f28 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x684, 8) | — | — |
| stmt_94 | StmtNode | load | 0x519f2c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x519f2c | 48 |
| expr_97 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x519f2c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x519f30 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x519f34 | 51 |
| expr_103 | ExprNode | None (ram, 0x519f54, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x519f38 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x519f38 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_108 | StmtNode | call | 0x519f3c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x326170, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x519f3c | 55 |
| expr_111 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xd8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x519f44 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x519f44 | 57 |
| expr_115 | ExprNode | None (ram, 0x519f54, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x519f48 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x519f48 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_120 | StmtNode | call | 0x519f50 | 60 |
| expr_121 | ExprNode | None (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x519f50 | 61 |
| expr_123 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xe2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x519f54 | 62 |
| expr_125 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x519f5c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x519f60 | 64 |
| expr_129 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x519f60 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x519f60 | 66 |
| expr_133 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x519f60 | 67 |
| expr_135 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x519f60 | 68 |
| expr_137 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x519f60 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x519f64 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x519f64 | 71 |
| expr_143 | ExprNode | None (ram, 0x519f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | load | 0x519f6c | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x519f6c | 73 |
| expr_147 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x519f6c | 74 |
| expr_149 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x519f6c | 75 |
| expr_151 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x519f6c | 76 |
| expr_153 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x519f6c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x519f70 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | load | 0x519f70 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x519f70 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x519f74 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x519f78 | 82 |
| expr_165 | ExprNode | None (ram, 0x519f80, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x519f7c | 83 |
| expr_167 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | store | 0x519f7c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x519f7c | 85 |
| expr_171 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x59, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x519f7c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x519f80 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x519f80 | 88 |
| expr_177 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x519f84 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x200, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x519f88 | 90 |
| expr_181 | ExprNode | None (ram, 0x519f60, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x519f90 | 91 |
| expr_183 | ExprNode | None (ram, 0x32e610, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x519f90 | 92 |
| expr_185 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x6f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x519f90 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | load | 0x519f94 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x519f94 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x519f94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x519f94 | 97 |
| expr_195 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x519f94 | 98 |
| expr_197 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x519f9c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x519f9c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x519fa0 | 101 |
| expr_203 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x519fa0 | 102 |
| expr_205 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x77, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x519fa4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x519fa8 | 104 |
| expr_209 | ExprNode | None (ram, 0x519fc0, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x519fb8 | 105 |
| expr_211 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd90aac, 4), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x519fc0 | 106 |
| expr_213 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x78c00, 4) | — | — |
| stmt_214 | StmtNode | return | 0x519fc8 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x519fc8 | 108 |
| expr_217 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519ec8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x519ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x519fc0, 1) |  | (ram, 0x519fc0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x519ecc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x519ecc | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 4 | 0x519ecc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000093, 8), (const, 0x1, 8) | inferred |
| 5 | 0x519ed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x519ed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 7 | 0x519ed4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 1), (const, 0x0, 1) | inferred |
| 8 | 0x519ed4 | if ((unique, 0x30c00, 1)) goto (ram, 0x519f54, 1) |  | (ram, 0x519f54, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x519ed4 | (unique, 0x1000006a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x519ed8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x519ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 12 | 0x519edc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x519edc | if ((unique, 0x31600, 1)) goto (ram, 0x519f54, 1) |  | (ram, 0x519f54, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x519ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x519ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 16 | 0x519ee4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x519ee8 | if ((register, 0x108, 1)) goto (ram, 0x519ef8, 1) |  | (ram, 0x519ef8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x519ef0 | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x519ef0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x33, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x33, 4) | inferred |
| 20 | 0x519ef4 | branch((ram, 0x519f54, 1)) |  | (ram, 0x519f54, 1) | inferred |
| 21 | 0x519efc | (ram, 0x326220, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 22 | 0x519efc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa0, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa0, 4) | inferred |
| 23 | 0x519f00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x519f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 25 | 0x519f08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x519f08 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x519f08 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x519f08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000153, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x519f0c | (unique, 0x1000006c, 1) = int_and((unique, 0x100001a3, 1), (const, 0x7, 1)) | (unique, 0x1000006c, 1) | (unique, 0x100001a3, 1), (const, 0x7, 1) | inferred |
| 30 | 0x519f0c | (unique, 0x74700, 1) = int_or((unique, 0x1000006c, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x1000006c, 1), (const, 0x20, 1) | inferred |
| 31 | 0x519f0c | (unique, 0x100001a3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a3, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x519f10 | *((unique, 0xbc00, 8)) = (unique, 0x100001a4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100001a4, 1) | exact |
| 33 | 0x519f10 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xb1, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xb1, 4) | inferred |
| 34 | 0x519f10 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x519f10 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x519f10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000163, 8), (const, 0x5a, 8) | inferred |
| 37 | 0x519f10 | (unique, 0x100001a4, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100001a4, 1) | (unique, 0x74700, 1) | inferred |
| 38 | 0x519f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x519f14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 40 | 0x519f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x519f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 42 | 0x519f1c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 43 | 0x519f20 | if ((register, 0x108, 1)) goto (ram, 0x519f2c, 1) |  | (ram, 0x519f2c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x519f28 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 45 | 0x519f28 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xc5, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xc5, 4) | inferred |
| 46 | 0x519f28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x684, 8) | inferred |
| 47 | 0x519f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x519f2c | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 49 | 0x519f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 50 | 0x519f30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 51 | 0x519f34 | if ((register, 0x108, 1)) goto (ram, 0x519f54, 1) |  | (ram, 0x519f54, 1), (register, 0x108, 1) | inferred |
| 52 | 0x519f38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x519f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 54 | 0x519f3c | (register, 0x4000, 1) = (ram, 0x326170, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326170, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x519f3c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xd8, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xd8, 4) | inferred |
| 56 | 0x519f44 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 57 | 0x519f44 | if ((unique, 0x31500, 1)) goto (ram, 0x519f54, 1) |  | (ram, 0x519f54, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x519f48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x519f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 60 | 0x519f50 | (ram, 0x330530, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 61 | 0x519f50 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe2, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe2, 4) | inferred |
| 62 | 0x519f54 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0... | inferred |
| 63 | 0x519f5c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x519f60 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x519f60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x519f60 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 67 | 0x519f60 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 68 | 0x519f60 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x519f60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000113, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 70 | 0x519f64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 71 | 0x519f64 | if ((unique, 0x31500, 1)) goto (ram, 0x519f80, 1) |  | (ram, 0x519f80, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x519f6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x519f6c | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 74 | 0x519f6c | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 75 | 0x519f6c | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (register, 0x4040, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (register, 0x4040, 8) | exact |
| 76 | 0x519f6c | (unique, 0x100001a5, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000013b, 8) | inferred |
| 77 | 0x519f6c | (unique, 0xc200, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8) | inferred |
| 78 | 0x519f70 | (unique, 0x100001b5, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x100001b5, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 79 | 0x519f70 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x519f70 | (unique, 0xc200, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8) | inferred |
| 81 | 0x519f74 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x519f78 | if ((register, 0x108, 1)) goto (ram, 0x519f80, 1) |  | (ram, 0x519f80, 1), (register, 0x108, 1) | inferred |
| 83 | 0x519f7c | (unique, 0x100001bd, 8) = (register, 0x4050, 8) + (const, 0x18, 8) | (unique, 0x100001bd, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 84 | 0x519f7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x519f7c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x59, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x59, 4) | inferred |
| 86 | 0x519f7c | (unique, 0xc200, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8) | inferred |
| 87 | 0x519f80 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 88 | 0x519f80 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 89 | 0x519f84 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x200, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x200, 8) | inferred |
| 90 | 0x519f88 | if ((register, 0x108, 1)) goto (ram, 0x519f60, 1) |  | (ram, 0x519f60, 1), (register, 0x108, 1) | inferred |
| 91 | 0x519f90 | (ram, 0x32e610, 8)((unique, 0x100001c5, 8)) |  | (ram, 0x32e610, 8), (unique, 0x100001c5, 8) | inferred |
| 92 | 0x519f90 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x6f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x6f, 4) | inferred |
| 93 | 0x519f90 | (unique, 0x100001c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x519f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 95 | 0x519f94 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x519f94 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 97 | 0x519f94 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 98 | 0x519f94 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x519f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x519f9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 101 | 0x519fa0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x519fa0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x77, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x77, 4) | inferred |
| 103 | 0x519fa4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 104 | 0x519fa8 | if ((register, 0x108, 1)) goto (ram, 0x519fc0, 1) |  | (ram, 0x519fc0, 1), (register, 0x108, 1) | inferred |
| 105 | 0x519fb8 | (unique, 0x78c00, 4) = (ram, 0xd90aac, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd90aac, 4), (const, 0xffffffff, 4) | exact |
| 106 | 0x519fc0 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x78c00, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x78c00, 4) | inferred |
| 107 | 0x519fc8 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x519fc8 | (ram, 0xd90aac, 4) = copy((ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x519eb8\n0x519ec8"]
    BB1["Block 1\n0x519ecc\n0x519ed4"]
    BB2["Block 2\n0x519ed8\n0x519edc"]
    BB3["Block 3\n0x519ee0\n0x519ee8"]
    BB4["Block 4\n0x519ef8\n0x519f20"]
    BB5["Block 5\n0x519f24\n0x519f28"]
    BB6["Block 6\n0x519f2c\n0x519f34"]
    BB7["Block 7\n0x519f38\n0x519f44"]
    BB8["Block 8\n0x519f48\n0x519f50"]
    BB9["Block 9\n0x519eec\n0x519ef4"]
    BB10["Block 10\n0x519f54\n0x519f5c"]
    BB11["Block 11\n0x519f60\n0x519f64"]
    BB12["Block 12\n0x519f68\n0x519f78"]
    BB13["Block 13\n0x519f7c\n0x519f7c"]
    BB14["Block 14\n0x519f80\n0x519f88"]
    BB15["Block 15\n0x519f8c\n0x519fa8"]
    BB16["Block 16\n0x519fac\n0x519fbc"]
    BB17["Block 17\n0x519fc0\n0x519fc8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519eb8 | 0x519ec8 | 0 | 2 |
| 1 | 0x519ecc | 0x519ed4 | 1 | 2 |
| 2 | 0x519ed8 | 0x519edc | 1 | 2 |
| 3 | 0x519ee0 | 0x519ee8 | 1 | 2 |
| 4 | 0x519ef8 | 0x519f20 | 1 | 2 |
| 5 | 0x519f24 | 0x519f28 | 1 | 1 |
| 6 | 0x519f2c | 0x519f34 | 2 | 2 |
| 7 | 0x519f38 | 0x519f44 | 1 | 2 |
| 8 | 0x519f48 | 0x519f50 | 1 | 1 |
| 9 | 0x519eec | 0x519ef4 | 1 | 1 |
| 10 | 0x519f54 | 0x519f5c | 6 | 1 |
| 11 | 0x519f60 | 0x519f64 | 2 | 2 |
| 12 | 0x519f68 | 0x519f78 | 1 | 2 |
| 13 | 0x519f7c | 0x519f7c | 1 | 1 |
| 14 | 0x519f80 | 0x519f88 | 3 | 2 |
| 15 | 0x519f8c | 0x519fa8 | 1 | 2 |
| 16 | 0x519fac | 0x519fbc | 1 | 1 |
| 17 | 0x519fc0 | 0x519fc8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x519eb8\n0x519ecb"]
    BB1["Block 1\n0x519ecc\n0x519ed7"]
    BB2["Block 2\n0x519ed8\n0x519edf"]
    BB3["Block 3\n0x519ee0\n0x519eeb"]
    BB4["Block 4\n0x519eec\n0x519ef7"]
    BB5["Block 5\n0x519ef8\n0x519f23"]
    BB6["Block 6\n0x519f24\n0x519f2b"]
    BB7["Block 7\n0x519f2c\n0x519f37"]
    BB8["Block 8\n0x519f38\n0x519f47"]
    BB9["Block 9\n0x519f48\n0x519f53"]
    BB10["Block 10\n0x519f54\n0x519f5f"]
    BB11["Block 11\n0x519f60\n0x519f67"]
    BB12["Block 12\n0x519f68\n0x519f7b"]
    BB13["Block 13\n0x519f7c\n0x519f7f"]
    BB14["Block 14\n0x519f80\n0x519f8b"]
    BB15["Block 15\n0x519f8c\n0x519fab"]
    BB16["Block 16\n0x519fac\n0x519fbf"]
    BB17["Block 17\n0x519fc0\n0x519fcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x519eb8 | 0x519ecb | 5 |
| 1 | 0x519ecc | 0x519ed7 | 3 |
| 2 | 0x519ed8 | 0x519edf | 2 |
| 3 | 0x519ee0 | 0x519eeb | 3 |
| 4 | 0x519eec | 0x519ef7 | 3 |
| 5 | 0x519ef8 | 0x519f23 | 11 |
| 6 | 0x519f24 | 0x519f2b | 2 |
| 7 | 0x519f2c | 0x519f37 | 3 |
| 8 | 0x519f38 | 0x519f47 | 4 |
| 9 | 0x519f48 | 0x519f53 | 3 |
| 10 | 0x519f54 | 0x519f5f | 3 |
| 11 | 0x519f60 | 0x519f67 | 2 |
| 12 | 0x519f68 | 0x519f7b | 5 |
| 13 | 0x519f7c | 0x519f7f | 1 |
| 14 | 0x519f80 | 0x519f8b | 3 |
| 15 | 0x519f8c | 0x519fab | 8 |
| 16 | 0x519fac | 0x519fbf | 5 |
| 17 | 0x519fc0 | 0x519fcb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x326220, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326170, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveThisPed["RemoveThisPed"]
    RemoveThisPed_caller["RemoveThisPed"]
    RemoveThisPed_caller --> RemoveThisPed
    RemovePassenger_callee["RemovePassenger"]
    RemoveThisPed -->|"call"| RemovePassenger_callee
    RemoveDriver_callee["RemoveDriver"]
    RemoveThisPed -->|"call"| RemoveDriver_callee
    IsLawEnforcementVehicle_callee["IsLawEnforcementVehicle"]
    RemoveThisPed -->|"call"| IsLawEnforcementVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    RemoveThisPed -->|"call"| ChangeLawEnforcerState_callee
    RemoveReferencesToDeletedObject_callee["RemoveReferencesToDeletedObject"]
    RemoveThisPed -->|"call"| RemoveReferencesToDeletedObject_callee
    None_callee[""]
    RemoveThisPed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveThisPed` | `CTheScripts` | `0x32b5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x519ef0` | No | Yes | RemovePassenger |
| `RemoveDriver` | `CVehicle` | `0x326220` | `0x519efc` | No | Yes | RemoveDriver |
| `IsLawEnforcementVehicle` | `CVehicle` | `0x326170` | `0x519f3c` | No | Yes | IsLawEnforcementVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x519f50` | No | Yes | ChangeLawEnforcerState |
| `RemoveReferencesToDeletedObject` | `CWorld` | `0x32e610` | `0x519f90` | No | Yes | RemoveReferencesToDeletedObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x519fa0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ba0` | — | — | DATA | No | Yes |
| `0x32b5ec` | CTheScripts::RemoveThisPed | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ed0` | — | — | INDIRECTION | No | Yes |
| `0x8ba0f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::RemoveThisPed | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

