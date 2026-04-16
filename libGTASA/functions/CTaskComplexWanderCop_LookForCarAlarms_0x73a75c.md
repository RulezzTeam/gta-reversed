# Function: `LookForCarAlarms`

> **Qualified Name:** `CTaskComplexWanderCop::LookForCarAlarms`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a75c` |
| **Signature** | `void LookForCarAlarms(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x73a75c` .. `0x73a84f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4953
DWARF DIE: fc7955
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LookForCarAlarms(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a75c
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: void LookForCarAlarms(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4953
   DWARF DIE: fc7955
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LookForCarAlarms(CTaskComplexWanderCop * this, CPed * pPed) */

void __thiscall CTaskComplexWanderCop::LookForCarAlarms(CTaskComplexWanderCop *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVehicle *pCVar3;
  CPlayerPed *this_00;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pCVar3 = FindPlayerVehicle(-1,false);
  if ((pCVar3 != (CVehicle *)0x0) &&
     (pCVar3 = FindPlayerVehicle(-1,false), pCVar3->m_baseVehicleType == 0)) {
    pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool IsAlarmActivated(CVehicle * this) */
    if ((pCVar3->CarAlarmState != 0) &&
       ((pCVar3->CarAlarmState != 0xffff &&
        (((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28)))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vDiff@[???] */
      pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar7 = (float)uVar9 - (float)uVar10;
      fVar8 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 < 400.0) {
        this_00 = FindPlayerPed(-1);
        CPlayerPed::SetWantedLevelNoDrop(this_00,1);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x73a778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x73a778` | **CBRANCH** | `` | `(ram, 0x73a790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x73a784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x73a788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x73a788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73a78c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x73a78c` | **CBRANCH** | `` | `(ram, 0x73a79c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x73a798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x73a7a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 10 | `0x73a7a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x73a7a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73a7ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 13 | `0x73a7ac` | **CBRANCH** | `` | `(ram, 0x73a790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73a7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 15 | `0x73a7b8` | **CBRANCH** | `` | `(ram, 0x73a790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73a7bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x73a7bc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73a7bc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73a7bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73a7c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000233, 1), (const, 0xf8, 1)` | Bitwise AND |
| 21 | `0x73a7c0` | **CAST** | `(unique, 0x10000233, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x73a7c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 23 | `0x73a7c8` | **CBRANCH** | `` | `(ram, 0x73a790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x73a7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 25 | `0x73a7d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73a7d8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73a7d8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73a7d8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73a7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73a7dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x73a7dc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73a7dc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73a7dc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73a7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73a7e0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73a7e0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73a7e0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73a7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73a7e4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73a7e4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73a7e4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73a7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73a7e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x73a7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73a7f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x73a7f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000223, 8), (unique, 0x1000022b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x73a7f0` | **COPY** | `(unique, 0x10000223, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x73a7f0` | **COPY** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000234, 8)` | Direct copy/assignment of a value |
| 49 | `0x73a7f0` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x73a7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73a7f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x73a7fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x73a7fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000213, 8), (unique, 0x1000021b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x73a7fc` | **COPY** | `(unique, 0x10000213, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x73a7fc` | **COPY** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000023c, 8)` | Direct copy/assignment of a value |
| 56 | `0x73a7fc` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x73a800` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 58 | `0x73a800` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73a800` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73a800` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73a804` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 62 | `0x73a804` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73a804` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73a804` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73a808` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 66 | `0x73a808` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73a808` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73a808` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73a808` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x73a80c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 71 | `0x73a80c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73a80c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73a80c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73a80c` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 75 | `0x73a814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 76 | `0x73a818` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 77 | `0x73a818` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 78 | `0x73a818` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x73a818` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000203, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x73a818` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x73a818` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000020b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x73a818` | **INT_RIGHT** | `(unique, 0x10000203, 8)` | `(unique, 0x10000254, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x73a818` | **INT_RIGHT** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000025c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x73a818` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 85 | `0x73a818` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 86 | `0x73a820` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 87 | `0x73a820` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 88 | `0x73a824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 89 | `0x73a824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x73a82c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 91 | `0x73a830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 92 | `0x73a834` | **CBRANCH** | `` | `(ram, 0x73a790, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x73a83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 94 | `0x73a84c` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 95 | `0x73a84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 597 | 601 | 4 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 90 | 603 | 513 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 92 | 604 | 512 |
| fVar6 | (register, 0x5000, 4) | ? | — | 172 | 193 | 21 |
| fVar7 | (register, 0x5020, 4) | ? | — | 177 | 188 | 11 |
| fVar8 | (register, 0x5024, 4) | ? | — | 178 | 189 | 11 |
| uVar9 | (register, 0x5040, 8) | ? | — | 162 | 655 | 493 |
| uVar10 | (register, 0x5060, 8) | ? | — | 167 | 656 | 489 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 269 | 607 | 338 |
| pCVar1 | (unique, 0x10000223, 8) | ? | — | 269 | 648 | 379 |
| pCVar1 | (unique, 0x1000022b, 8) | ? | — | 269 | 649 | 380 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 267 | 609 | 342 |
| pCVar2 | (unique, 0x10000213, 8) | ? | — | 267 | 646 | 379 |
| pCVar2 | (unique, 0x1000021b, 8) | ? | — | 267 | 647 | 380 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 28 | 591 | 563 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 49 | 593 | 544 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 88 | 599 | 511 |
| this_00 | (register, 0x4000, 8) | ? | — | 221 | 232 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderCop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x73a7f0 | PTRSUB@0x73a800, PTRSUB@0x73a808 |
| pCVar2 | (unique, 0x3b500, 8) | 0x73a7fc | PTRSUB@0x73a804, PTRSUB@0x73a80c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 49

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a75c | — |
| block_1 | BlockNode | B1 | 0x73a77c | — |
| block_2 | BlockNode | B2 | 0x73a79c | — |
| block_3 | BlockNode | B3 | 0x73a7b0 | — |
| block_4 | BlockNode | B4 | 0x73a7bc | — |
| block_5 | BlockNode | B5 | 0x73a7cc | — |
| block_6 | BlockNode | B6 | 0x73a7f0 | — |
| block_7 | BlockNode | B7 | 0x73a7f0 | — |
| block_8 | BlockNode | B8 | 0x73a7fc | — |
| block_9 | BlockNode | B9 | 0x73a7fc | — |
| block_10 | BlockNode | B10 | 0x73a838 | — |
| block_11 | BlockNode | B11 | 0x73a790 | — |
| stmt_0 | StmtNode | call | 0x73a774 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x73a778 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x73a778 | 2 |
| expr_5 | ExprNode | None (ram, 0x73a790, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x73a784 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | load | 0x73a788 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a788 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73a78c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x73a78c | 7 |
| expr_15 | ExprNode | None (ram, 0x73a79c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x73a798 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x73a7a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_20 | StmtNode | load | 0x73a7a8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73a7a8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73a7ac | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x73a7ac | 13 |
| expr_27 | ExprNode | None (ram, 0x73a790, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a7b4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x73a7b8 | 15 |
| expr_31 | ExprNode | None (ram, 0x73a790, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x73a7bc | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a7bc | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73a7bc | 18 |
| expr_37 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a7bc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a7c0 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000233, 1), (const, 0xf8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x73a7c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000233, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a7c4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x73a7c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x73a790, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x73a7d4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_50 | StmtNode | load | 0x73a7d8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a7d8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73a7d8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73a7d8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a7d8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x73a7dc | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a7dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73a7dc | 32 |
| expr_65 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73a7dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73a7dc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73a7e0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73a7e0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73a7e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73a7e0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73a7e4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73a7e4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73a7e4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73a7e4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73a7e8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73a7ec | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x73a7f0 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x73a7f0 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000223, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73a7f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000223, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73a7f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000234, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73a7f0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000234, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73a7f4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73a7f8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x73a7fc | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x73a7fc | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73a7fc | 54 |
| expr_109 | ExprNode | (unique, 0x10000213, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73a7fc | 55 |
| expr_111 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73a7fc | 56 |
| expr_113 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x73a800 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73a800 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73a800 | 59 |
| expr_119 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73a800 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x73a804 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73a804 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73a804 | 63 |
| expr_127 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73a804 | 64 |
| expr_129 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x73a808 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73a808 | 66 |
| expr_133 | ExprNode | (unique, 0x100000db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73a808 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73a808 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73a808 | 69 |
| expr_139 | ExprNode | (unique, 0x10000244, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x73a80c | 70 |
| expr_141 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73a80c | 71 |
| expr_143 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73a80c | 72 |
| expr_145 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73a80c | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73a80c | 74 |
| expr_149 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73a814 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73a818 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73a818 | 77 |
| expr_155 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x73a818 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x73a818 | 79 |
| expr_159 | ExprNode | (register, 0x5044, 4) (unique, 0x10000203, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x73a818 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x73a818 | 81 |
| expr_163 | ExprNode | (register, 0x5064, 4) (unique, 0x1000020b, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73a818 | 82 |
| expr_165 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000254, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73a818 | 83 |
| expr_167 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000025c, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73a818 | 84 |
| expr_169 | ExprNode | (unique, 0x10000254, 8) (register, 0x5040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73a818 | 85 |
| expr_171 | ExprNode | (unique, 0x1000025c, 8) (register, 0x5060, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73a820 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73a820 | 87 |
| expr_175 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x73a824 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73a824 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73a82c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73a830 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x73a834 | 92 |
| expr_185 | ExprNode | None (ram, 0x73a790, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | call | 0x73a83c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | call | 0x73a84c | 94 |
| expr_189 | ExprNode | None (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | return | 0x73a84c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a774 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x73a778 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73a778 | if ((unique, 0x31600, 1)) goto (ram, 0x73a790, 1) |  | (ram, 0x73a790, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x73a784 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x73a788 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x73a788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 6 | 0x73a78c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x73a78c | if ((unique, 0x31500, 1)) goto (ram, 0x73a79c, 1) |  | (ram, 0x73a79c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x73a798 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x73a7a4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 10 | 0x73a7a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x73a7a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59c, 8) | inferred |
| 12 | 0x73a7ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 13 | 0x73a7ac | if ((unique, 0x31500, 1)) goto (ram, 0x73a790, 1) |  | (ram, 0x73a790, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x73a7b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 15 | 0x73a7b8 | if ((register, 0x108, 1)) goto (ram, 0x73a790, 1) |  | (ram, 0x73a790, 1), (register, 0x108, 1) | inferred |
| 16 | 0x73a7bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x73a7bc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73a7bc | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73a7bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x73a7c0 | (unique, 0x24300, 1) = int_and((unique, 0x10000233, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000233, 1), (const, 0xf8, 1) | inferred |
| 21 | 0x73a7c0 | (unique, 0x10000233, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000233, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x73a7c4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 23 | 0x73a7c8 | if ((register, 0x108, 1)) goto (ram, 0x73a790, 1) |  | (ram, 0x73a790, 1), (register, 0x108, 1) | inferred |
| 24 | 0x73a7d4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 25 | 0x73a7d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73a7d8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73a7d8 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73a7d8 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73a7d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x18, 8) | inferred |
| 30 | 0x73a7dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x73a7dc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73a7dc | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73a7dc | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73a7dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8), (const, 0x18, 8) | inferred |
| 35 | 0x73a7e0 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73a7e0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73a7e0 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73a7e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 39 | 0x73a7e4 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73a7e4 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73a7e4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73a7e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x73a7e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73a7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x73a7f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x73a7f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000223, 8), (unique, 0x1000022b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000223, 8), (unique, 0x1000022b, 8) | inferred |
| 47 | 0x73a7f0 | (unique, 0x10000223, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000223, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x73a7f0 | (unique, 0x1000022b, 8) = copy((unique, 0x10000234, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000234, 8) | inferred |
| 49 | 0x73a7f0 | (unique, 0x10000234, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000234, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x73a7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 51 | 0x73a7f8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73a7fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x73a7fc | (unique, 0x3b500, 8) = phi((unique, 0x10000213, 8), (unique, 0x1000021b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | inferred |
| 54 | 0x73a7fc | (unique, 0x10000213, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000213, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x73a7fc | (unique, 0x1000021b, 8) = copy((unique, 0x1000023c, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000023c, 8) | inferred |
| 56 | 0x73a7fc | (unique, 0x1000023c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023c, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x73a800 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 58 | 0x73a800 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73a800 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73a800 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73a804 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 62 | 0x73a804 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73a804 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73a804 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73a808 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 66 | 0x73a808 | (unique, 0x100000db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73a808 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73a808 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 69 | 0x73a808 | (unique, 0x10000244, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000244, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x73a80c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 71 | 0x73a80c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73a80c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73a80c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 74 | 0x73a80c | (unique, 0x1000024c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000024c, 8) | (unique, 0xcb00, 8) | inferred |
| 75 | 0x73a814 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x73a818 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x73a818 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 78 | 0x73a818 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 79 | 0x73a818 | (register, 0x5044, 4) = subpiece((unique, 0x10000203, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000203, 8), (const, 0x0, 4) | inferred |
| 80 | 0x73a818 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 81 | 0x73a818 | (register, 0x5064, 4) = subpiece((unique, 0x1000020b, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000020b, 8), (const, 0x0, 4) | inferred |
| 82 | 0x73a818 | (unique, 0x10000203, 8) = int_right((unique, 0x10000254, 8), (const, 0x20, 4)) | (unique, 0x10000203, 8) | (unique, 0x10000254, 8), (const, 0x20, 4) | inferred |
| 83 | 0x73a818 | (unique, 0x1000020b, 8) = int_right((unique, 0x1000025c, 8), (const, 0x20, 4)) | (unique, 0x1000020b, 8) | (unique, 0x1000025c, 8), (const, 0x20, 4) | inferred |
| 84 | 0x73a818 | (unique, 0x10000254, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000254, 8) | (register, 0x5040, 8) | inferred |
| 85 | 0x73a818 | (unique, 0x1000025c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000025c, 8) | (register, 0x5060, 8) | inferred |
| 86 | 0x73a820 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x73a820 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 88 | 0x73a824 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x73a824 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x73a82c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 91 | 0x73a830 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 92 | 0x73a834 | if ((register, 0x100, 1)) goto (ram, 0x73a790, 1) |  | (ram, 0x73a790, 1), (register, 0x100, 1) | inferred |
| 93 | 0x73a83c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 94 | 0x73a84c | (ram, 0x320410, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320410, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 95 | 0x73a84c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x73a75c\n0x73a778"]
    BB1["Block 1\n0x73a77c\n0x73a78c"]
    BB2["Block 2\n0x73a79c\n0x73a7ac"]
    BB3["Block 3\n0x73a7b0\n0x73a7b8"]
    BB4["Block 4\n0x73a7bc\n0x73a7c8"]
    BB5["Block 5\n0x73a7cc\n0x73a7f0"]
    BB6["Block 6\n0x73a7f0\n0x73a7f0"]
    BB7["Block 7\n0x73a7f0\n0x73a7fc"]
    BB8["Block 8\n0x73a7fc\n0x73a7fc"]
    BB9["Block 9\n0x73a7fc\n0x73a834"]
    BB10["Block 10\n0x73a838\n0x73a84c"]
    BB11["Block 11\n0x73a790\n0x73a798"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a75c | 0x73a778 | 0 | 2 |
| 1 | 0x73a77c | 0x73a78c | 1 | 2 |
| 2 | 0x73a79c | 0x73a7ac | 1 | 2 |
| 3 | 0x73a7b0 | 0x73a7b8 | 1 | 2 |
| 4 | 0x73a7bc | 0x73a7c8 | 1 | 2 |
| 5 | 0x73a7cc | 0x73a7f0 | 1 | 2 |
| 6 | 0x73a7f0 | 0x73a7f0 | 1 | 1 |
| 7 | 0x73a7f0 | 0x73a7fc | 2 | 2 |
| 8 | 0x73a7fc | 0x73a7fc | 1 | 1 |
| 9 | 0x73a7fc | 0x73a834 | 2 | 2 |
| 10 | 0x73a838 | 0x73a84c | 1 | 0 |
| 11 | 0x73a790 | 0x73a798 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73a75c\n0x73a77b"]
    BB1["Block 1\n0x73a77c\n0x73a78f"]
    BB2["Block 2\n0x73a790\n0x73a79b"]
    BB3["Block 3\n0x73a79c\n0x73a7af"]
    BB4["Block 4\n0x73a7b0\n0x73a7bb"]
    BB5["Block 5\n0x73a7bc\n0x73a7cb"]
    BB6["Block 6\n0x73a7cc\n0x73a837"]
    BB7["Block 7\n0x73a838\n0x73a84f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a75c | 0x73a77b | 8 |
| 1 | 0x73a77c | 0x73a78f | 5 |
| 2 | 0x73a790 | 0x73a79b | 3 |
| 3 | 0x73a79c | 0x73a7af | 5 |
| 4 | 0x73a7b0 | 0x73a7bb | 3 |
| 5 | 0x73a7bc | 0x73a7cb | 4 |
| 6 | 0x73a7cc | 0x73a837 | 27 |
| 7 | 0x73a838 | 0x73a84f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookForCarAlarms["LookForCarAlarms"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForCarAlarms
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LookForCarAlarms -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LookForCarAlarms -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LookForCarAlarms -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    LookForCarAlarms -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LookForCarAlarms -->|"call"| FindPlayerPed_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    LookForCarAlarms -->|"call"| SetWantedLevelNoDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexWanderCop` | `0x73a614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x73a774` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x73a784` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x73a7a4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x73a7d4` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x73a83c` | No | Yes | FindPlayerPed |
| `SetWantedLevelNoDrop` | `CPlayerPed` | `0x320410` | `0x73a84c` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c58` | — | — | INDIRECTION | No | Yes |
| `0x8faee8` | — | — | DATA | No | Yes |
| `0x73a6d0` | CTaskComplexWanderCop::ScanForStuff | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderCop::LookForCarAlarms | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
