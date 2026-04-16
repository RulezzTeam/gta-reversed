# Function: `BlowUpCarsInPath`

> **Qualified Name:** `CAutomobile::BlowUpCarsInPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77eefc` |
| **Signature** | `void BlowUpCarsInPath(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x77eefc` .. `0x77efe7` |

## Function Metadata

**Comment:**

Automobile.cpp:10285
DWARF DIE: 10db3d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCarsInPath(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77eefc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void BlowUpCarsInPath(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10285
   DWARF DIE: 10db3d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCarsInPath(CAutomobile * this) */

void __thiscall CAutomobile::BlowUpCarsInPath(CAutomobile *this)

{
  byte bVar1;
  CAutomobile *pCVar2;
  CPlayerPed *pCommitedby;
  ulong uVar3;
  CEntity *pCVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: Int32 Collision@[???] */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar6 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar8 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  if (((0.1 < SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8)) &&
      (((byte)this->m_nAutomobileFlags >> 5 & 1) != 0)) &&
     (bVar1 = (this->super_CVehicle).super_CPhysical.m_nNoOfCollisionRecords, uVar3 = (ulong)bVar1,
     bVar1 != 0)) {
    lVar5 = 0;
    do {
      pCVar4 = (this->super_CVehicle).super_CPhysical.m_aCollisionRecordPtrs[lVar5];
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((pCVar4 != (CEntity *)0x0) && (((byte)pCVar4->m_info & 7) == 2)) &&
         ((pCVar4->m_nModelIndex != 0x1b0 &&
          ((*(byte *)((long)&pCVar4[1].super_CPlaceable._vptr_CPlaceable + 7) >> 5 & 1) == 0)))) {
        pCVar2 = (CAutomobile *)FindPlayerVehicle(-1,false);
        if (this == pCVar2) {
          pCVar4 = (this->super_CVehicle).super_CPhysical.m_aCollisionRecordPtrs[lVar5];
          pCommitedby = FindPlayerPed(-1);
          CCrime::ReportCrime(CRIME_CAUSE_EXPLOSION,pCVar4,&pCommitedby->super_CPed);
        }
        pCVar4 = (this->super_CVehicle).super_CPhysical.m_aCollisionRecordPtrs[lVar5];
        (*(pCVar4->super_CPlaceable)._vptr_CPlaceable[0x2a])(pCVar4,this,0);
        uVar3 = (ulong)(this->super_CVehicle).super_CPhysical.m_nNoOfCollisionRecords;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77ef10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 1 | `0x77ef10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x77ef10` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77ef10` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77ef10` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77ef10` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77ef10` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77ef10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000079, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77ef10` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000089, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77ef10` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77ef10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77ef10` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77ef14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x77ef14` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77ef14` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77ef14` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77ef14` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77ef14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77ef20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x77ef24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x77ef24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x77ef28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 22 | `0x77ef28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x77ef2c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 24 | `0x77ef34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 25 | `0x77ef34` | **CBRANCH** | `` | `(ram, 0x77efd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x77ef38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x77ef38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa84, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77ef3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x77ef3c` | **CBRANCH** | `` | `(ram, 0x77efd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x77ef3c` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x10000299, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x77ef3c` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x77ef3c` | **CAST** | `(unique, 0x10000299, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x77ef40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x77ef40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x77ef40` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77ef40` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77ef40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77ef44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x77ef44` | **CBRANCH** | `` | `(ram, 0x77efd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x77ef48` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x77ef50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x77ef50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x77ef50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x77ef50` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77ef50` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77ef50` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000169, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77ef50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x77ef54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x77ef54` | **CBRANCH** | `` | `(ram, 0x77efc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x77ef58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x77ef58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77ef5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000029a, 1), (const, 0x7, 1)` | Bitwise AND |
| 53 | `0x77ef5c` | **CAST** | `(unique, 0x1000029a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 54 | `0x77ef60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 55 | `0x77ef64` | **CBRANCH** | `` | `(ram, 0x77efc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x77ef68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x77ef68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77ef6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 59 | `0x77ef70` | **CBRANCH** | `` | `(ram, 0x77efc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x77ef74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x77ef74` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x77ef74` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77ef74` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77ef74` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x7, 8)` | Integer addition |
| 65 | `0x77ef74` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 66 | `0x77ef74` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 67 | `0x77ef78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x77ef78` | **CBRANCH** | `` | `(ram, 0x77efc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x77ef78` | **INT_RIGHT** | `(unique, 0x10000044, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x77ef78` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x10000044, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x77ef84` | **CALL** | `(unique, 0x100002ab, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 72 | `0x77ef84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 73 | `0x77ef88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 74 | `0x77ef8c` | **CBRANCH** | `` | `(ram, 0x77efac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x77ef90` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x77ef90` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77ef90` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77ef90` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001e1, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77ef90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f9, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x77ef98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 81 | `0x77efa8` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x11, 4), (register, 0x40a0, 8), (unique,...` | Direct function call |
| 82 | `0x77efa8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x77efac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x77efac` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x77efac` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x77efac` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000221, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x77efac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000239, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x77efb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 89 | `0x77efb8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x77efb8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x77efbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x77efbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x77efc0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 94 | `0x77efc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x77efc4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x77efc4` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x77efc4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x77efc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x77efc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x77efc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x77efd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100002bb, 8)` | Signed integer less-than (<) |
| 102 | `0x77efd4` | **CBRANCH** | `` | `(ram, 0x77ef50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x77efd4` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 104 | `0x77efe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 156 | 780 | 624 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 89 | 91 | 2 |
| this | (register, 0x4000, 8) | ? | — | 156 | 768 | 612 |
| fVar8 | (register, 0x5040, 4) | ? | — | 39 | 58 | 19 |
| fVar7 | (register, 0x5020, 4) | ? | — | 27 | 56 | 29 |
| fVar6 | (register, 0x5000, 4) | ? | — | 33 | 51 | 18 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 197 | 458 | 261 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 197 | 766 | 569 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 93 | 458 | 365 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 180 | 767 | 587 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 105 | 746 | 641 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 167 | 175 | 8 |
| uVar3 | (register, 0x4040, 8) | ? | — | 426 | 782 | 356 |
| uVar3 | (register, 0x4040, 8) | ? | — | 426 | 428 | 2 |
| uVar3 | (register, 0x4040, 8) | ? | — | 193 | 426 | 233 |
| uVar3 | (register, 0x4040, 8) | ? | — | 90 | 428 | 338 |
| pCommitedby | (register, 0x4000, 8) | ? | — | 170 | 781 | 611 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a8, 8) | 0x77ef50 | PTRADD@0x77ef50, PTRADD@0x77ef90, PTRADD@0x77efac, INT_ADD@0x77efc8 |
| uVar3 | (register, 0x4040, 8) | 0x77efc8 | MULTIEQUAL@0x77ef50, CAST@0x77efd4 |
| uVar3 | (register, 0x4040, 8) | 0x77ef50 | MULTIEQUAL@0x77efc8, MULTIEQUAL@0x77efc8, MULTIEQUAL@0x77efc8, MULTIEQUAL@0x77efc8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 59

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77eefc | — |
| block_1 | BlockNode | B1 | 0x77ef38 | — |
| block_2 | BlockNode | B2 | 0x77ef40 | — |
| block_3 | BlockNode | B3 | 0x77ef48 | — |
| block_4 | BlockNode | B4 | 0x77ef50 | — |
| block_5 | BlockNode | B5 | 0x77ef58 | — |
| block_6 | BlockNode | B6 | 0x77ef68 | — |
| block_7 | BlockNode | B7 | 0x77ef74 | — |
| block_8 | BlockNode | B8 | 0x77ef7c | — |
| block_9 | BlockNode | B9 | 0x77ef90 | — |
| block_10 | BlockNode | B10 | 0x77efac | — |
| block_11 | BlockNode | B11 | 0x77efc8 | — |
| block_12 | BlockNode | B12 | 0x77efd8 | — |
| stmt_0 | StmtNode | load | 0x77ef10 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_2 | StmtNode | load | 0x77ef10 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77ef10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77ef10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000061, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77ef10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77ef10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77ef10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77ef10 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000079, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77ef10 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000089, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77ef10 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77ef10 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77ef10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x77ef14 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77ef14 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77ef14 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77ef14 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d9, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77ef14 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77ef14 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77ef20 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x77ef24 | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x77ef24 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77ef28 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x77ef28 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x77ef2c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x77ef34 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x77ef34 | 25 |
| expr_51 | ExprNode | None (ram, 0x77efd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x77ef38 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77ef38 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa84, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77ef3c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x77ef3c | 29 |
| expr_59 | ExprNode | None (ram, 0x77efd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x77ef3c | 30 |
| expr_61 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000299, 1), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x77ef3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x77ef3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000299, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x77ef40 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77ef40 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x77ef40 | 35 |
| expr_71 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77ef40 | 36 |
| expr_73 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77ef40 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0xe9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77ef44 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x77ef44 | 39 |
| expr_79 | ExprNode | None (ram, 0x77efd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x77ef48 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x77ef50 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77ef50 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77ef50 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77ef50 | 44 |
| expr_89 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77ef50 | 45 |
| expr_91 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77ef50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000169, 8), (const, 0xf0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77ef50 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x77ef54 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x77ef54 | 49 |
| expr_99 | ExprNode | None (ram, 0x77efc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x77ef58 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x77ef58 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77ef5c | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000029a, 1), (const, 0x7, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x77ef5c | 53 |
| expr_107 | ExprNode | (unique, 0x1000029a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x77ef60 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x77ef64 | 55 |
| expr_111 | ExprNode | None (ram, 0x77efc8, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x77ef68 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77ef68 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77ef6c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x77ef70 | 59 |
| expr_119 | ExprNode | None (ram, 0x77efc8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x77ef74 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77ef74 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77ef74 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77ef74 | 63 |
| expr_127 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77ef74 | 64 |
| expr_129 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77ef74 | 65 |
| expr_131 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77ef74 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77ef78 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x77ef78 | 68 |
| expr_137 | ExprNode | None (ram, 0x77efc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x77ef78 | 69 |
| expr_139 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77ef78 | 70 |
| expr_141 | ExprNode | (unique, 0x10000045, 1) (unique, 0x10000044, 1), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | call | 0x77ef84 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ab, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x77ef84 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x77ef88 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x77ef8c | 74 |
| expr_149 | ExprNode | None (ram, 0x77efac, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x77ef90 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77ef90 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77ef90 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77ef90 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001e1, 8), (const, 0xf0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77ef90 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f9, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | call | 0x77ef98 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | call | 0x77efa8 | 81 |
| expr_163 | ExprNode | None (ram, 0x31ed10, 8), (const, 0x11, 4), (register, 0x40a0, 8), (unique, 0x... | — | — |
| stmt_164 | StmtNode | assignment | 0x77efa8 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x77efac | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x77efac | 84 |
| expr_169 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x77efac | 85 |
| expr_171 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x77efac | 86 |
| expr_173 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000221, 8), (const, 0xf0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x77efac | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000239, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | load | 0x77efb8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x77efb8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x77efb8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x77efbc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77efbc | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x77efc0 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_188 | StmtNode | load | 0x77efc4 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77efc4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x77efc4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x77efc4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x77efc4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000269, 8), (const, 0xe9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x77efc8 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x77efc8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x77efd4 | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x77efd4 | 102 |
| expr_205 | ExprNode | None (ram, 0x77ef50, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x77efd4 | 103 |
| expr_207 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | return | 0x77efe4 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77ef10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 1 | 0x77ef10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x77ef10 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77ef10 | (unique, 0x10000061, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77ef10 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77ef10 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 6 | 0x77ef10 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 7 | 0x77ef10 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000079, 8), (const, 0x68, 8) | inferred |
| 8 | 0x77ef10 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x68, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000089, 8), (const, 0x68, 8) | inferred |
| 9 | 0x77ef10 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77ef10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x77ef10 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77ef14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x77ef14 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x77ef14 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 15 | 0x77ef14 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x68, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d9, 8), (const, 0x68, 8) | inferred |
| 16 | 0x77ef14 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77ef14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 18 | 0x77ef20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x77ef24 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x77ef24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x77ef28 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x77ef28 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x77ef2c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x77ef34 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x77ef34 | if ((unique, 0x2b00, 1)) goto (ram, 0x77efd8, 1) |  | (ram, 0x77efd8, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x77ef38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x77ef38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa84, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa84, 8) | inferred |
| 28 | 0x77ef3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 29 | 0x77ef3c | if ((unique, 0x30c00, 1)) goto (ram, 0x77efd8, 1) |  | (ram, 0x77efd8, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x77ef3c | (unique, 0x10000042, 1) = int_right((unique, 0x10000299, 1), (const, 0x5, 4)) | (unique, 0x10000042, 1) | (unique, 0x10000299, 1), (const, 0x5, 4) | inferred |
| 31 | 0x77ef3c | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 32 | 0x77ef3c | (unique, 0x10000299, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000299, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x77ef40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x77ef40 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x77ef40 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x77ef40 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 37 | 0x77ef40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0xe9, 8) | inferred |
| 38 | 0x77ef44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x77ef44 | if ((unique, 0x31500, 1)) goto (ram, 0x77efd8, 1) |  | (ram, 0x77efd8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x77ef48 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x77ef50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x77ef50 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x77ef50 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x77ef50 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77ef50 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 46 | 0x77ef50 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000169, 8), (const, 0xf0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000169, 8), (const, 0xf0, 8) | inferred |
| 47 | 0x77ef50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x77ef54 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x77ef54 | if ((unique, 0x31600, 1)) goto (ram, 0x77efc8, 1) |  | (ram, 0x77efc8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x77ef58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x77ef58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 52 | 0x77ef5c | (unique, 0x24300, 1) = int_and((unique, 0x1000029a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000029a, 1), (const, 0x7, 1) | inferred |
| 53 | 0x77ef5c | (unique, 0x1000029a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000029a, 1) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x77ef60 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 55 | 0x77ef64 | if ((register, 0x108, 1)) goto (ram, 0x77efc8, 1) |  | (ram, 0x77efc8, 1), (register, 0x108, 1) | inferred |
| 56 | 0x77ef68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x77ef68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 58 | 0x77ef6c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 59 | 0x77ef70 | if ((register, 0x108, 1)) goto (ram, 0x77efc8, 1) |  | (ram, 0x77efc8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x77ef74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x77ef74 | (unique, 0x100001a9, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100001a9, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 62 | 0x77ef74 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x77ef74 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77ef74 | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x7, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x7, 8) | exact |
| 65 | 0x77ef74 | (unique, 0x1000029b, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100001c1, 8) | inferred |
| 66 | 0x77ef74 | (unique, 0xbc00, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a3, 8) | inferred |
| 67 | 0x77ef78 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 68 | 0x77ef78 | if ((unique, 0x30c00, 1)) goto (ram, 0x77efc8, 1) |  | (ram, 0x77efc8, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x77ef78 | (unique, 0x10000044, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000044, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 70 | 0x77ef78 | (unique, 0x10000045, 1) = int_and((unique, 0x10000044, 1), (const, 0x1, 1)) | (unique, 0x10000045, 1) | (unique, 0x10000044, 1), (const, 0x1, 1) | inferred |
| 71 | 0x77ef84 | (unique, 0x100002ab, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x100002ab, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 72 | 0x77ef84 | (register, 0x4000, 8) = cast((unique, 0x100002ab, 8)) | (register, 0x4000, 8) | (unique, 0x100002ab, 8) | inferred |
| 73 | 0x77ef88 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x77ef8c | if ((register, 0x108, 1)) goto (ram, 0x77efac, 1) |  | (ram, 0x77efac, 1), (register, 0x108, 1) | inferred |
| 75 | 0x77ef90 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x77ef90 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77ef90 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x77ef90 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0xf0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001e1, 8), (const, 0xf0, 8) | inferred |
| 79 | 0x77ef90 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f9, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f9, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x77ef98 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 81 | 0x77efa8 | (ram, 0x31ed10, 8)((const, 0x11, 4), (register, 0x40a0, 8), (unique, 0x100002b3, 8)) |  | (ram, 0x31ed10, 8), (const, 0x11, 4), (register, 0x40a0, 8), (uniqu... | inferred |
| 82 | 0x77efa8 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x77efac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x77efac | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x77efac | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 86 | 0x77efac | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000221, 8), (const, 0xf0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000221, 8), (const, 0xf0, 8) | inferred |
| 87 | 0x77efac | (unique, 0xe300, 8) = ptradd((unique, 0x10000239, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000239, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 88 | 0x77efb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 89 | 0x77efb8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x77efb8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 91 | 0x77efbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x77efbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 93 | 0x77efc0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 94 | 0x77efc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x77efc4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x77efc4 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x77efc4 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 98 | 0x77efc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0xe9, 8) | inferred |
| 99 | 0x77efc8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 100 | 0x77efc8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 101 | 0x77efd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100002bb, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100002bb, 8) | inferred |
| 102 | 0x77efd4 | if ((unique, 0x2400, 1)) goto (ram, 0x77ef50, 1) |  | (ram, 0x77ef50, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x77efd4 | (unique, 0x100002bb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8) | inferred |
| 104 | 0x77efe4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x77eefc\n0x77ef34"]
    BB1["Block 1\n0x77ef38\n0x77ef3c"]
    BB2["Block 2\n0x77ef40\n0x77ef44"]
    BB3["Block 3\n0x77ef48\n0x77ef4c"]
    BB4["Block 4\n0x77ef50\n0x77ef54"]
    BB5["Block 5\n0x77ef58\n0x77ef64"]
    BB6["Block 6\n0x77ef68\n0x77ef70"]
    BB7["Block 7\n0x77ef74\n0x77ef78"]
    BB8["Block 8\n0x77ef7c\n0x77ef8c"]
    BB9["Block 9\n0x77ef90\n0x77efa8"]
    BB10["Block 10\n0x77efac\n0x77efc4"]
    BB11["Block 11\n0x77efc8\n0x77efd4"]
    BB12["Block 12\n0x77efd8\n0x77efe4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77eefc | 0x77ef34 | 0 | 2 |
| 1 | 0x77ef38 | 0x77ef3c | 1 | 2 |
| 2 | 0x77ef40 | 0x77ef44 | 1 | 2 |
| 3 | 0x77ef48 | 0x77ef4c | 1 | 1 |
| 4 | 0x77ef50 | 0x77ef54 | 2 | 2 |
| 5 | 0x77ef58 | 0x77ef64 | 1 | 2 |
| 6 | 0x77ef68 | 0x77ef70 | 1 | 2 |
| 7 | 0x77ef74 | 0x77ef78 | 1 | 2 |
| 8 | 0x77ef7c | 0x77ef8c | 1 | 2 |
| 9 | 0x77ef90 | 0x77efa8 | 1 | 1 |
| 10 | 0x77efac | 0x77efc4 | 2 | 1 |
| 11 | 0x77efc8 | 0x77efd4 | 5 | 2 |
| 12 | 0x77efd8 | 0x77efe4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x77eefc\n0x77ef37"]
    BB1["Block 1\n0x77ef38\n0x77ef3f"]
    BB2["Block 2\n0x77ef40\n0x77ef47"]
    BB3["Block 3\n0x77ef48\n0x77ef4f"]
    BB4["Block 4\n0x77ef50\n0x77ef57"]
    BB5["Block 5\n0x77ef58\n0x77ef67"]
    BB6["Block 6\n0x77ef68\n0x77ef73"]
    BB7["Block 7\n0x77ef74\n0x77ef7b"]
    BB8["Block 8\n0x77ef7c\n0x77ef8f"]
    BB9["Block 9\n0x77ef90\n0x77efab"]
    BB10["Block 10\n0x77efac\n0x77efc7"]
    BB11["Block 11\n0x77efc8\n0x77efd7"]
    BB12["Block 12\n0x77efd8\n0x77efe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77eefc | 0x77ef37 | 15 |
| 1 | 0x77ef38 | 0x77ef3f | 2 |
| 2 | 0x77ef40 | 0x77ef47 | 2 |
| 3 | 0x77ef48 | 0x77ef4f | 2 |
| 4 | 0x77ef50 | 0x77ef57 | 2 |
| 5 | 0x77ef58 | 0x77ef67 | 4 |
| 6 | 0x77ef68 | 0x77ef73 | 3 |
| 7 | 0x77ef74 | 0x77ef7b | 2 |
| 8 | 0x77ef7c | 0x77ef8f | 5 |
| 9 | 0x77ef90 | 0x77efab | 7 |
| 10 | 0x77efac | 0x77efc7 | 7 |
| 11 | 0x77efc8 | 0x77efd7 | 4 |
| 12 | 0x77efd8 | 0x77efe7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ed10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlowUpCarsInPath["BlowUpCarsInPath"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    BlowUpCarsInPath -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BlowUpCarsInPath -->|"call"| FindPlayerPed_callee
    ReportCrime_callee["ReportCrime"]
    BlowUpCarsInPath -->|"call"| ReportCrime_callee
    None_callee[""]
    BlowUpCarsInPath --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x77ef84` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x77ef98` | No | Yes | FindPlayerPed |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x77efa8` | No | Yes | ReportCrime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77efc0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b28` | — | — | INDIRECTION | No | Yes |
| `0x903340` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAutomobile::BlowUpCarsInPath | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
