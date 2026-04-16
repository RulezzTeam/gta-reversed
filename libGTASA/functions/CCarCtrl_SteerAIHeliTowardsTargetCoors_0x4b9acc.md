# Function: `SteerAIHeliTowardsTargetCoors`

> **Qualified Name:** `CCarCtrl::SteerAIHeliTowardsTargetCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9acc` |
| **Signature** | `void SteerAIHeliTowardsTargetCoors(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4b9acc` .. `0x4b9b73` |

## Function Metadata

**Comment:**

carctrl.cpp:11345
DWARF DIE: 4fda9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b9acc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliTowardsTargetCoors(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * CALLEE: FlyAIHeliToTarget_FixedOrientation @ 0x4be71c | CCarCtrl
 * TYPE: float | float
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11345
   DWARF DIE: 4fda9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIHeliTowardsTargetCoors(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  float Orientation;
  float fVar4;
  float fVar5;
  CVector Target;
  
                    /* Unresolved local var: CHeli * pHeli@[???] */
  Target.super_RwV3d.x = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x;
  if (pVeh->HeliRequestedOrientation < 0.0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float FlightDirection@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar2;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    Orientation = CGeneral::GetATanOfXY
                            (Target.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                             (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y -
                             (pCVar1->m_translate).super_RwV3d.y);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar3->tx;
    }
    fVar5 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y -
            (pCVar2->m_translate).super_RwV3d.y;
    fVar4 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x -
            (pCVar2->m_translate).super_RwV3d.x;
    FlyAIHeliInCertainDirection((CHeli *)pVeh,Orientation,SQRT(fVar5 * fVar5 + fVar4 * fVar4),true);
    return;
  }
  Target.super_RwV3d.y = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y;
  Target.super_RwV3d.z = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z;
  FlyAIHeliToTarget_FixedOrientation((CHeli *)pVeh,pVeh->HeliRequestedOrientation,Target,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4b9adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b9ae0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 3 | `0x4b9ae0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b9ae0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b9ae0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b9ae0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000004a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b9ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b9ae4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 9 | `0x4b9ae8` | **CBRANCH** | `` | `(ram, 0x4b9b58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4b9aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4b9aec` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b9aec` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b9aec` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b9aec` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b9aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b9af0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b9af0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b9af0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b9af0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b9af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b9af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4b9af4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b9af4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000082, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b9af4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000163, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b9af4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b9af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b9af8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b9afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4b9b00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4b9b00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000354, 8), (unique, 0x1000035c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4b9b00` | **COPY** | `(unique, 0x10000354, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x4b9b00` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000036c, 8)` | Direct copy/assignment of a value |
| 33 | `0x4b9b00` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x4b9b04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 35 | `0x4b9b04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x4b9b04` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b9b04` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b9b04` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b9b04` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b9b04` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b9b04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b9b08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 43 | `0x4b9b0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 44 | `0x4b9b10` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 45 | `0x4b9b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4b9b14` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b9b14` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b9b14` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b9b14` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b9b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b9b18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x4b9b18` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b9b18` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000c2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b9b18` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000019b, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b9b18` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b9b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b9b1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 58 | `0x4b9b1c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b9b1c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b9b1c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b9b1c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000d2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b9b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b9b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b9b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x4b9b2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b9b2c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000344, 8), (unique, 0x1000034c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4b9b2c` | **COPY** | `(unique, 0x10000344, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x4b9b2c` | **COPY** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000374, 8)` | Direct copy/assignment of a value |
| 69 | `0x4b9b2c` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x4b9b30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 71 | `0x4b9b30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x4b9b30` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b9b30` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b9b30` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b9b30` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b9b30` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b9b30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b9b3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 79 | `0x4b9b40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 80 | `0x4b9b44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 81 | `0x4b9b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 82 | `0x4b9b48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x4b9b4c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 84 | `0x4b9b54` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x1000037c, 8), (register, 0x5000, 4), (...` | Direct function call |
| 85 | `0x4b9b54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x4b9b54` | **CAST** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x4b9b58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x4b9b58` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b9b58` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x1000010a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b9b58` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001db, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b9b58` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b9b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b9b5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x4b9b5c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b9b5c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000011a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b9b5c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001eb, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b9b5c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b9b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b9b70` | **CALL** | `` | `(ram, 0x4be71c, 8), (unique, 0x10000364, 8), (register, 0x5000, 4), (...` | Direct function call |
| 100 | `0x4b9b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x4b9b70` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5060, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 102 | `0x4b9b70` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 103 | `0x4b9b70` | **CAST** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 167 | 177 | 10 |
| Target | (VARIABLE, 0x0, 12) | ? | — | 221 | 229 | 8 |
| fVar5 | (register, 0x5040, 4) | ? | — | 162 | 172 | 10 |
| pVeh | (register, 0x4000, 8) | ? | — | 376 | 481 | 105 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 468 | 476 | 8 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 235 | 399 | 164 |
| pCVar2 | (unique, 0x10000344, 8) | ? | — | 235 | 474 | 239 |
| pCVar2 | (unique, 0x1000034c, 8) | ? | — | 235 | 475 | 240 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 236 | 388 | 152 |
| pCVar1 | (unique, 0x10000354, 8) | ? | — | 236 | 476 | 240 |
| pCVar1 | (unique, 0x1000035c, 8) | ? | — | 236 | 477 | 241 |
| Orientation | (register, 0x5000, 4) | ? | — | 106 | 191 | 85 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 48 | 386 | 338 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 108 | 397 | 289 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b9b2c | PTRSUB@0x4b9b30, PTRSUB@0x4b9b30 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b9b00 | PTRSUB@0x4b9b04, PTRSUB@0x4b9b04 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b9acc | — |
| block_1 | BlockNode | B1 | 0x4b9b58 | — |
| block_2 | BlockNode | B2 | 0x4b9aec | — |
| block_3 | BlockNode | B3 | 0x4b9b00 | — |
| block_4 | BlockNode | B4 | 0x4b9b00 | — |
| block_5 | BlockNode | B5 | 0x4b9b2c | — |
| block_6 | BlockNode | B6 | 0x4b9b2c | — |
| stmt_0 | StmtNode | load | 0x4b9adc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b9adc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4b9ae0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b9ae0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b9ae0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b9ae0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b9ae0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000004a, 8), (const, 0x4c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b9ae0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x5c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b9ae4 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4b9ae8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4b9b58, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4b9aec | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b9aec | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b9aec | 12 |
| expr_25 | ExprNode | (unique, 0x10000143, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b9aec | 13 |
| expr_27 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b9aec | 14 |
| expr_29 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b9aec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b9af0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b9af0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b9af0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b9af0 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b9af0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4b9af4 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b9af4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b9af4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000082, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b9af4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000163, 8), (const, 0x5c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b9af4 | 25 |
| expr_51 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b9af4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b9af8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b9afc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4b9b00 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b9b00 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000354, 8), (unique, 0x1000035c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b9b00 | 31 |
| expr_63 | ExprNode | (unique, 0x10000354, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b9b00 | 32 |
| expr_65 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b9b00 | 33 |
| expr_67 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4b9b04 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4b9b04 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b9b04 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b9b04 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b9b04 | 38 |
| expr_77 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b9b04 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b9b04 | 40 |
| expr_81 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b9b04 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b9b08 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b9b0c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4b9b10 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_90 | StmtNode | load | 0x4b9b14 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b9b14 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b9b14 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b9b14 | 48 |
| expr_97 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b9b14 | 49 |
| expr_99 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b9b14 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4b9b18 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b9b18 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b9b18 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000c2, 8), (const, 0x4c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b9b18 | 54 |
| expr_109 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000019b, 8), (const, 0x5c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b9b18 | 55 |
| expr_111 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b9b18 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b9b1c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b9b1c | 58 |
| expr_117 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b9b1c | 59 |
| expr_119 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b9b1c | 60 |
| expr_121 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b9b1c | 61 |
| expr_123 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000d2, 8), (const, 0x4c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b9b1c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x5c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b9b24 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b9b28 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4b9b2c | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b9b2c | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000344, 8), (unique, 0x1000034c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b9b2c | 67 |
| expr_135 | ExprNode | (unique, 0x10000344, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b9b2c | 68 |
| expr_137 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000374, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b9b2c | 69 |
| expr_139 | ExprNode | (unique, 0x10000374, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4b9b30 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4b9b30 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b9b30 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b9b30 | 73 |
| expr_147 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b9b30 | 74 |
| expr_149 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b9b30 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b9b30 | 76 |
| expr_153 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b9b30 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b9b3c | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b9b40 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b9b44 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b9b48 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b9b48 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b9b4c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | call | 0x4b9b54 | 84 |
| expr_169 | ExprNode | None (ram, 0x4bde78, 8), (unique, 0x1000037c, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_170 | StmtNode | return | 0x4b9b54 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b9b54 | 86 |
| expr_173 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4b9b58 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b9b58 | 88 |
| expr_177 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b9b58 | 89 |
| expr_179 | ExprNode | (unique, 0x100001db, 8) (unique, 0x1000010a, 8), (const, 0x4c0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b9b58 | 90 |
| expr_181 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001db, 8), (const, 0x5c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b9b58 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b9b58 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ec, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4b9b5c | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b9b5c | 94 |
| expr_189 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b9b5c | 95 |
| expr_191 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000011a, 8), (const, 0x4c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b9b5c | 96 |
| expr_193 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001eb, 8), (const, 0x5c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b9b5c | 97 |
| expr_195 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b9b5c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x4b9b70 | 99 |
| expr_199 | ExprNode | None (ram, 0x4be71c, 8), (unique, 0x10000364, 8), (register, 0x5000, 4), (VAR... | — | — |
| stmt_200 | StmtNode | return | 0x4b9b70 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b9b70 | 101 |
| expr_203 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5060, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b9b70 | 102 |
| expr_205 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b9b70 | 103 |
| expr_207 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b9adc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4b9adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 2 | 0x4b9ae0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 3 | 0x4b9ae0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b9ae0 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b9ae0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4b9ae0 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4c0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000004a, 8), (const, 0x4c0, 8) | inferred |
| 7 | 0x4b9ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x5c, 8) | inferred |
| 8 | 0x4b9ae4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4b9ae8 | if ((register, 0x100, 1)) goto (ram, 0x4b9b58, 1) |  | (ram, 0x4b9b58, 1), (register, 0x100, 1) | inferred |
| 10 | 0x4b9aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4b9aec | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b9aec | (unique, 0x10000143, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b9aec | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b9aec | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b9aec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x18, 8) | inferred |
| 16 | 0x4b9af0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4b9af0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4b9af0 | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b9af0 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b9af0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4b9af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4b9af4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b9af4 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4c0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000082, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x4b9af4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x5c, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000163, 8), (const, 0x5c, 8) | inferred |
| 25 | 0x4b9af4 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b9af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4b9af8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4b9afc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b9b00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4b9b00 | (unique, 0x3b500, 8) = phi((unique, 0x10000354, 8), (unique, 0x1000035c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000354, 8), (unique, 0x1000035c, 8) | inferred |
| 31 | 0x4b9b00 | (unique, 0x10000354, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000354, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4b9b00 | (unique, 0x1000035c, 8) = copy((unique, 0x1000036c, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000036c, 8) | inferred |
| 33 | 0x4b9b00 | (unique, 0x1000036c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036c, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4b9b04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 35 | 0x4b9b04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x4b9b04 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b9b04 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b9b04 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b9b04 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b9b04 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b9b04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4b9b08 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x4b9b0c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 44 | 0x4b9b10 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x4b9b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4b9b14 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4b9b14 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4b9b14 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4b9b14 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b9b14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8), (const, 0x18, 8) | inferred |
| 51 | 0x4b9b18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x4b9b18 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b9b18 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4c0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000c2, 8), (const, 0x4c0, 8) | inferred |
| 54 | 0x4b9b18 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x5c, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000019b, 8), (const, 0x5c, 8) | inferred |
| 55 | 0x4b9b18 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b9b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4b9b1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 58 | 0x4b9b1c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b9b1c | (unique, 0x100000e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4b9b1c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b9b1c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x4c0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000d2, 8), (const, 0x4c0, 8) | inferred |
| 62 | 0x4b9b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x5c, 8) | inferred |
| 63 | 0x4b9b24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x4b9b28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b9b2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4b9b2c | (unique, 0x3b500, 8) = phi((unique, 0x10000344, 8), (unique, 0x1000034c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000344, 8), (unique, 0x1000034c, 8) | inferred |
| 67 | 0x4b9b2c | (unique, 0x10000344, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000344, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x4b9b2c | (unique, 0x1000034c, 8) = copy((unique, 0x10000374, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000374, 8) | inferred |
| 69 | 0x4b9b2c | (unique, 0x10000374, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000374, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x4b9b30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 71 | 0x4b9b30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x4b9b30 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b9b30 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b9b30 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b9b30 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b9b30 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b9b30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4b9b3c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x4b9b40 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x4b9b44 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x4b9b48 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x4b9b48 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x4b9b4c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 84 | 0x4b9b54 | (ram, 0x4bde78, 8)((unique, 0x1000037c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x1, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x1000037c, 8), (register, 0x5000, 4),... | inferred |
| 85 | 0x4b9b54 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x4b9b54 | (unique, 0x1000037c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x4b9b58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x4b9b58 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b9b58 | (unique, 0x100001db, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4c0, 8)) | (unique, 0x100001db, 8) | (unique, 0x1000010a, 8), (const, 0x4c0, 8) | inferred |
| 90 | 0x4b9b58 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x5c, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001db, 8), (const, 0x5c, 8) | inferred |
| 91 | 0x4b9b58 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4b9b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ec, 8), (const, 0x4, 8) | inferred |
| 93 | 0x4b9b5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x4b9b5c | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4b9b5c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x4c0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000011a, 8), (const, 0x4c0, 8) | inferred |
| 96 | 0x4b9b5c | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x5c, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001eb, 8), (const, 0x5c, 8) | inferred |
| 97 | 0x4b9b5c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b9b5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4b9b70 | (ram, 0x4be71c, 8)((unique, 0x10000364, 8), (register, 0x5000, 4), (VARIABLE, 0x0, 12), (const, 0x0, 1)) |  | (ram, 0x4be71c, 8), (unique, 0x10000364, 8), (register, 0x5000, 4),... | inferred |
| 100 | 0x4b9b70 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x4b9b70 | (VARIABLE, 0x0, 12) = piece((register, 0x5060, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5060, 4), (VARIABLE, 0x10, 8) | inferred |
| 102 | 0x4b9b70 | (VARIABLE, 0x10, 8) = piece((register, 0x5040, 4), (register, 0x5020, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x4b9b70 | (unique, 0x10000364, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9acc\n0x4b9ae8"]
    BB1["Block 1\n0x4b9b58\n0x4b9b70"]
    BB2["Block 2\n0x4b9aec\n0x4b9b00"]
    BB3["Block 3\n0x4b9b00\n0x4b9b00"]
    BB4["Block 4\n0x4b9b00\n0x4b9b2c"]
    BB5["Block 5\n0x4b9b2c\n0x4b9b2c"]
    BB6["Block 6\n0x4b9b2c\n0x4b9b54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9acc | 0x4b9ae8 | 0 | 2 |
| 1 | 0x4b9b58 | 0x4b9b70 | 1 | 0 |
| 2 | 0x4b9aec | 0x4b9b00 | 1 | 2 |
| 3 | 0x4b9b00 | 0x4b9b00 | 1 | 1 |
| 4 | 0x4b9b00 | 0x4b9b2c | 2 | 2 |
| 5 | 0x4b9b2c | 0x4b9b2c | 1 | 1 |
| 6 | 0x4b9b2c | 0x4b9b54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9acc\n0x4b9aeb"]
    BB1["Block 1\n0x4b9aec\n0x4b9b57"]
    BB2["Block 2\n0x4b9b58\n0x4b9b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b9acc | 0x4b9aeb | 8 |
| 1 | 0x4b9aec | 0x4b9b57 | 27 |
| 2 | 0x4b9b58 | 0x4b9b73 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4bde78, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4be71c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIHeliTowardsTargetCoors["SteerAIHeliTowardsTargetCoors"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIHeliTowardsTargetCoors
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliTowardsTargetCoors -->|"call"| GetATanOfXY_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    SteerAIHeliTowardsTargetCoors -->|"call"| FlyAIHeliInCertainDirection_callee
    FlyAIHeliToTarget_FixedOrientation_callee["FlyAIHeliToTarget_FixedOrientation"]
    SteerAIHeliTowardsTargetCoors -->|"call"| FlyAIHeliToTarget_FixedOrientation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9b10` | No | Yes | GetATanOfXY |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4b9b54` | No | No |  |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` | `0x4b9b70` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871470` | — | — | INDIRECTION | No | Yes |
| `0x8b2fa0` | — | — | DATA | No | Yes |
| `0x4b6d54` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::SteerAIHeliTowardsTargetCoors | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

